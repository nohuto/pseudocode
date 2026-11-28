/*
 * XREFs of sub_18045A2AC @ 0x18045A2AC
 * Callers:
 *     sub_1804616D0 @ 0x1804616D0 (sub_1804616D0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180459F04 @ 0x180459F04 (sub_180459F04.c)
 *     sub_18045A310 @ 0x18045A310 (sub_18045A310.c)
 */

__int64 __fastcall sub_18045A2AC(__int64 a1)
{
  int v2; // eax
  unsigned int v3; // esi

  if ( *(_QWORD *)(a1 + 352) )
    v2 = sub_18045A310();
  else
    v2 = sub_180459F04(a1);
  v3 = v2;
  if ( v2 < 0 )
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 408) + 64LL))(*(_QWORD *)(a1 + 408));
  return v3;
}
