/*
 * XREFs of sub_1804A8DE8 @ 0x1804A8DE8
 * Callers:
 *     sub_1804A8E70 @ 0x1804A8E70 (sub_1804A8E70.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

int __fastcall sub_1804A8DE8(__int64 a1)
{
  __int64 v1; // rbp
  int result; // eax
  HSTRING v4; // rcx

  v1 = *(_QWORD *)(a1 + 48);
  *(_QWORD *)a1 = off_180696390;
  if ( v1 )
    (*(void (__fastcall **)(_QWORD, __int64, _QWORD))(**(_QWORD **)(a1 + 40) + 88LL))(
      *(_QWORD *)(a1 + 40),
      v1,
      *(unsigned int *)(a1 + 56));
  result = sub_180008184((__int64 *)(a1 + 40));
  v4 = *(HSTRING *)(a1 + 24);
  if ( v4 )
    result = WindowsDeleteString(v4);
  *(_DWORD *)(a1 + 12) = -1073741823;
  return result;
}
