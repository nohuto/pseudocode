/*
 * XREFs of ?DisplayMessage_Callback@@YAXPEAXPEBG@Z @ 0x140064A40
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_S @ 0x14003C1F8 (WPP_SF_S.c)
 */

void __fastcall DisplayMessage_Callback(void *a1, const unsigned __int16 *a2)
{
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_S(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xEu, (__int64)&WPP_6d923b4d2cda3144db77f3c4a6a20bb7_Traceguids, a2);
  }
  WlDisplayStatus((__int64)a2, 0, 0x10u);
}
