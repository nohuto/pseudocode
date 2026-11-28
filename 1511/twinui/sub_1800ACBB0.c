/*
 * XREFs of sub_1800ACBB0 @ 0x1800ACBB0
 * Callers:
 *     sub_180009A20 @ 0x180009A20 (sub_180009A20.c)
 *     sub_18000A190 @ 0x18000A190 (sub_18000A190.c)
 * Callees:
 *     sub_180049A50 @ 0x180049A50 (sub_180049A50.c)
 *     sub_1800A2074 @ 0x1800A2074 (sub_1800A2074.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180141B5C @ 0x180141B5C (sub_180141B5C.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800ACBB0(__int64 a1, int a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v7; // rdi
  __int64 (__fastcall *v8)(__int64); // rsi
  int v9; // eax
  __int64 v10; // rdx
  void *retaddr; // [rsp+38h] [rbp+0h]
  int v12; // [rsp+50h] [rbp+18h] BYREF
  int v13; // [rsp+54h] [rbp+1Ch]

  if ( a2 && !*(_BYTE *)(a1 + 624) )
  {
    v13 = a2;
    v12 = 1;
    RtlPublishWnfStateData((WNF_STATE_NAME)0xD83063EA3BCB075LL, 0LL, &v12, 8u, 0LL);
  }
  if ( !(unsigned __int8)sub_180141B5C(
                           a1,
                           (unsigned int)L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\TransitionCoordinator",
                           (unsigned int)L"CoordinateStartAppLaunch",
                           1,
                           (__int64)&unk_1807606DC)
    || a2 != 7 )
  {
    v4 = sub_1800A2074(a1 + 272, 0);
    v5 = v4;
    if ( v4 >= 0 )
      return v5;
    v10 = 361LL;
LABEL_14:
    sub_1800E45D0(retaddr, v10, "shell\\twinui\\experiencemanagers\\lib\\startexperiencemanager.cpp", (unsigned int)v4);
    return v5;
  }
  v7 = *(_QWORD *)(a1 + 504);
  v8 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v7 + 48LL);
  if ( v8 == sub_180049A50 )
    v9 = sub_180049A50(v7);
  else
    v9 = v8(*(_QWORD *)(a1 + 504));
  if ( v9 < 0 )
    sub_180145174(
      retaddr,
      356LL,
      "shell\\twinui\\experiencemanagers\\lib\\startexperiencemanager.cpp",
      (unsigned int)v9);
  v4 = sub_1800A2074(a1 + 272, 0);
  v5 = v4;
  if ( v4 < 0 )
  {
    v10 = 357LL;
    goto LABEL_14;
  }
  return 0LL;
}
