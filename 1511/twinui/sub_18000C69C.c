/*
 * XREFs of sub_18000C69C @ 0x18000C69C
 * Callers:
 *     sub_18000C7B0 @ 0x18000C7B0 (sub_18000C7B0.c)
 *     sub_18000D710 @ 0x18000D710 (sub_18000D710.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800A602C @ 0x1800A602C (sub_1800A602C.c)
 *     sub_1800AE6D0 @ 0x1800AE6D0 (sub_1800AE6D0.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18000C69C(__int64 a1, __int64 a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdi
  int v7; // eax
  __int64 v8; // rbx
  __int64 (__fastcall *v9)(__int64, __int64 *); // rdi
  int v10; // eax
  int v11; // eax
  __int64 v13; // r9
  __int64 v14; // rdx
  void *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v16; // [rsp+50h] [rbp+18h] BYREF
  __int64 v17; // [rsp+58h] [rbp+20h] BYREF

  v4 = sub_1800A602C(a1);
  v5 = v4;
  if ( v4 < 0 )
  {
    sub_1800E45D0(
      retaddr,
      1933LL,
      "shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
      (unsigned int)v4);
    return v5;
  }
  v17 = 0LL;
  v6 = *(_QWORD *)(a1 + 672);
  sub_1800CA7D0(&v17);
  v7 = (*(__int64 (__fastcall **)(__int64, const GUID *, const IID *, __int64 *, __int64))(*(_QWORD *)v6 + 24LL))(
         v6,
         &stru_1805EF3B8,
         &stru_1805EED90,
         &v17,
         -2LL);
  v5 = v7;
  if ( v7 < 0 )
  {
    sub_1800E45D0(
      retaddr,
      1935LL,
      "shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
      (unsigned int)v7);
    goto LABEL_9;
  }
  v16 = 0LL;
  v8 = v17;
  sub_180008184(&v16);
  v9 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v8 + 152LL);
  if ( (char *)v9 == (char *)sub_1800AE6D0 )
    v10 = sub_1800AE6D0(v8, &v16);
  else
    v10 = v9(v8, &v16);
  v5 = v10;
  if ( v10 < 0 )
  {
    v13 = (unsigned int)v10;
    v14 = 1937LL;
LABEL_16:
    sub_1800E45D0(retaddr, v14, "shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp", v13);
    goto LABEL_8;
  }
  v11 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v16 + 40LL))(v16, a2);
  v5 = v11;
  if ( v11 < 0 )
  {
    v13 = (unsigned int)v11;
    v14 = 1938LL;
    goto LABEL_16;
  }
  v5 = 0;
LABEL_8:
  sub_180008184(&v16);
LABEL_9:
  sub_1800CA7D0(&v17);
  return v5;
}
