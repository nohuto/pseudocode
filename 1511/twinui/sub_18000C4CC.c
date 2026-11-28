/*
 * XREFs of sub_18000C4CC @ 0x18000C4CC
 * Callers:
 *     sub_18000D220 @ 0x18000D220 (sub_18000D220.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18009B8B0 @ 0x18009B8B0 (sub_18009B8B0.c)
 *     sub_1800A602C @ 0x1800A602C (sub_1800A602C.c)
 *     sub_1800ABDB0 @ 0x1800ABDB0 (sub_1800ABDB0.c)
 *     sub_1800AD4D8 @ 0x1800AD4D8 (sub_1800AD4D8.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18010C694 @ 0x18010C694 (sub_18010C694.c)
 *     sub_18010C7A0 @ 0x18010C7A0 (sub_18010C7A0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_18000C4CC(__int64 a1, __int64 a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdi
  int v7; // eax
  __int64 v8; // rbx
  __int64 (__fastcall *v9)(__int64, __int64, __int64 *); // rdi
  int v10; // eax
  int v11; // eax
  __int64 (__fastcall *v12)(_QWORD, __int64); // rdi
  int v13; // eax
  __int64 v15; // r9
  __int64 v16; // rdx
  __int64 v17; // [rsp+20h] [rbp-50h] BYREF
  __int64 v18; // [rsp+28h] [rbp-48h] BYREF
  _QWORD v19[2]; // [rsp+30h] [rbp-40h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+40h] [rbp-30h] BYREF
  __int64 v21; // [rsp+58h] [rbp-18h]
  void *retaddr; // [rsp+88h] [rbp+18h]

  v19[1] = -2LL;
  v4 = sub_1800A602C(a1);
  v5 = v4;
  if ( v4 < 0 )
  {
    sub_1800E45D0(
      retaddr,
      2052LL,
      "shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
      (unsigned int)v4);
    return v5;
  }
  v18 = 0LL;
  v6 = *(_QWORD *)(a1 + 672);
  sub_180008184(&v18);
  v7 = (*(__int64 (__fastcall **)(__int64, const IID *, const IID *, __int64 *))(*(_QWORD *)v6 + 24LL))(
         v6,
         &stru_1805EF200,
         &stru_1805EF200,
         &v18);
  v5 = v7;
  if ( v7 < 0 )
  {
    sub_1800E45D0(
      retaddr,
      2054LL,
      "shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
      (unsigned int)v7);
    goto LABEL_13;
  }
  v17 = 0LL;
  v8 = v18;
  v21 = 0LL;
  sub_1800AD4D8(&hstringHeader, L"Windows.Internal.ShellExperience.StartMenu");
  sub_18010C694(&v17);
  v9 = *(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v8 + 48LL);
  if ( (char *)v9 == (char *)sub_18009B8B0 )
    v10 = sub_18009B8B0(v8, v21, &v17);
  else
    v10 = v9(v8, v21, &v17);
  v5 = v10;
  v21 = 0LL;
  if ( v10 < 0 )
  {
    sub_1800E45D0(
      retaddr,
      2056LL,
      "shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
      (unsigned int)v10);
    goto LABEL_12;
  }
  v19[0] = 0LL;
  v11 = sub_18010C7A0(&v17, v19);
  v5 = v11;
  if ( v11 < 0 )
  {
    v15 = (unsigned int)v11;
    v16 = 2058LL;
LABEL_22:
    sub_1800E45D0(retaddr, v16, "shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp", v15);
    goto LABEL_11;
  }
  v12 = *(__int64 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)v19[0] + 96LL);
  if ( v12 == sub_1800ABDB0 )
    v13 = sub_1800ABDB0(v19[0], a2);
  else
    v13 = v12(v19[0], a2);
  v5 = v13;
  if ( v13 < 0 )
  {
    v15 = (unsigned int)v13;
    v16 = 2059LL;
    goto LABEL_22;
  }
  v5 = 0;
LABEL_11:
  sub_1800CA7D0(v19);
LABEL_12:
  sub_18010C694(&v17);
LABEL_13:
  sub_180008184(&v18);
  return v5;
}
