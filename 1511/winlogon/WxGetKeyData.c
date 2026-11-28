/*
 * XREFs of WxGetKeyData @ 0x140047C94
 * Callers:
 *     WxServerThread @ 0x14004FBBC (WxServerThread.c)
 * Callees:
 *     memcpy_0 @ 0x14002C2A2 (memcpy_0.c)
 *     WPP_SF_ @ 0x140038598 (WPP_SF_.c)
 *     ?SbGetKeyData@@YAHW4_WX_AUTH_TYPE@@@Z @ 0x140047740 (-SbGetKeyData@@YAHW4_WX_AUTH_TYPE@@@Z.c)
 */

__int64 __fastcall WxGetKeyData(__int64 a1, int a2, unsigned int a3, void *a4, unsigned int *a5)
{
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xDu, (__int64)&WPP_e8c62a9db521e0aea8bb3c298f33d7e0_Traceguids);
  }
  if ( !KeyDataPresent )
    SbGetKeyData(a2);
  if ( a3 > 0x10 )
    a3 = 16;
  memcpy_0(a4, &KeyDataBuffer, a3);
  KeyDataPresent = 0;
  memset(&KeyDataBuffer, 0, 0x10uLL);
  *a5 = a3;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xEu, (__int64)&WPP_e8c62a9db521e0aea8bb3c298f33d7e0_Traceguids);
  }
  return 0LL;
}
