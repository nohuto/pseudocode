/*
 * XREFs of ?BuildDavSendBuffer@@YAJPEAU_DAV_HTTP_SEND_BUFFER@@KPEBG1PEAK@Z @ 0x1804DB294
 * Callers:
 *     ?BuildDavSendBufferAndPost@@YAJPEAXPEBG1PEAEK@Z @ 0x1804DB4D0 (-BuildDavSendBufferAndPost@@YAJPEAXPEBG1PEAEK@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18006C310 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     memset_0 @ 0x180112296 (memset_0.c)
 *     _alloca_probe @ 0x1801123A0 (_alloca_probe.c)
 *     ?GetComputerNameForUNCPathEx@@YAJPEBGPEAGIPEAPEBG@Z @ 0x180228FEC (-GetComputerNameForUNCPathEx@@YAJPEBGPEAGIPEAPEBG@Z.c)
 *     ?StringCchPrintfA@@YAJPEAD_KPEBDZZ @ 0x18033A870 (-StringCchPrintfA@@YAJPEAD_KPEBDZZ.c)
 *     WideStrToUrlEncode @ 0x18047A6F4 (WideStrToUrlEncode.c)
 *     ?AppendReqToDavSendBuffer@@YAJPEAU_DAV_HTTP_SEND_BUFFER@@PEAKKPEBD@Z @ 0x1804DB160 (-AppendReqToDavSendBuffer@@YAJPEAU_DAV_HTTP_SEND_BUFFER@@PEAKKPEBD@Z.c)
 *     ?AppendToDavSendBuffer@@YAJPEAU_DAV_HTTP_SEND_BUFFER@@PEAKKPEBXK@Z @ 0x1804DB1FC (-AppendToDavSendBuffer@@YAJPEAU_DAV_HTTP_SEND_BUFFER@@PEAKKPEBXK@Z.c)
 */

__int64 __fastcall BuildDavSendBuffer(
        struct _DAV_HTTP_SEND_BUFFER *a1,
        __int64 a2,
        const unsigned __int16 *a3,
        const unsigned __int16 **a4,
        unsigned int *a5)
{
  struct _DAV_HTTP_SEND_BUFFER *v5; // rdx
  int appended; // ecx
  char *v9; // r10
  __int64 v11; // r8
  __int16 v12; // ax
  __int64 v13; // r8
  __int64 v14; // rdi
  __int64 v15; // rax
  unsigned int v17; // eax
  __int64 v18; // r8
  __int64 v19; // r8
  const WCHAR *v20; // rcx
  __int64 v21; // r8
  unsigned int v23[4]; // [rsp+30h] [rbp-1458h] BYREF
  unsigned __int16 v24[264]; // [rsp+40h] [rbp-1448h] BYREF
  char v25[528]; // [rsp+250h] [rbp-1238h] BYREF
  char v26[2048]; // [rsp+460h] [rbp-1028h] BYREF
  char Buffer[2048]; // [rsp+C60h] [rbp-828h] BYREF

  v5 = a1;
  appended = 0;
  v9 = (char *)((char *)L"POST" - (char *)v5);
  v11 = 32LL;
  while ( v11 != -2147483614 )
  {
    v12 = *(_WORD *)((char *)v5 + (_QWORD)v9);
    if ( !v12 )
      break;
    *(_WORD *)v5 = v12;
    v5 = (struct _DAV_HTTP_SEND_BUFFER *)((char *)v5 + 2);
    if ( !--v11 )
    {
      v5 = (struct _DAV_HTTP_SEND_BUFFER *)((char *)v5 - 2);
      appended = -2147024774;
      break;
    }
  }
  *(_WORD *)v5 = 0;
  if ( appended >= 0 )
  {
    GetComputerNameForUNCPathEx(a3, v25, 0x104u, a4);
    appended = StringCchPrintfW(v24, 260LL, L"\\\\%s\\_vti_bin\\shtml.dll\\_vti_rpc", v25);
    if ( appended >= 0 )
    {
      v23[0] = 0;
      *((_DWORD *)a1 + 17) = 0;
      v14 = -1LL;
      v15 = -1LL;
      while ( v24[++v15] != 0 )
        ;
      v17 = 2 * v15 + 2;
      *((_DWORD *)a1 + 16) = v17;
      appended = AppendToDavSendBuffer(a1, v23, v13, v24, v17);
      if ( appended >= 0 )
      {
        *((_DWORD *)a1 + 19) = v23[0];
        *((_DWORD *)a1 + 18) = 2;
        appended = AppendToDavSendBuffer(a1, v23, v18, L"Content-Type: application/x-www-form-urlencoded", 0x60u);
        if ( appended >= 0 )
        {
          appended = AppendToDavSendBuffer(
                       a1,
                       v23,
                       v19,
                       L"X-Vermeer-Content-Type: application/x-www-form-urlencoded",
                       0x74u);
          if ( appended >= 0 )
          {
            memset_0(v26, 0, sizeof(v26));
            v20 = L"/";
            if ( *(_WORD *)a4 )
              v20 = (const WCHAR *)a4;
            appended = WideStrToUrlEncode(v20, v26, 2048);
            if ( appended >= 0 )
            {
              appended = StringCchPrintfA(Buffer, 2048LL, "method=url+to+web+url%%3a6%%2e0%%2e2%%2e6411&url=%s", v26);
              if ( appended >= 0 )
              {
                *((_DWORD *)a1 + 21) = v23[0];
                do
                  ++v14;
                while ( Buffer[v14] );
                *((_DWORD *)a1 + 20) = v14;
                appended = AppendReqToDavSendBuffer(a1, v23, v21, Buffer);
                if ( appended >= 0 )
                  *a5 = v23[0] + 88;
              }
            }
          }
        }
      }
    }
  }
  return (unsigned int)appended;
}
