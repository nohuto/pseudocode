/*
 * XREFs of sub_1803F4788 @ 0x1803F4788
 * Callers:
 *     sub_1803F4D64 @ 0x1803F4D64 (sub_1803F4D64.c)
 * Callees:
 *     sub_18002FF00 @ 0x18002FF00 (sub_18002FF00.c)
 *     sub_1800354D4 @ 0x1800354D4 (sub_1800354D4.c)
 *     sub_18005E6B4 @ 0x18005E6B4 (sub_18005E6B4.c)
 *     sub_180140BA4 @ 0x180140BA4 (sub_180140BA4.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

float *__fastcall sub_1803F4788(__int64 a1, float *a2)
{
  int v2; // eax
  int v5; // eax

  v2 = *(_DWORD *)(a1 + 376);
  a2[1] = 0.0;
  *(_DWORD *)a2 = v2;
  a2[2] = 1.0;
  LOBYTE(v5) = sub_1800354D4(a1);
  if ( v5
    || *(_DWORD *)(a1 + 904)
    || sub_18002FF00(a1)
    || *(_BYTE *)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 776) + 56LL))(*(_QWORD *)(a1 + 776)) )
  {
    *((_DWORD *)a2 + 1) = sub_180140BA4(0xB7u);
  }
  else
  {
    *((_DWORD *)a2 + 1) = sub_180140BA4(0xBAu);
    a2[2] = sub_18005E6B4((float *)(a1 + 388));
  }
  return a2;
}
