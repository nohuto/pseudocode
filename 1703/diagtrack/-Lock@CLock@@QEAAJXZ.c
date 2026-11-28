/*
 * XREFs of ?Lock@CLock@@QEAAJXZ @ 0x18001D9AC
 * Callers:
 *     ?CloseConnection@CHttpRequest@@IEAAXXZ @ 0x18001C758 (-CloseConnection@CHttpRequest@@IEAAXXZ.c)
 *     ?AbortRequest@CHttpRequest@@QEAAXXZ @ 0x18001C838 (-AbortRequest@CHttpRequest@@QEAAXXZ.c)
 *     ?EnterWinHttpRequest@CHttpRequest@@IEAAXXZ @ 0x18001D6A0 (-EnterWinHttpRequest@CHttpRequest@@IEAAXXZ.c)
 *     ?CreateConnectionAndSendRequestImpl@CHttpRequest@@IEAAJPEBG0KKP6AJPEAU_HTTP_REQUEST_CALLBACK@@@ZPEAXG_K0@Z @ 0x18007EE50 (-CreateConnectionAndSendRequestImpl@CHttpRequest@@IEAAJPEBG0KKP6AJPEAU_HTTP_REQUEST_CALLBACK@@@Z.c)
 * Callees:
 *     WPP_SF_ @ 0x180163BB4 (WPP_SF_.c)
 */

__int64 __fastcall CLock::Lock(CLock *this)
{
  unsigned int v1; // ebx

  v1 = 0;
  if ( *((_DWORD *)this + 12) )
  {
    EnterCriticalSection(*((LPCRITICAL_SECTION *)this + 5));
    _InterlockedIncrement((volatile signed __int32 *)this + 14);
  }
  else
  {
    v1 = -2147019873;
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 12LL, &WPP_edc408277420311c0620a14e29640b53_Traceguids);
  }
  return v1;
}
