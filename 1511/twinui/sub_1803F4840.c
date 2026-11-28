/*
 * XREFs of sub_1803F4840 @ 0x1803F4840
 * Callers:
 *     sub_1803F4D64 @ 0x1803F4D64 (sub_1803F4D64.c)
 * Callees:
 *     sub_18002FF00 @ 0x18002FF00 (sub_18002FF00.c)
 *     sub_1800354D4 @ 0x1800354D4 (sub_1800354D4.c)
 *     sub_18005E6B4 @ 0x18005E6B4 (sub_18005E6B4.c)
 *     sub_180140BA4 @ 0x180140BA4 (sub_180140BA4.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

float *__fastcall sub_1803F4840(__int64 a1, float *a2)
{
  int v2; // eax
  int v5; // eax
  int v6; // r14d
  unsigned int v7; // ecx
  int v8; // eax

  v2 = *(_DWORD *)(a1 + 380);
  a2[1] = 0.0;
  a2[2] = 0.0;
  *(_DWORD *)a2 = v2;
  LOBYTE(v5) = sub_1800354D4(a1);
  v6 = v5;
  if ( sub_18002FF00(a1) )
  {
    a2[2] = 1.0;
    v7 = 178;
LABEL_10:
    *((_DWORD *)a2 + 1) = sub_180140BA4(v7);
    return a2;
  }
  if ( *(_BYTE *)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 776) + 56LL))(*(_QWORD *)(a1 + 776)) )
  {
    a2[2] = 1.0;
    v7 = 184;
    if ( v6 )
      v7 = 185;
    goto LABEL_10;
  }
  LOBYTE(v8) = sub_1800354D4(a1);
  if ( v8 || *(_DWORD *)(a1 + 904) )
  {
    a2[2] = sub_18005E6B4((float *)(a1 + 396));
    v7 = 187;
    goto LABEL_10;
  }
  a2[2] = 0.0;
  return a2;
}
