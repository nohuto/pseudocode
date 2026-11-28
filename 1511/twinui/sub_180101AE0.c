/*
 * XREFs of sub_180101AE0 @ 0x180101AE0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180101BA8 @ 0x180101BA8 (sub_180101BA8.c)
 *     sub_180101BFC @ 0x180101BFC (sub_180101BFC.c)
 *     sub_180117120 @ 0x180117120 (sub_180117120.c)
 *     sub_1801171A4 @ 0x1801171A4 (sub_1801171A4.c)
 *     sub_180121310 @ 0x180121310 (sub_180121310.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180101AE0(__int64 a1, __int64 a2, _DWORD *a3, _QWORD *a4)
{
  int v6; // eax
  int v7; // esi
  __int64 v8; // rbx
  void (__fastcall *v9)(__int64); // rdi
  int v11; // r9d
  int v12; // edx
  _DWORD *v13; // rdx
  _DWORD *v14; // rcx
  __int64 v15; // r11
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v17; // [rsp+48h] [rbp+10h] BYREF

  *a4 = 0LL;
  if ( !a2 )
  {
    v17 = 0LL;
    sub_180101BA8(&v17);
    v6 = sub_180101BFC(&v17, L"Windows.Internal.ShellExperience.ModalWindow", &xmmword_18060C6F8);
    v7 = v6;
    if ( v6 < 0 )
    {
      v11 = v6;
      v12 = 1865;
    }
    else
    {
      *a4 = 0LL;
      if ( sub_180095C50(a3, &iid) || sub_180095C50(a3, &stru_1805EED80) )
      {
        v8 = v17;
        *a4 = v17;
        v9 = *(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 8LL);
        if ( (char *)v9 == (char *)sub_180117120 )
          sub_180117120(v8);
        else
          v9(v8);
        v7 = 0;
        goto LABEL_7;
      }
      if ( sub_180095C50(v14, v13) )
      {
        *a4 = v17;
        v7 = 0;
LABEL_16:
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a4 + 8LL))(*a4);
LABEL_7:
        sub_180101BA8(&v17);
        return (unsigned int)v7;
      }
      v7 = sub_180121310(v17 + 8, a3);
      if ( v7 < 0 )
        v7 = sub_1801171A4(v15 + 88, a3);
      if ( v7 >= 0 )
        goto LABEL_16;
      v11 = v7;
      v12 = 1866;
    }
    sub_1800E45D0(
      (int)retaddr,
      v12,
      (int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      v11);
    goto LABEL_7;
  }
  return 2147746064LL;
}
