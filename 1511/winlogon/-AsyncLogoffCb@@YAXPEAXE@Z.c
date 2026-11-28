/*
 * XREFs of ?AsyncLogoffCb@@YAXPEAXE@Z @ 0x14003EEA0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_ @ 0x140038598 (WPP_SF_.c)
 */

void __fastcall AsyncLogoffCb(PVOID a1)
{
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x2Cu, (__int64)&WPP_4151a3e49272406e75916782472b642a_Traceguids);
  }
  AsyncLogoff((PVOID)0x20004);
}
