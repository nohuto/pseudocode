/*
 * XREFs of sub_180109A7C @ 0x180109A7C
 * Callers:
 *     sub_180109B68 @ 0x180109B68 (sub_180109B68.c)
 * Callees:
 *     sub_1800C719C @ 0x1800C719C (sub_1800C719C.c)
 *     sub_1800C7FBC @ 0x1800C7FBC (sub_1800C7FBC.c)
 *     sub_1800C80C8 @ 0x1800C80C8 (sub_1800C80C8.c)
 *     sub_1800C8CB0 @ 0x1800C8CB0 (sub_1800C8CB0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180296624 @ 0x180296624 (sub_180296624.c)
 *     sub_180296CB0 @ 0x180296CB0 (sub_180296CB0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180109A7C(__int64 a1, char a2)
{
  __int64 v3; // rsi
  int v4; // eax
  unsigned int v5; // ebx
  NTSTATUS v6; // eax
  int v8; // [rsp+30h] [rbp-168h] BYREF
  __int64 v9; // [rsp+38h] [rbp-160h]
  _QWORD v10[40]; // [rsp+40h] [rbp-158h] BYREF
  void *retaddr; // [rsp+198h] [rbp+0h]

  v9 = -2LL;
  sub_1800C8CB0(v10, a2);
  v3 = *(_QWORD *)(a1 + 464);
  if ( v3 )
  {
    v4 = (*(__int64 (__fastcall **)(_QWORD, __int64, int *))(*(_QWORD *)v3 + 32LL))(*(_QWORD *)(a1 + 464), 3LL, &v8);
    v5 = v4;
    if ( v4 < 0 )
    {
      sub_1800E45D0(
        (int)retaddr,
        553,
        (int)"shell\\twinui\\experiencemanagers\\lib\\actioncenterexperiencemanager.cpp",
        v4);
      goto LABEL_7;
    }
    if ( !*(_BYTE *)(a1 + 436) || v8 )
    {
      v6 = NtPowerInformation(DisplayBurst, 0LL, 0, 0LL, 0);
      if ( v6 < 0 )
      {
        v5 = sub_180296CB0(
               retaddr,
               561LL,
               "shell\\twinui\\experiencemanagers\\lib\\actioncenterexperiencemanager.cpp",
               (unsigned int)v6);
        goto LABEL_7;
      }
      sub_1800C7FBC((__int64)v10);
    }
    else
    {
      sub_180296624(v10);
    }
  }
  sub_1800C719C((__int64)v10);
  v5 = 0;
LABEL_7:
  sub_1800C80C8(v10);
  return v5;
}
