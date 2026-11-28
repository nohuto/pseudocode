/*
 * XREFs of WxGetKeyData @ 0x140051048
 * Callers:
 *     WxServerThread @ 0x140067818 (WxServerThread.c)
 * Callees:
 *     memcpy_0 @ 0x14002D8B6 (memcpy_0.c)
 *     WPP_SF_ @ 0x14003C1A4 (WPP_SF_.c)
 *     ?SbGetKeyData@@YAHW4_WX_AUTH_TYPE@@@Z @ 0x140050ABC (-SbGetKeyData@@YAHW4_WX_AUTH_TYPE@@@Z.c)
 */

__int64 __fastcall WxGetKeyData(__int64 a1, int a2, unsigned int a3, void *a4, unsigned int *a5)
{
  unsigned int v8; // eax
  unsigned int v9; // ebx

  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xDu, (__int64)&WPP_d371b0d57df9367a6e4270b6c62370fc_Traceguids);
  }
  if ( !KeyDataPresent )
    SbGetKeyData(a2);
  v8 = 16;
  if ( a3 <= 0x10 )
    v8 = a3;
  v9 = v8;
  memcpy_0(a4, &KeyDataBuffer, v8);
  KeyDataPresent = 0;
  memset(&KeyDataBuffer, 0, 0x10uLL);
  *a5 = v9;
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xEu, (__int64)&WPP_d371b0d57df9367a6e4270b6c62370fc_Traceguids);
  }
  return 0LL;
}
