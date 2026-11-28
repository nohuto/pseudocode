/*
 * XREFs of sub_180136B48 @ 0x180136B48
 * Callers:
 *     sub_18010BA34 @ 0x18010BA34 (sub_18010BA34.c)
 *     sub_180136AB0 @ 0x180136AB0 (sub_180136AB0.c)
 * Callees:
 *     sub_18009B8B0 @ 0x18009B8B0 (sub_18009B8B0.c)
 *     sub_1800AD4D8 @ 0x1800AD4D8 (sub_1800AD4D8.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18010AC50 @ 0x18010AC50 (sub_18010AC50.c)
 *     sub_18010C694 @ 0x18010C694 (sub_18010C694.c)
 *     sub_180143770 @ 0x180143770 (sub_180143770.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_180136B48(__int64 a1, _QWORD *a2)
{
  __int64 (__fastcall *v4)(__int64, HSTRING, PSRWLOCK *); // rdi
  int v5; // eax
  unsigned int v6; // ebx
  __int64 (__fastcall *v7)(__int64, __int128 *, __int64 *); // rdi
  int v8; // eax
  __int64 (__fastcall *v9)(__int64, __int128 *, _QWORD *); // rdi
  int v10; // eax
  int v12; // edx
  __int64 (__fastcall ***v13)(__int64, __int128 *, __int64 *); // [rsp+20h] [rbp-40h] BYREF
  __int64 v14[2]; // [rsp+28h] [rbp-38h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+38h] [rbp-28h] BYREF
  HSTRING v16; // [rsp+50h] [rbp-10h]
  _UNKNOWN *retaddr; // [rsp+78h] [rbp+18h]

  v14[1] = -2LL;
  v13 = 0LL;
  v16 = 0LL;
  sub_1800AD4D8(&hstringHeader, L"Windows.Internal.ShellExperience.Host", 0x26u, 0x25u);
  sub_18010C694((volatile signed __int64 **)&v13);
  v4 = *(__int64 (__fastcall **)(__int64, HSTRING, PSRWLOCK *))(*(_QWORD *)a1 + 48LL);
  if ( v4 == sub_18009B8B0 )
    v5 = sub_18009B8B0(a1, v16, (PSRWLOCK *)&v13);
  else
    v5 = v4(a1, v16, (PSRWLOCK *)&v13);
  v6 = v5;
  v16 = 0LL;
  if ( v5 < 0 )
  {
    sub_1800E45D0((int)retaddr, 320, (int)"shell\\twinui\\experiencemanagers\\lib\\utils.cpp", v5);
    goto LABEL_12;
  }
  v14[0] = 0LL;
  sub_180143770(v14);
  v7 = **v13;
  if ( (char *)v7 == (char *)sub_18010AC50 )
    v8 = sub_18010AC50((__int64)v13, &xmmword_18060B318, v14);
  else
    v8 = v7((__int64)v13, &xmmword_18060B318, v14);
  v6 = v8;
  if ( v8 < 0 )
  {
    v12 = 322;
LABEL_19:
    sub_1800E45D0((int)retaddr, v12, (int)"shell\\twinui\\experiencemanagers\\lib\\utils.cpp", v6);
    goto LABEL_11;
  }
  v9 = **(__int64 (__fastcall ***)(__int64, __int128 *, _QWORD *))v14[0];
  if ( (char *)v9 == (char *)sub_18010AC50 )
    v10 = sub_18010AC50(v14[0], &xmmword_18060B328, a2);
  else
    v10 = v9(v14[0], &xmmword_18060B328, a2);
  v6 = v10;
  if ( v10 < 0 )
  {
    v12 = 323;
    goto LABEL_19;
  }
  v6 = 0;
LABEL_11:
  sub_180143770(v14);
LABEL_12:
  sub_18010C694((volatile signed __int64 **)&v13);
  return v6;
}
