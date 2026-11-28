/*
 * XREFs of sub_1805B6E80 @ 0x1805B6E80
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802EE0D8 @ 0x1802EE0D8 (sub_1802EE0D8.c)
 *     sub_1802F0274 @ 0x1802F0274 (sub_1802F0274.c)
 */

__int64 __fastcall sub_1805B6E80(__int64 a1, int a2)
{
  _QWORD *v2; // rbx
  int v5; // [rsp+38h] [rbp+10h] BYREF

  v2 = (_QWORD *)(a1 + 704);
  v5 = a2;
  if ( (int)sub_1802EE0D8((__int64 *)(a1 + 704), (__int64)&v5) >= 0 )
  {
    sub_1802F0274(v2, (__int64)&v5);
    if ( !*v2 || !*(_DWORD *)*v2 )
    {
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 680) + 856LL))(*(_QWORD *)(a1 + 680));
      *(_BYTE *)(a1 + 720) = 1;
    }
  }
  return 0LL;
}
