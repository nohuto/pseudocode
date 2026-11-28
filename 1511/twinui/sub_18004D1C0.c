/*
 * XREFs of sub_18004D1C0 @ 0x18004D1C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18004C5A0 @ 0x18004C5A0 (sub_18004C5A0.c)
 *     sub_18004CCE0 @ 0x18004CCE0 (sub_18004CCE0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18004D1C0(__int64 a1, unsigned int a2, _WORD *a3, unsigned int a4, WCHAR *a5, WCHAR *a6)
{
  __int64 v6; // rdi
  __int64 v7; // r15
  __int64 (__fastcall *v8)(__int64, __int64, char, _WORD *, unsigned int, WCHAR *, WCHAR *); // rbx

  v6 = *(_QWORD *)(a1 + 32);
  v7 = a1 + 40;
  v8 = *(__int64 (__fastcall **)(__int64, __int64, char, _WORD *, unsigned int, WCHAR *, WCHAR *))(*(_QWORD *)v6 + 16LL);
  if ( v8 == sub_18004CCE0 )
    return sub_18004CCE0(v6, v7, a2, a3, a4, a5, a6);
  if ( (char *)v8 == (char *)sub_18004C5A0 )
    return sub_18004C5A0(v6, v7, a2, (__int64)a3, a4, (unsigned int *)a5, a6);
  return v8(v6, a1 + 40, a2, a3, a4, a5, a6);
}
