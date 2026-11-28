/*
 * XREFs of sub_1804A7958 @ 0x1804A7958
 * Callers:
 *     sub_1804A7A10 @ 0x1804A7A10 (sub_1804A7A10.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801E312C @ 0x1801E312C (sub_1801E312C.c)
 */

int __fastcall sub_1804A7958(__int64 a1)
{
  __int64 v1; // rbp
  unsigned __int64 i; // rdi
  int result; // eax
  HSTRING v5; // rcx

  v1 = *(_QWORD *)(a1 + 48);
  *(_QWORD *)a1 = off_180696318;
  if ( v1 )
    (*(void (__fastcall **)(_QWORD, __int64, _QWORD))(**(_QWORD **)(a1 + 40) + 88LL))(
      *(_QWORD *)(a1 + 40),
      v1,
      *(unsigned int *)(a1 + 56));
  for ( i = 0LL; i < *(_QWORD *)(a1 + 72); ++i )
    CoTaskMemFree(*(LPVOID *)(*(_QWORD *)(a1 + 64) + 8 * i));
  sub_1801E312C(a1 + 64);
  sub_1801E312C(a1 + 64);
  result = sub_180008184((__int64 *)(a1 + 40));
  v5 = *(HSTRING *)(a1 + 24);
  if ( v5 )
    result = WindowsDeleteString(v5);
  *(_DWORD *)(a1 + 12) = -1073741823;
  return result;
}
