/*
 * XREFs of sub_1802C00CC @ 0x1802C00CC
 * Callers:
 *     sub_1802C033C @ 0x1802C033C (sub_1802C033C.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18005ACA0 @ 0x18005ACA0 (sub_18005ACA0.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     unknown_libname_160 @ 0x1801EDFB4 (unknown_libname_160.c)
 *     sub_18026138C @ 0x18026138C (sub_18026138C.c)
 *     sub_1802BD768 @ 0x1802BD768 (sub_1802BD768.c)
 *     sub_18054D6B8 @ 0x18054D6B8 (sub_18054D6B8.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall sub_1802C00CC(__int64 a1, __int64 (__fastcall ***a2)(_QWORD, const IID *, __int64 *), __int64 *a3)
{
  int v5; // eax
  unsigned int v6; // ebx
  __int64 *v7; // rax
  int v8; // eax
  __int64 v9; // rdi
  int v10; // eax
  __int64 v11; // rbx
  void **v12; // rax
  int v13; // eax
  int v14; // eax
  int v15; // edx
  __int64 v16; // rax
  __int64 v18; // [rsp+20h] [rbp-60h] BYREF
  HSTRING string; // [rsp+28h] [rbp-58h] BYREF
  __int64 v20; // [rsp+30h] [rbp-50h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-48h] BYREF
  __int64 v22; // [rsp+40h] [rbp-40h] BYREF
  __int64 v23[2]; // [rsp+48h] [rbp-38h] BYREF
  HSTRING v24; // [rsp+58h] [rbp-28h] BYREF
  _UNKNOWN *retaddr; // [rsp+98h] [rbp+18h]

  v23[1] = -2LL;
  *a3 = 0LL;
  v20 = 0LL;
  sub_1800CA7D0(&v20);
  v5 = (**a2)(a2, &stru_1805F6738, &v20);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v22 = 0LL;
    v7 = (__int64 *)sub_18005ACA0(&v24, L"Windows.UI.StartScreen.JumpListItem");
    v8 = sub_1802BD768(*v7, &v22);
    v6 = v8;
    if ( v8 < 0 )
    {
      sub_1800E45D0((int)retaddr, 340, (int)"shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp", v8);
LABEL_19:
      sub_180008184(&v22);
      goto LABEL_20;
    }
    v18 = 0LL;
    v9 = v22;
    sub_180008184(&v18);
    v10 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v9 + 56LL))(v9, &v18);
    v6 = v10;
    if ( v10 < 0 )
    {
      sub_1800E45D0((int)retaddr, 343, (int)"shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp", v10);
LABEL_18:
      sub_180008184(&v18);
      goto LABEL_19;
    }
    pv = 0LL;
    v11 = v20;
    v12 = unknown_libname_160(&pv);
    v13 = sub_18054D6B8(v11, &unk_1806B31D0, v12);
    v6 = v13;
    if ( v13 < 0 )
    {
      sub_1800E45D0((int)retaddr, 347, (int)"shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp", v13);
      goto LABEL_16;
    }
    string = 0LL;
    v23[0] = (__int64)pv;
    v14 = sub_18026138C((__int64)&string, v23);
    v6 = v14;
    if ( v14 >= 0 )
    {
      v14 = (*(__int64 (__fastcall **)(__int64, HSTRING))(*(_QWORD *)v18 + 112LL))(v18, string);
      v6 = v14;
      if ( v14 >= 0 )
      {
        v16 = v18;
        v18 = 0LL;
        *a3 = v16;
        v6 = 0;
        goto LABEL_15;
      }
      v15 = 352;
    }
    else
    {
      v15 = 350;
    }
    sub_1800E45D0((int)retaddr, v15, (int)"shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp", v14);
LABEL_15:
    WindowsDeleteString(string);
    string = 0LL;
LABEL_16:
    if ( pv )
      CoTaskMemFree(pv);
    goto LABEL_18;
  }
  sub_1800E45D0((int)retaddr, 337, (int)"shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp", v5);
LABEL_20:
  sub_1800CA7D0(&v20);
  return v6;
}
