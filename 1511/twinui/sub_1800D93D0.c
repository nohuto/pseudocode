/*
 * XREFs of sub_1800D93D0 @ 0x1800D93D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18011FAA0 @ 0x18011FAA0 (sub_18011FAA0.c)
 *     sub_180140A14 @ 0x180140A14 (sub_180140A14.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800D93D0(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v2; // rcx
  int v3; // eax
  unsigned int v4; // edi
  void (__fastcall *v5)(__int64); // rsi
  void (__fastcall *v6)(__int64); // rsi
  void *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v9; // [rsp+30h] [rbp+8h] BYREF

  v1 = a1 - 16;
  v9 = a1 - 16;
  sub_180007414(&v9);
  v9 = v1;
  sub_180007414(&v9);
  v3 = sub_180140A14(v2, &v9);
  v4 = v3;
  if ( v3 < 0 )
    sub_1800E45D0(retaddr, 428LL, "shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp", (unsigned int)v3);
  else
    v4 = 0;
  if ( v1 )
  {
    v5 = *(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL);
    if ( (char *)v5 == (char *)sub_18011FAA0 )
      sub_18011FAA0(v1);
    else
      v5(v1);
    v6 = *(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL);
    if ( (char *)v6 == (char *)sub_18011FAA0 )
      sub_18011FAA0(v1);
    else
      v6(v1);
  }
  return v4;
}
