/*
 * XREFs of ?AsyncLogoffCb@@YAXPEAXE@Z @ 0x140044950
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_ @ 0x14003C1A4 (WPP_SF_.c)
 */

void __fastcall AsyncLogoffCb(PVOID a1)
{
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x2Cu, (__int64)&WPP_cbcdba13a4723c207706262f3ccadb71_Traceguids);
  }
  AsyncLogoff((PVOID)0x20004);
}
