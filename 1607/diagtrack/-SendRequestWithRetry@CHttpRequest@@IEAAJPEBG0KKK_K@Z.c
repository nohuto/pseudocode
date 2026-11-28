/*
 * XREFs of ?SendRequestWithRetry@CHttpRequest@@IEAAJPEBG0KKK_K@Z @ 0x180010A74
 * Callers:
 *     ?CreateConnectionAndSendRequestImpl@CHttpRequest@@IEAAJPEBG0KKP6AJPEAU_HTTP_REQUEST_CALLBACK@@@ZPEAXG_K0@Z @ 0x180103F4C (-CreateConnectionAndSendRequestImpl@CHttpRequest@@IEAAJPEBG0KKP6AJPEAU_HTTP_REQUEST_CALLBACK@@@Z.c)
 * Callees:
 *     ?SendRequest@CHttpRequest@@IEAAJPEBGKK@Z @ 0x180010C60 (-SendRequest@CHttpRequest@@IEAAJPEBGKK@Z.c)
 *     ?SetProxyForCurrentRequest@CHttpRequest@@IEAAJPEBG0K@Z @ 0x180010E40 (-SetProxyForCurrentRequest@CHttpRequest@@IEAAJPEBG0K@Z.c)
 *     ?Stop@CTimer@@QEAAKXZ @ 0x180011708 (-Stop@CTimer@@QEAAKXZ.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     WPP_SF_ @ 0x180104898 (WPP_SF_.c)
 *     WPP_SF_SSd @ 0x180104C30 (WPP_SF_SSd.c)
 *     WPP_SF_d @ 0x180104D04 (WPP_SF_d.c)
 */

__int64 __fastcall CHttpRequest::SendRequestWithRetry(
        CHttpRequest *this,
        wchar_t *a2,
        const unsigned __int16 *a3,
        unsigned int a4,
        unsigned int a5,
        unsigned int a6)
{
  const unsigned __int16 *v10; // r8
  unsigned int v11; // r9d
  const unsigned __int16 *v12; // rdx
  unsigned int v13; // ebx
  __int64 v14; // rax
  int v15; // ecx
  DWORD v17[4]; // [rsp+30h] [rbp-1E8h] BYREF
  unsigned __int16 v18[200]; // [rsp+40h] [rbp-1D8h] BYREF

  v18[0] = 0;
  while ( 1 )
  {
    if ( (a6 & 0x120) == 0x20 )
    {
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 45LL, &WPP_28bc919f90f7385e9d02fd8a5fc261bc_Traceguids);
      v10 = 0LL;
      v11 = 1;
      v12 = 0LL;
LABEL_12:
      v13 = CHttpRequest::SetProxyForCurrentRequest(this, v12, v10, v11);
      goto LABEL_14;
    }
    if ( (a6 & 0x100) == 0 )
    {
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
        WPP_SF_SSd(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          46,
          (unsigned int)&WPP_28bc919f90f7385e9d02fd8a5fc261bc_Traceguids,
          (_DWORD)a2,
          (__int64)a3,
          a4);
      v11 = a4;
      v10 = a3;
      v12 = a2;
      goto LABEL_12;
    }
    v13 = 0;
LABEL_14:
    if ( (v13 & 0x80000000) != 0 )
      break;
    v17[0] = GetTickCount();
    v13 = CHttpRequest::SendRequest(this, v18, a5, a6);
    *((_DWORD *)this + 74) = CTimer::Stop((CTimer *)v17);
    if ( (v13 & 0x80000000) == 0 )
      return v13;
    if ( (a6 & 0x20) != 0 )
      return v13;
    if ( !a2 )
      return v13;
    v14 = -1LL;
    do
      ++v14;
    while ( a2[v14] );
    if ( !v14 )
      return v13;
    if ( v13 + 2147012894 > 0x1C )
      return v13;
    v15 = 402653217;
    if ( !_bittest(&v15, v13 + 2147012894) )
      return v13;
    a2 = wcschr(a2, 0x3Bu);
    if ( a2 )
      ++a2;
  }
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 47LL, &WPP_28bc919f90f7385e9d02fd8a5fc261bc_Traceguids, v13);
  return v13;
}
