/*
 * XREFs of ?BuildDavVerifySendBufferAndPost@@YAJPEAXPEBG1UURL_COMPONENTSW@@@Z @ 0x18051A5D8
 * Callers:
 *     ?Initialize@CSharePointView@@QEAAJPEBG@Z @ 0x18045043C (-Initialize@CSharePointView@@QEAAJPEBG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 *     _alloca_probe @ 0x180175380 (_alloca_probe.c)
 *     ?BuildDavVerifySendBuffer@@YAJPEAU_DAV_HTTP_SEND_BUFFER@@KPEBG1UURL_COMPONENTSW@@PEAK@Z @ 0x18051A398 (-BuildDavVerifySendBuffer@@YAJPEAU_DAV_HTTP_SEND_BUFFER@@KPEBG1UURL_COMPONENTSW@@PEAK@Z.c)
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
  __int128 v11; // xmm0
  __int128 v12; // xmm1
  __int64 v13; // rdx
  int result; // eax
  ULONG InputBufferLength; // [rsp+50h] [rbp-B0h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+58h] [rbp-A8h] BYREF
  URL_COMPONENTSW v17; // [rsp+70h] [rbp-90h] BYREF
  char InputBuffer; // [rsp+E0h] [rbp-20h] BYREF
  _BYTE v19[4095]; // [rsp+E1h] [rbp-1Fh] BYREF

  InputBuffer = 0;
  memset_0(v19, 0, sizeof(v19));
  v8 = *(_OWORD *)&a4->dwSchemeLength;
  *(_OWORD *)&v17.dwStructSize = *(_OWORD *)&a4->dwStructSize;
  v9 = *(_OWORD *)&a4->dwHostNameLength;
  InputBufferLength = 0;
  *(_OWORD *)&v17.dwSchemeLength = v8;
  v10 = *(_OWORD *)&a4->dwUserNameLength;
  *(_OWORD *)&v17.dwHostNameLength = v9;
  v11 = *(_OWORD *)&a4->dwPasswordLength;
  *(_OWORD *)&v17.dwUserNameLength = v10;
  v12 = *(_OWORD *)&a4->dwUrlPathLength;
  *(_OWORD *)&v17.dwPasswordLength = v11;
  *(_QWORD *)&v17.dwExtraInfoLength = *(_QWORD *)&a4->dwExtraInfoLength;
  *(_OWORD *)&v17.dwUrlPathLength = v12;
  result = BuildDavVerifySendBuffer((struct _DAV_HTTP_SEND_BUFFER *)&InputBuffer, v13, a2, a3, &v17, &InputBufferLength);
  if ( result >= 0 )
  {
    IoStatusBlock.Information = 0LL;
    IoStatusBlock.Pointer = 0LL;
    result = NtFsControlFile(
               a1,
               0LL,
               0LL,
               0LL,
               &IoStatusBlock,
               0x4000078u,
               &InputBuffer,
               InputBufferLength,
               &InputBuffer,
               0x1000u);
    if ( result > 0 )
      result = (unsigned __int16)result | 0x80070000;
    if ( result == -1073741790 )
      return 0;
  }
  return result;
}
