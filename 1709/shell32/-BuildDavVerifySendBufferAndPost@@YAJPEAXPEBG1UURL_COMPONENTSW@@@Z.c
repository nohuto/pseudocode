/*
 * XREFs of ?BuildDavVerifySendBufferAndPost@@YAJPEAXPEBG1UURL_COMPONENTSW@@@Z @ 0x1804DB2CC
 * Callers:
 *     ?Initialize@CSharePointView@@QEAAJPEBG@Z @ 0x1803CF888 (-Initialize@CSharePointView@@QEAAJPEBG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801044B8 (memset_0.c)
 *     _alloca_probe @ 0x180112980 (_alloca_probe.c)
 *     ?BuildDavVerifySendBuffer@@YAJPEAU_DAV_HTTP_SEND_BUFFER@@KPEBG1UURL_COMPONENTSW@@PEAK@Z @ 0x1804DAF90 (-BuildDavVerifySendBuffer@@YAJPEAU_DAV_HTTP_SEND_BUFFER@@KPEBG1UURL_COMPONENTSW@@PEAK@Z.c)
 */

int __fastcall BuildDavVerifySendBufferAndPost(
        void *a1,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        struct URL_COMPONENTSW *a4)
{
  __int128 v8; // xmm1
  __int128 v9; // xmm0
  __int128 v10; // xmm1
  __int128 v11; // xmm1
  __int64 v12; // rdx
  int result; // eax
  ULONG InputBufferLength; // [rsp+50h] [rbp-B0h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+58h] [rbp-A8h] BYREF
  URL_COMPONENTSW v16; // [rsp+70h] [rbp-90h] BYREF
  _BYTE InputBuffer[4096]; // [rsp+E0h] [rbp-20h] BYREF

  memset_0(InputBuffer, 0, sizeof(InputBuffer));
  v8 = *(_OWORD *)&a4->dwSchemeLength;
  *(_OWORD *)&v16.dwStructSize = *(_OWORD *)&a4->dwStructSize;
  *(_OWORD *)&v16.dwHostNameLength = *(_OWORD *)&a4->dwHostNameLength;
  v9 = *(_OWORD *)&a4->dwPasswordLength;
  *(_OWORD *)&v16.dwSchemeLength = v8;
  v10 = *(_OWORD *)&a4->dwUserNameLength;
  *(_OWORD *)&v16.dwPasswordLength = v9;
  *(_QWORD *)&v9 = *(_QWORD *)&a4->dwExtraInfoLength;
  *(_OWORD *)&v16.dwUserNameLength = v10;
  v11 = *(_OWORD *)&a4->dwUrlPathLength;
  *(_QWORD *)&v16.dwExtraInfoLength = v9;
  InputBufferLength = 0;
  *(_OWORD *)&v16.dwUrlPathLength = v11;
  result = BuildDavVerifySendBuffer((struct _DAV_HTTP_SEND_BUFFER *)InputBuffer, v12, a2, a3, &v16, &InputBufferLength);
  if ( result >= 0 )
  {
    IoStatusBlock.Pointer = 0LL;
    IoStatusBlock.Information = 0LL;
    result = NtFsControlFile(
               a1,
               0LL,
               0LL,
               0LL,
               &IoStatusBlock,
               0x4000078u,
               InputBuffer,
               InputBufferLength,
               InputBuffer,
               0x1000u);
    if ( result > 0 )
      result = (unsigned __int16)result | 0x80070000;
    if ( result == -1073741790 )
      return 0;
  }
  return result;
}
