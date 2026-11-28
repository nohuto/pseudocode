/*
 * XREFs of sub_1800CD1E0 @ 0x1800CD1E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800AD4D8 @ 0x1800AD4D8 (sub_1800AD4D8.c)
 *     sub_1800CD8A8 @ 0x1800CD8A8 (sub_1800CD8A8.c)
 *     sub_1800CE370 @ 0x1800CE370 (sub_1800CE370.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_1800CD1E0(__int64 a1, __int64 a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // rsi
  __int64 v7; // r14
  int v8; // eax
  void (__fastcall *v9)(__int64); // rdi
  __int64 v11; // [rsp+30h] [rbp-31h]
  __int64 v12[2]; // [rsp+38h] [rbp-29h] BYREF
  __int128 v13; // [rsp+48h] [rbp-19h] BYREF
  __int64 v14; // [rsp+58h] [rbp-9h]
  __int128 v15; // [rsp+68h] [rbp+7h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+78h] [rbp+17h] BYREF
  __int64 v17; // [rsp+90h] [rbp+2Fh]
  void *retaddr; // [rsp+C0h] [rbp+5Fh]

  v14 = -2LL;
  v12[0] = 0LL;
  sub_180008184(v12);
  v4 = (*(__int64 (__fastcall **)(__int64, void *, void *, __int64 *))(*(_QWORD *)a2 + 24LL))(
         a2,
         &unk_1805F3248,
         &unk_1805F3258,
         v12);
  v5 = v4;
  if ( v4 < 0 )
  {
    sub_1800E45D0(
      retaddr,
      140LL,
      "shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
      (unsigned int)v4);
  }
  else
  {
    *(_QWORD *)&v13 = sub_180053460;
    DWORD2(v13) = 0;
    v15 = v13;
    sub_1800CD8A8(&v13, a1 - 32, &v15);
    v6 = v12[0];
    v17 = 0LL;
    sub_1800AD4D8(&hstringHeader, L"Windows.Internal.ShellExperience.HostedFramework", 0x31u, 0x30u);
    v11 = a1 + 88;
    v7 = v13;
    v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int64, int, __int64))(*(_QWORD *)v6 + 48LL))(
           v6,
           v13,
           0LL,
           v17,
           17,
           v11);
    v5 = v8;
    v17 = 0LL;
    if ( v8 < 0 )
      sub_1800E45D0(
        retaddr,
        156LL,
        "shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
        (unsigned int)v8);
    else
      v5 = 0;
    if ( v7 )
    {
      *(_QWORD *)&v13 = 0LL;
      v9 = *(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL);
      if ( (char *)v9 == (char *)sub_1800CE370 )
        sub_1800CE370(v7);
      else
        v9(v7);
    }
  }
  sub_180008184(v12);
  return v5;
}
