/*
 * XREFs of sub_1803DCE90 @ 0x1803DCE90
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800A3830 @ 0x1800A3830 (sub_1800A3830.c)
 *     sub_1800A399C @ 0x1800A399C (sub_1800A399C.c)
 *     sub_1800A978C @ 0x1800A978C (sub_1800A978C.c)
 *     sub_1800A9E74 @ 0x1800A9E74 (sub_1800A9E74.c)
 *     sub_1800C8618 @ 0x1800C8618 (sub_1800C8618.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800CB590 @ 0x1800CB590 (sub_1800CB590.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18010C694 @ 0x18010C694 (sub_18010C694.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801611D0 @ 0x1801611D0 (sub_1801611D0.c)
 *     sub_1803D3078 @ 0x1803D3078 (sub_1803D3078.c)
 *     sub_1803D5C3C @ 0x1803D5C3C (sub_1803D5C3C.c)
 *     sub_1803DAA18 @ 0x1803DAA18 (sub_1803DAA18.c)
 *     sub_1803DADEC @ 0x1803DADEC (sub_1803DADEC.c)
 *     sub_1803DB800 @ 0x1803DB800 (sub_1803DB800.c)
 *     sub_1803DCAB0 @ 0x1803DCAB0 (sub_1803DCAB0.c)
 *     sub_1803E22D8 @ 0x1803E22D8 (sub_1803E22D8.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall sub_1803DCE90(__int64 a1, __int64 a2, __int64 a3)
{
  _QWORD *v6; // rax
  int v7; // eax
  int v8; // ebx
  int v9; // edx
  int v10; // eax
  PVOID Reserved1; // rbx
  int v12; // eax
  int v13; // r9d
  int v14; // edx
  int v15; // eax
  LPVOID v16; // rax
  __int64 v17; // rcx
  const wchar_t *v18; // rdx
  LPVOID v19; // rax
  __int64 v21; // [rsp+20h] [rbp-E0h] BYREF
  unsigned int v22; // [rsp+28h] [rbp-D8h] BYREF
  __int64 v23; // [rsp+30h] [rbp-D0h] BYREF
  volatile signed __int64 *v24[3]; // [rsp+38h] [rbp-C8h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v26; // [rsp+68h] [rbp-98h]
  _QWORD v27[40]; // [rsp+70h] [rbp-90h] BYREF
  _UNKNOWN *retaddr; // [rsp+1E8h] [rbp+E8h]

  v24[2] = (volatile signed __int64 *)-2LL;
  v6 = sub_1800CB590();
  sub_1800A399C((__int64)v27, v6[1], (__int64)"ViewChangeActivity");
  v27[0] = off_180682330;
  sub_1803E22D8(v27);
  v7 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a3 + 48LL))(a3, &v22);
  v8 = v7;
  if ( v7 < 0 )
  {
    v9 = 1100;
LABEL_21:
    sub_1800E45D0(
      (int)retaddr,
      v9,
      (int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      v7);
    goto LABEL_28;
  }
  sub_1803DADEC((__int64)v27, v22);
  if ( v22 )
  {
    if ( v22 == 4 )
    {
      v7 = sub_1803DB800(a1, a2);
      v8 = v7;
      if ( v7 < 0 )
      {
        v9 = 1115;
        goto LABEL_21;
      }
      v16 = sub_1800CB590();
      if ( !sub_1800C8618((__int64)v16) )
        goto LABEL_27;
      sub_1800CB590();
      v18 = L"view destroyed";
    }
    else
    {
      v19 = sub_1800CB590();
      if ( !sub_1800C8618((__int64)v19) )
        goto LABEL_27;
      sub_1800CB590();
      v18 = L"Unknown view event";
    }
    sub_1803DAA18(v17, (const WCHAR *)v18);
    goto LABEL_27;
  }
  v23 = 0LL;
  sub_1800CA7D0(&v23);
  v10 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a3 + 56LL))(a3, &v23);
  v8 = v10;
  if ( v10 >= 0 )
  {
    sub_1800A978C(v24, v23);
    Reserved1 = sub_1803D3078(&hstringHeader)[1].Reserved.Reserved1;
    v21 = 0LL;
    sub_180008184(&v21);
    v8 = sub_1800A9E74(v24, (__int64)Reserved1, (__int64)&v21);
    if ( v8 >= 0 )
    {
      v12 = sub_1801611D0();
      v8 = v12;
      if ( v12 >= 0 )
      {
        sub_180008184(&v21);
        v8 = 0;
        goto LABEL_11;
      }
      sub_1800E45D0((int)retaddr, 40, (int)"shell\\inc\\propertysethelpers.h", v12);
    }
    sub_180008184(&v21);
LABEL_11:
    v26 = 0LL;
    if ( v8 < 0 )
    {
      v13 = v8;
      v14 = 1109;
LABEL_15:
      sub_1800E45D0(
        (int)retaddr,
        v14,
        (int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
        v13);
      sub_18010C694(v24);
      goto LABEL_16;
    }
    v15 = sub_1803DCAB0(a1, a2, (__int64)v24[1]);
    v8 = v15;
    if ( v15 < 0 )
    {
      v13 = v15;
      v14 = 1111;
      goto LABEL_15;
    }
    sub_18010C694(v24);
    sub_1800CA7D0(&v23);
LABEL_27:
    sub_1800A3830((__int64)v27, 0);
    v8 = 0;
    goto LABEL_28;
  }
  sub_1800E45D0(
    (int)retaddr,
    1105,
    (int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
    v10);
LABEL_16:
  sub_1800CA7D0(&v23);
LABEL_28:
  sub_1803D5C3C(v27);
  return (unsigned int)v8;
}
