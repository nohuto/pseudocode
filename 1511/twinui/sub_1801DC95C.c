/*
 * XREFs of sub_1801DC95C @ 0x1801DC95C
 * Callers:
 *     sub_1802BA590 @ 0x1802BA590 (sub_1802BA590.c)
 *     sub_1802BA6B0 @ 0x1802BA6B0 (sub_1802BA6B0.c)
 *     sub_1802BA7C0 @ 0x1802BA7C0 (sub_1802BA7C0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1801DC95C(__int64 a1)
{
  __int64 *v1; // rsi
  __int64 v2; // rdi
  __int64 result; // rax

  v1 = (__int64 *)(a1 + 144);
  v2 = *(_QWORD *)(a1 + 144);
  if ( v2 )
  {
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v2 + 32LL))(*(_QWORD *)(a1 + 144));
    return sub_180008184(v1);
  }
  return result;
}
