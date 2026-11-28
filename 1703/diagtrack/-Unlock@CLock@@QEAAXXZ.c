/*
 * XREFs of ?Unlock@CLock@@QEAAXXZ @ 0x18001D948
 * Callers:
 *     ?CloseConnection@CHttpRequest@@IEAAXXZ @ 0x18001C758 (-CloseConnection@CHttpRequest@@IEAAXXZ.c)
 *     ?AbortRequest@CHttpRequest@@QEAAXXZ @ 0x18001C838 (-AbortRequest@CHttpRequest@@QEAAXXZ.c)
 *     ?LeaveWinHttpRequest@CHttpRequest@@IEAAXXZ @ 0x18001D66C (-LeaveWinHttpRequest@CHttpRequest@@IEAAXXZ.c)
 *     ??1CLock@@QEAA@XZ @ 0x18001D978 (--1CLock@@QEAA@XZ.c)
 *     ?CreateConnectionAndSendRequestImpl@CHttpRequest@@IEAAJPEBG0KKP6AJPEAU_HTTP_REQUEST_CALLBACK@@@ZPEAXG_K0@Z @ 0x18007EE50 (-CreateConnectionAndSendRequestImpl@CHttpRequest@@IEAAJPEBG0KKP6AJPEAU_HTTP_REQUEST_CALLBACK@@@Z.c)
 * Callees:
 *     WPP_SF_ @ 0x180163BB4 (WPP_SF_.c)
 */

void __fastcall CLock::Unlock(CLock *this)
{
  if ( *((_DWORD *)this + 12) )
  {
    if ( *((_DWORD *)this + 14) )
    {
      LeaveCriticalSection(*((LPCRITICAL_SECTION *)this + 5));
      _InterlockedDecrement((volatile signed __int32 *)this + 14);
    }
  }
  else if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 13LL, &WPP_edc408277420311c0620a14e29640b53_Traceguids);
  }
}
