/*
 * XREFs of EQoSpPolicyDetectConflict @ 0x1C015E1CC
 * Callers:
 *     EQoSCompareNetPolicyPriority @ 0x1C015B7B8 (EQoSCompareNetPolicyPriority.c)
 * Callees:
 *     EQoSpPolicyPossibleIPConflict @ 0x1C015E434 (EQoSpPolicyPossibleIPConflict.c)
 *     EQoSpPolicyPossiblePortsConflict @ 0x1C015E498 (EQoSpPolicyPossiblePortsConflict.c)
 */

bool __fastcall EQoSpPolicyDetectConflict(__int64 a1, __int64 a2)
{
  int v3; // ecx
  int v4; // eax
  bool result; // al
  __int64 v6; // r10
  __int64 v7; // r11
  __int64 v8; // r10
  __int64 v9; // r11
  __int64 v10; // r10
  __int64 v11; // r11

  v3 = *(_DWORD *)(a1 + 52);
  result = (v3 == 256 || (v4 = *(_DWORD *)(a2 + 52), v4 == 256) || v3 == v4)
        && (unsigned __int8)EQoSpPolicyPossiblePortsConflict(
                              *(unsigned __int16 *)(a1 + 58),
                              *(unsigned __int16 *)(a1 + 60),
                              *(unsigned __int16 *)(a2 + 58),
                              *(unsigned __int16 *)(a2 + 60))
        && (unsigned __int8)EQoSpPolicyPossiblePortsConflict(
                              *(unsigned __int16 *)(v7 + 62),
                              *(unsigned __int16 *)(v7 + 64),
                              *(unsigned __int16 *)(v6 + 62),
                              *(unsigned __int16 *)(v6 + 64))
        && (unsigned __int8)EQoSpPolicyPossibleIPConflict(v9 + 68, v8 + 68)
        && (unsigned __int8)EQoSpPolicyPossibleIPConflict(v11 + 96, v10 + 96) != 0;
  return result;
}
