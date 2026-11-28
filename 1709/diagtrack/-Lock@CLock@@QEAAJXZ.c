/*
 * XREFs of ?Lock@CLock@@QEAAJXZ @ 0x1801491DC
 * Callers:
 *     ?AbortRequest@CHttpRequest@@QEAAXXZ @ 0x1801430C0 (-AbortRequest@CHttpRequest@@QEAAXXZ.c)
 *     ?CloseConnection@CHttpRequest@@IEAAXXZ @ 0x180143520 (-CloseConnection@CHttpRequest@@IEAAXXZ.c)
 *     ?CreateConnectionAndSendRequestImpl@CHttpRequest@@IEAAJPEBG0KKP6AJPEAU_HTTP_REQUEST_CALLBACK@@@ZPEAXG_K0@Z @ 0x180143740 (-CreateConnectionAndSendRequestImpl@CHttpRequest@@IEAAJPEBG0KKP6AJPEAU_HTTP_REQUEST_CALLBACK@@@Z.c)
 *     ?EnterWinHttpRequest@CHttpRequest@@IEAAXXZ @ 0x18014495C (-EnterWinHttpRequest@CHttpRequest@@IEAAXXZ.c)
 * Callees:
 *     WPP_SF_ @ 0x180145EBC (WPP_SF_.c)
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
    if ( WPP_GLOBAL_Control != (CString *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xCu, (__int64)&WPP_6c93ee951b1930e74e3e3cbc808389a9_Traceguids);
  }
  return v1;
}
