/*
 * XREFs of ?SbKeyData@@YAKPEAX@Z @ 0x140050C30
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_ @ 0x14003C1A4 (WPP_SF_.c)
 *     WxServerThread @ 0x140067818 (WxServerThread.c)
 */

__int64 __fastcall SbKeyData(LPVOID a1)
{
  unsigned int v1; // ebx

  v1 = WxServerThread(a1);
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x12u, (__int64)&WPP_d371b0d57df9367a6e4270b6c62370fc_Traceguids);
  }
  return v1;
}
