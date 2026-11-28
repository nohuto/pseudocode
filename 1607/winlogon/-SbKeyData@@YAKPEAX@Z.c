/*
 * XREFs of ?SbKeyData@@YAKPEAX@Z @ 0x14004B150
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_ @ 0x140019810 (WPP_SF_.c)
 *     WxServerThread @ 0x140061C84 (WxServerThread.c)
 */

__int64 __fastcall SbKeyData(LPVOID a1)
{
  unsigned int v1; // ebx

  v1 = WxServerThread(a1);
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x12u, (__int64)&WPP_95fd1bd7ed0d37500f72a9df69d0e27b_Traceguids);
  }
  return v1;
}
