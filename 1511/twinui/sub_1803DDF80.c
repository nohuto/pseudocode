/*
 * XREFs of sub_1803DDF80 @ 0x1803DDF80
 * Callers:
 *     sub_1803D9140 @ 0x1803D9140 (sub_1803D9140.c)
 *     sub_1803DC790 @ 0x1803DC790 (sub_1803DC790.c)
 * Callees:
 *     sub_18004AF84 @ 0x18004AF84 (sub_18004AF84.c)
 *     sub_1800A3830 @ 0x1800A3830 (sub_1800A3830.c)
 *     sub_1800B1B94 @ 0x1800B1B94 (sub_1800B1B94.c)
 *     sub_1800C8618 @ 0x1800C8618 (sub_1800C8618.c)
 *     sub_1800CB590 @ 0x1800CB590 (sub_1800CB590.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     unknown_libname_160 @ 0x1801EDFB4 (unknown_libname_160.c)
 *     sub_1803D40A8 @ 0x1803D40A8 (sub_1803D40A8.c)
 *     sub_1803D5C10 @ 0x1803D5C10 (sub_1803D5C10.c)
 *     sub_1803D6410 @ 0x1803D6410 (sub_1803D6410.c)
 *     sub_1803DA980 @ 0x1803DA980 (sub_1803DA980.c)
 *     sub_1803DC48C @ 0x1803DC48C (sub_1803DC48C.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_1803DDF80(__int64 a1, __int64 a2)
{
  LPVOID v4; // rax
  __int64 v5; // rcx
  void **v6; // rax
  int v7; // eax
  unsigned int v8; // ebx
  int v9; // edx
  char v10; // di
  __int64 v11; // rcx
  int v12; // eax
  LPVOID pv; // [rsp+28h] [rbp-E0h] BYREF
  __int128 v15; // [rsp+30h] [rbp-D8h] BYREF
  _QWORD v16[2]; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v17; // [rsp+50h] [rbp-B8h]
  __int64 v18; // [rsp+58h] [rbp-B0h]
  _QWORD v19[40]; // [rsp+68h] [rbp-A0h] BYREF
  _UNKNOWN *retaddr; // [rsp+1D0h] [rbp+C8h]

  v18 = -2LL;
  *(_QWORD *)&v15 = a1;
  *((_QWORD *)&v15 + 1) = a2;
  sub_18004AF84((__int64)v16, &v15);
  v4 = sub_1800CB590();
  if ( sub_1800C8618((__int64)v4) )
  {
    sub_1800CB590();
    sub_1803DA980(v5, (const WCHAR *)L"Showing view", *(_QWORD *)(a2 + 32));
  }
  pv = 0LL;
  v6 = unknown_libname_160(&pv);
  sub_1800B1B94(*(HWND *)(a2 + 40), (LPWSTR *)v6);
  *(_QWORD *)&v15 = pv;
  sub_1803D40A8(v19, &v15);
  v7 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a2 + 8) + 112LL))(*(_QWORD *)(a2 + 8));
  v8 = v7;
  if ( v7 < 0 )
  {
    v9 = 725;
LABEL_7:
    sub_1800E45D0(
      (int)retaddr,
      v9,
      (int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      v7);
    v10 = v17;
    goto LABEL_14;
  }
  v7 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a2 + 8) + 120LL))(*(_QWORD *)(a2 + 8), 0LL);
  v8 = v7;
  if ( v7 < 0 )
  {
    v9 = 728;
    goto LABEL_7;
  }
  v10 = 0;
  LOBYTE(v17) = 0;
  if ( a1 )
    v11 = a1 + 96;
  else
    v11 = 0LL;
  v12 = sub_1803DC48C(v11, a2, 2);
  v8 = v12;
  if ( v12 >= 0 )
  {
    sub_1800A3830((__int64)v19, 0);
    v8 = 0;
  }
  else
  {
    sub_1800E45D0(
      (int)retaddr,
      735,
      (int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      v12);
  }
LABEL_14:
  sub_1803D5C10(v19);
  if ( pv )
    CoTaskMemFree(pv);
  if ( v10 )
  {
    LOBYTE(v17) = 0;
    sub_1803D6410(v16);
  }
  return v8;
}
