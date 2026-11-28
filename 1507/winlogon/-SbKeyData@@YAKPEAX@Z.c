/*
 * XREFs of ?SbKeyData@@YAKPEAX@Z @ 0x140046520
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_ @ 0x1400374F4 (WPP_SF_.c)
 *     WxServerThread @ 0x14004E67C (WxServerThread.c)
 */

__int64 __fastcall SbKeyData(LPVOID a1)
{
  unsigned int v1; // ebx

  v1 = WxServerThread(a1);
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x12u, (__int64)&WPP_e8c62a9db521e0aea8bb3c298f33d7e0_Traceguids);
  }
  return v1;
}
