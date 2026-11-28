/*
 * XREFs of WfpQueueHashV6Header @ 0x1C013DAC0
 * Callers:
 *     GetQueueIndexFromNblFwd @ 0x1C013D080 (GetQueueIndexFromNblFwd.c)
 * Callees:
 *     WfpUpdateHash @ 0x1C009E6B4 (WfpUpdateHash.c)
 *     ArePortsPresent @ 0x1C013D064 (ArePortsPresent.c)
 */

__int16 __fastcall WfpQueueHashV6Header(__int64 a1, __int64 a2, _QWORD *a3)
{
  int v3; // eax
  __int64 v4; // r10
  _QWORD *v5; // r8
  __int64 v6; // r10
  _QWORD *v7; // r8
  unsigned __int8 *v8; // r11

  LOWORD(v3) = __ROR2__(*(_WORD *)(a1 + 4), 8);
  if ( (_WORD)v3 == 40 )
  {
    WfpUpdateHash((unsigned __int8 *)(a1 + 8), 0x10u, a3);
    WfpUpdateHash((unsigned __int8 *)(v4 + 24), 0x10u, v5);
    v3 = ArePortsPresent(*(unsigned __int8 *)(v6 + 6));
    if ( v3 )
      LOWORD(v3) = WfpUpdateHash(v8, 4u, v7);
  }
  return v3;
}
