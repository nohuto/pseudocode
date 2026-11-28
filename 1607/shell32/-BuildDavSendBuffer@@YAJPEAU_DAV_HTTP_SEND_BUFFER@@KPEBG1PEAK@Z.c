/*
 * XREFs of ?BuildDavSendBuffer@@YAJPEAU_DAV_HTTP_SEND_BUFFER@@KPEBG1PEAK@Z @ 0x18057F9C4
 * Callers:
 *     ?BuildDavSendBufferAndPost@@YAJPEAXPEBG1PEAEK@Z @ 0x18057FBD0 (-BuildDavSendBufferAndPost@@YAJPEAXPEBG1PEAEK@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800D7800 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800F2B10 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     _alloca_probe @ 0x1801B2190 (_alloca_probe.c)
 *     ?GetComputerNameForUNCPathEx@@YAJPEBGPEAGIPEAPEBG@Z @ 0x1802D8A60 (-GetComputerNameForUNCPathEx@@YAJPEBGPEAGIPEAPEBG@Z.c)
 *     ?StringCchPrintfA@@YAJPEAD_KPEBDZZ @ 0x1803CD4B0 (-StringCchPrintfA@@YAJPEAD_KPEBDZZ.c)
 *     WideStrToUrlEncode @ 0x1804F7C5C (WideStrToUrlEncode.c)
 *     ?AppendReqToDavSendBuffer@@YAJPEAU_DAV_HTTP_SEND_BUFFER@@PEAKKPEBD@Z @ 0x18057F8BC (-AppendReqToDavSendBuffer@@YAJPEAU_DAV_HTTP_SEND_BUFFER@@PEAKKPEBD@Z.c)
 *     ?AppendToDavSendBuffer@@YAJPEAU_DAV_HTTP_SEND_BUFFER@@PEAKKPEBXK@Z @ 0x18057F944 (-AppendToDavSendBuffer@@YAJPEAU_DAV_HTTP_SEND_BUFFER@@PEAKKPEBXK@Z.c)
 */

__int64 __fastcall BuildDavSendBuffer(
        struct _DAV_HTTP_SEND_BUFFER *a1,
        __int64 a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        unsigned int *a5)
{
  int appended; // ecx
  const unsigned __int16 **v9; // r9
  __int64 v10; // r8
  __int64 v11; // rdi
  __int64 v12; // rax
  unsigned int v13; // eax
  __int64 v14; // r8
  __int64 v15; // r8
  const WCHAR *v16; // rcx
  __int64 v17; // r8
  unsigned int v19[4]; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int16 v20[264]; // [rsp+40h] [rbp-C0h] BYREF
  char v21[528]; // [rsp+250h] [rbp+150h] BYREF
  char v22[2048]; // [rsp+460h] [rbp+360h] BYREF
  char Buffer[2048]; // [rsp+C60h] [rbp+B60h] BYREF

  appended = StringCchCopyW((char *)a1, 32LL, (char *)L"POST");
  if ( appended >= 0 )
  {
    GetComputerNameForUNCPathEx(a3, v21, 0x104u, v9);
    appended = StringCchPrintfW(v20, 260LL, L"\\\\%s\\_vti_bin\\shtml.dll\\_vti_rpc", v21);
    if ( appended >= 0 )
    {
      v11 = -1LL;
      v19[0] = 0;
      v12 = -1LL;
      *((_DWORD *)a1 + 17) = 0;
      do
        ++v12;
      while ( v20[v12] );
      v13 = 2 * v12 + 2;
      *((_DWORD *)a1 + 16) = v13;
      appended = AppendToDavSendBuffer(a1, v19, v10, v20, v13);
      if ( appended >= 0 )
      {
        *((_DWORD *)a1 + 19) = v19[0];
        *((_DWORD *)a1 + 18) = 2;
        appended = AppendToDavSendBuffer(a1, v19, v14, L"Content-Type: application/x-www-form-urlencoded", 0x60u);
        if ( appended >= 0 )
        {
          appended = AppendToDavSendBuffer(
                       a1,
                       v19,
                       v15,
                       L"X-Vermeer-Content-Type: application/x-www-form-urlencoded",
                       0x74u);
          if ( appended >= 0 )
          {
            memset_0(v22, 0, sizeof(v22));
            v16 = L"/";
            if ( *a4 )
              v16 = a4;
            appended = WideStrToUrlEncode(v16, v22, 2048);
            if ( appended >= 0 )
            {
              appended = StringCchPrintfA(Buffer, 2048LL, "method=url+to+web+url%%3a6%%2e0%%2e2%%2e6411&url=%s", v22);
              if ( appended >= 0 )
              {
                *((_DWORD *)a1 + 21) = v19[0];
                do
                  ++v11;
                while ( Buffer[v11] );
                *((_DWORD *)a1 + 20) = v11;
                appended = AppendReqToDavSendBuffer(a1, v19, v17, Buffer);
                if ( appended >= 0 )
                  *a5 = v19[0] + 88;
              }
            }
          }
        }
      }
    }
  }
  return (unsigned int)appended;
}
