/*
 * XREFs of EQoSpPolicyDetectConflict @ 0x1C0149170
 * Callers:
 *     EQoSCompareNetPolicyPriority @ 0x1C0147C34 (EQoSCompareNetPolicyPriority.c)
 * Callees:
 *     EQoSpPolicyPossibleIPConflict @ 0x1C0149380 (EQoSpPolicyPossibleIPConflict.c)
 *     EQoSpPolicyPossiblePortsConflict @ 0x1C01493E0 (EQoSpPolicyPossiblePortsConflict.c)
 */

bool __fastcall EQoSpPolicyDetectConflict(__int64 a1, __int64 a2)
{
  int v3; // ecx
  int v4; // eax
  bool result; // al
  __int64 v6; // r11
  __int64 v7; // r11
  __int64 v8; // r11

  v3 = *(_DWORD *)(a1 + 52);
  result = (v3 == 256 || (v4 = *(_DWORD *)(a2 + 52), v4 == 256) || v3 == v4)
        && (unsigned __int8)EQoSpPolicyPossiblePortsConflict(
                              *(unsigned __int16 *)(a1 + 58),
                              *(unsigned __int16 *)(a1 + 60),
                              *(unsigned __int16 *)(a2 + 58),
                              *(unsigned __int16 *)(a2 + 60))
        && (unsigned __int8)EQoSpPolicyPossiblePortsConflict(
                              *(unsigned __int16 *)(a1 + 62),
                              *(unsigned __int16 *)(a1 + 64),
                              *(unsigned __int16 *)(v6 + 62),
                              *(unsigned __int16 *)(v6 + 64))
        && (unsigned __int8)EQoSpPolicyPossibleIPConflict(a1 + 68, v7 + 68)
        && (unsigned __int8)EQoSpPolicyPossibleIPConflict(a1 + 96, v8 + 96) != 0;
  return result;
}
