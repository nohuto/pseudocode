/*
 * XREFs of ?BuildDavSendBuffer@@YAJPEAU_DAV_HTTP_SEND_BUFFER@@KPEBG1PEAK@Z @ 0x18051A100
 * Callers:
 *     ?BuildDavSendBufferAndPost@@YAJPEAXPEBG1PEAEK@Z @ 0x18051A2FC (-BuildDavSendBufferAndPost@@YAJPEAXPEBG1PEAEK@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800AA3F0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800F4100 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 *     _alloca_probe @ 0x180175380 (_alloca_probe.c)
 *     ?StringCchPrintfA@@YAJPEAD_KPEBDZZ @ 0x1803BE340 (-StringCchPrintfA@@YAJPEAD_KPEBDZZ.c)
 *     WideStrToUrlEncode @ 0x1804FC460 (WideStrToUrlEncode.c)
 *     GetComputerNameForUNCPathEx @ 0x1805031A8 (GetComputerNameForUNCPathEx.c)
 *     ?AppendReqToDavSendBuffer@@YAJPEAU_DAV_HTTP_SEND_BUFFER@@PEAKKPEBD@Z @ 0x180519FA8 (-AppendReqToDavSendBuffer@@YAJPEAU_DAV_HTTP_SEND_BUFFER@@PEAKKPEBD@Z.c)
 *     ?AppendToDavSendBuffer@@YAJPEAU_DAV_HTTP_SEND_BUFFER@@PEAKKPEBXK@Z @ 0x18051A030 (-AppendToDavSendBuffer@@YAJPEAU_DAV_HTTP_SEND_BUFFER@@PEAKKPEBXK@Z.c)
 *     ?AppendWideStrToDavSendBuffer@@YAJPEAU_DAV_HTTP_SEND_BUFFER@@PEAKKPEBG@Z @ 0x18051A0B0 (-AppendWideStrToDavSendBuffer@@YAJPEAU_DAV_HTTP_SEND_BUFFER@@PEAKKPEBG@Z.c)
 */

__int64 __fastcall BuildDavSendBuffer(
        struct _DAV_HTTP_SEND_BUFFER *a1,
        __int64 a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        unsigned int *a5)
{
  int appended; // ecx
  unsigned int v9; // eax
  __int64 v10; // r8
  __int64 v11; // r8
  __int64 v12; // r8
  const WCHAR *v13; // rcx
  __int64 v14; // r8
  __int64 v15; // rax
  unsigned int v17[4]; // [rsp+30h] [rbp-D0h] BYREF
  WCHAR String[264]; // [rsp+40h] [rbp-C0h] BYREF
  char v19[528]; // [rsp+250h] [rbp+150h] BYREF
  char v20; // [rsp+460h] [rbp+360h] BYREF
  _BYTE v21[2047]; // [rsp+461h] [rbp+361h] BYREF
  char Buffer[2048]; // [rsp+C60h] [rbp+B60h] BYREF

  appended = StringCchCopyW((char *)a1, 32LL, (char *)L"POST");
  if ( appended >= 0 )
  {
    GetComputerNameForUNCPathEx(a3, v19, 0x104u);
    appended = StringCchPrintfW(String, 260LL, L"\\\\%s\\_vti_bin\\shtml.dll\\_vti_rpc", v19);
    if ( appended >= 0 )
    {
      v17[0] = 0;
      *((_DWORD *)a1 + 17) = 0;
      v9 = 2 * lstrlenW(String) + 2;
      *((_DWORD *)a1 + 16) = v9;
      appended = AppendToDavSendBuffer(a1, v17, v10, String, v9);
      if ( appended >= 0 )
      {
        *((_DWORD *)a1 + 19) = v17[0];
        *((_DWORD *)a1 + 18) = 2;
        appended = AppendWideStrToDavSendBuffer(a1, v17, v11, L"Content-Type: application/x-www-form-urlencoded");
        if ( appended >= 0 )
        {
          appended = AppendWideStrToDavSendBuffer(
                       a1,
                       v17,
                       v12,
                       L"X-Vermeer-Content-Type: application/x-www-form-urlencoded");
          if ( appended >= 0 )
          {
            v20 = 0;
            memset_0(v21, 0, sizeof(v21));
            v13 = L"/";
            if ( *a4 )
              v13 = a4;
            appended = WideStrToUrlEncode(v13, &v20, 2048);
            if ( appended >= 0 )
            {
              appended = StringCchPrintfA(Buffer, 2048LL, "method=url+to+web+url%%3a6%%2e0%%2e2%%2e6411&url=%s", &v20);
              if ( appended >= 0 )
              {
                *((_DWORD *)a1 + 21) = v17[0];
                v15 = -1LL;
                do
                  ++v15;
                while ( Buffer[v15] );
                *((_DWORD *)a1 + 20) = v15;
                appended = AppendReqToDavSendBuffer(a1, v17, v14, Buffer);
                if ( appended >= 0 )
                  *a5 = v17[0] + 88;
              }
            }
          }
        }
      }
    }
  }
  return (unsigned int)appended;
}
