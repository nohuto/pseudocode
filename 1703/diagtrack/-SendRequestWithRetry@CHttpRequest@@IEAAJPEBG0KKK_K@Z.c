/*
 * XREFs of ?SendRequestWithRetry@CHttpRequest@@IEAAJPEBG0KKK_K@Z @ 0x18001D028
 * Callers:
 *     ?CreateConnectionAndSendRequestImpl@CHttpRequest@@IEAAJPEBG0KKP6AJPEAU_HTTP_REQUEST_CALLBACK@@@ZPEAXG_K0@Z @ 0x18007EE50 (-CreateConnectionAndSendRequestImpl@CHttpRequest@@IEAAJPEBG0KKP6AJPEAU_HTTP_REQUEST_CALLBACK@@@Z.c)
 * Callees:
 *     ?SendRequest@CHttpRequest@@IEAAJPEBGKK@Z @ 0x18001D130 (-SendRequest@CHttpRequest@@IEAAJPEBGKK@Z.c)
 *     ?SetProxyForCurrentRequest@CHttpRequest@@IEAAJPEBG0K@Z @ 0x18001D218 (-SetProxyForCurrentRequest@CHttpRequest@@IEAAJPEBG0K@Z.c)
 *     ?Stop@CTimer@@QEAAKXZ @ 0x18001DBC8 (-Stop@CTimer@@QEAAKXZ.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     WPP_SF_ @ 0x180163BB4 (WPP_SF_.c)
 *     WPP_SF_D @ 0x180163BD4 (WPP_SF_D.c)
 *     WPP_SF_SSd @ 0x180163E14 (WPP_SF_SSd.c)
 */

__int64 __fastcall CHttpRequest::SendRequestWithRetry(
        CHttpRequest *this,
        wchar_t *a2,
        const unsigned __int16 *a3,
        unsigned int a4,
        unsigned int a5,
        unsigned int a6)
{
  unsigned int v10; // ebx
  unsigned int v12; // r9d
  const unsigned __int16 *v13; // r8
  const unsigned __int16 *v14; // rdx
  __int64 v15; // rax
  int v16; // ecx
  DWORD v17[4]; // [rsp+30h] [rbp-1E8h] BYREF
  unsigned __int16 v18[200]; // [rsp+40h] [rbp-1D8h] BYREF

  v18[0] = 0;
  while ( 1 )
  {
    if ( (a6 & 0x120) == 0x20 )
    {
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 45LL, &WPP_1c90feb445c33ea20efb94a98f4e6996_Traceguids);
      v13 = 0LL;
      v12 = 1;
      v14 = 0LL;
    }
    else
    {
      if ( (a6 & 0x100) != 0 )
      {
        v10 = 0;
        goto LABEL_5;
      }
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
        WPP_SF_SSd(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          46,
          (unsigned int)&WPP_1c90feb445c33ea20efb94a98f4e6996_Traceguids,
          (_DWORD)a2,
          (__int64)a3,
          a4);
      v12 = a4;
      v13 = a3;
      v14 = a2;
    }
    v10 = CHttpRequest::SetProxyForCurrentRequest(this, v14, v13, v12);
LABEL_5:
    if ( (v10 & 0x80000000) != 0 )
      break;
    v17[0] = GetTickCount();
    v10 = CHttpRequest::SendRequest(this, v18, a5, a6);
    *((_DWORD *)this + 74) = CTimer::Stop((CTimer *)v17);
    if ( (v10 & 0x80000000) == 0 )
      return v10;
    if ( (a6 & 0x20) != 0 )
      return v10;
    if ( !a2 )
      return v10;
    v15 = -1LL;
    do
      ++v15;
    while ( a2[v15] );
    if ( !v15 )
      return v10;
    if ( v10 + 2147012894 > 0x1C )
      return v10;
    v16 = 402653217;
    if ( !_bittest(&v16, v10 + 2147012894) )
      return v10;
    a2 = wcschr(a2, 0x3Bu);
    if ( a2 )
      ++a2;
  }
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 47LL, &WPP_1c90feb445c33ea20efb94a98f4e6996_Traceguids, v10);
  return v10;
}
