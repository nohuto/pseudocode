/*
 * XREFs of sub_1804A13DC @ 0x1804A13DC
 * Callers:
 *     sub_1804A0380 @ 0x1804A0380 (sub_1804A0380.c)
 *     sub_1804A0610 @ 0x1804A0610 (sub_1804A0610.c)
 *     sub_1804A0B84 @ 0x1804A0B84 (sub_1804A0B84.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

bool __fastcall sub_1804A13DC(__int64 a1)
{
  char v1; // si
  unsigned __int64 v4; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0;
  if ( *(_DWORD *)(a1 + 112)
    && (*(int (__fastcall **)(_QWORD, unsigned __int64 *))(**(_QWORD **)(a1 + 80) + 112LL))(*(_QWORD *)(a1 + 80), &v4) >= 0 )
  {
    return *(unsigned int *)(a1 + 112) <= v4;
  }
  return v1;
}
