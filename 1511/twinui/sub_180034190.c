/*
 * XREFs of sub_180034190 @ 0x180034190
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18009B8B0 @ 0x18009B8B0 (sub_18009B8B0.c)
 *     sub_1800A95F0 @ 0x1800A95F0 (sub_1800A95F0.c)
 *     sub_1800AD4D8 @ 0x1800AD4D8 (sub_1800AD4D8.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18010C694 @ 0x18010C694 (sub_18010C694.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_180034190(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  HRESULT v6; // eax
  unsigned int v7; // ebx
  LPVOID v8; // rdi
  int v9; // eax
  __int64 v10; // rbx
  __int64 (__fastcall *v11)(__int64, __int64, _QWORD); // rdi
  int v12; // eax
  __int64 (__fastcall *v13)(_QWORD, __int64, _QWORD *); // rdi
  int v14; // eax
  __int64 v16; // rdx
  __int64 (__fastcall ***v17)(_QWORD, __int64, _QWORD *); // [rsp+30h] [rbp-50h] BYREF
  LPVOID ppv; // [rsp+38h] [rbp-48h] BYREF
  __int64 v19[2]; // [rsp+40h] [rbp-40h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+50h] [rbp-30h] BYREF
  __int64 v21; // [rsp+68h] [rbp-18h]
  void *retaddr; // [rsp+98h] [rbp+18h]

  v19[1] = -2LL;
  *a4 = 0LL;
  if ( a2 )
  {
    v7 = -2147221232;
    sub_1800E45D0(retaddr, 2619LL, "shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp", 2147746064LL);
    return v7;
  }
  ppv = 0LL;
  sub_180008184((__int64 *)&ppv);
  v6 = CoCreateInstance(&stru_1805FA3B0, 0LL, 4u, &stru_1805EF450, &ppv);
  v7 = v6;
  if ( v6 < 0 )
  {
    sub_1800E45D0(
      retaddr,
      2622LL,
      "shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
      (unsigned int)v6);
    goto LABEL_13;
  }
  v19[0] = 0LL;
  v8 = ppv;
  sub_180008184(v19);
  v9 = (*(__int64 (__fastcall **)(LPVOID, const IID *, const IID *, __int64 *))(*(_QWORD *)v8 + 24LL))(
         v8,
         &stru_1805EF200,
         &stru_1805EF200,
         v19);
  v7 = v9;
  if ( v9 < 0 )
  {
    sub_1800E45D0(
      retaddr,
      2625LL,
      "shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
      (unsigned int)v9);
    goto LABEL_12;
  }
  v17 = 0LL;
  v10 = v19[0];
  v21 = 0LL;
  sub_1800AD4D8(&hstringHeader, L"Windows.Internal.ShellExperience.Cortana");
  sub_18010C694(&v17);
  v11 = *(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v10 + 48LL);
  if ( v11 == sub_18009B8B0 )
    v12 = sub_18009B8B0(v10, v21, &v17);
  else
    v12 = v11(v10, v21, &v17);
  v7 = v12;
  v21 = 0LL;
  if ( v12 < 0 )
  {
    v16 = 2628LL;
LABEL_22:
    sub_1800E45D0(retaddr, v16, "shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp", v7);
    goto LABEL_11;
  }
  v13 = **v17;
  if ( (char *)v13 == (char *)sub_1800A95F0 )
    v14 = sub_1800A95F0(v17, a3, a4);
  else
    v14 = v13(v17, a3, a4);
  v7 = v14;
  if ( v14 < 0 )
  {
    v16 = 2629LL;
    goto LABEL_22;
  }
  v7 = 0;
LABEL_11:
  sub_18010C694(&v17);
LABEL_12:
  sub_180008184(v19);
LABEL_13:
  sub_180008184((__int64 *)&ppv);
  return v7;
}
