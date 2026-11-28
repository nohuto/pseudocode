/*
 * XREFs of sub_1805BBA58 @ 0x1805BBA58
 * Callers:
 *     sub_1805B60B0 @ 0x1805B60B0 (sub_1805B60B0.c)
 *     sub_1805BABC4 @ 0x1805BABC4 (sub_1805BABC4.c)
 * Callees:
 *     sub_1800E4BD8 @ 0x1800E4BD8 (sub_1800E4BD8.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

ULONG __fastcall sub_1805BBA58(__int64 a1)
{
  int v2; // ecx
  ULONG result; // eax
  int *v4; // rcx
  int v5; // ecx
  ULONG *v6; // rdx

  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E4BD8(RegHandle, &stru_180658B10, *(_DWORD *)(a1 + 264));
  v2 = *(_DWORD *)(a1 + 264);
  result = 0;
  if ( !v2 )
    goto LABEL_11;
  if ( v2 == 1 )
  {
    v4 = *(int **)(a1 + 184);
    if ( v4 )
      v5 = *v4;
    else
      v5 = 0;
    v6 = *(ULONG **)(a1 + 192);
    if ( v6 )
      result = *v6;
    if ( v5 != result )
    {
LABEL_11:
      *(_DWORD *)(a1 + 512) |= 1u;
      result = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 80) + 600LL))(*(_QWORD *)(a1 + 80));
    }
  }
  *(_DWORD *)(a1 + 264) = 2;
  if ( (qword_18075F640 & 8) != 0 )
    return sub_1800E4BD8(RegHandle, &stru_18065A2E0, 2);
  return result;
}
