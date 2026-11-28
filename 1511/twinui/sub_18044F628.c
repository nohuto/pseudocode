/*
 * XREFs of sub_18044F628 @ 0x18044F628
 * Callers:
 *     sub_18044DF8C @ 0x18044DF8C (sub_18044DF8C.c)
 * Callees:
 *     sub_180047FCC @ 0x180047FCC (sub_180047FCC.c)
 *     sub_18004AF84 @ 0x18004AF84 (sub_18004AF84.c)
 *     sub_180056694 @ 0x180056694 (sub_180056694.c)
 *     sub_1800CE5C0 @ 0x1800CE5C0 (sub_1800CE5C0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_18044EF84 @ 0x18044EF84 (sub_18044EF84.c)
 *     sub_18044F288 @ 0x18044F288 (sub_18044F288.c)
 *     sub_180548304 @ 0x180548304 (sub_180548304.c)
 *     sub_18057D5F4 @ 0x18057D5F4 (sub_18057D5F4.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall sub_18044F628(__int64 a1, HWND a2, DirectUI::Element **a3)
{
  DirectUI::Element *v6; // rax
  DirectUI::Element *v7; // rdi
  unsigned int v8; // ebx
  int v9; // eax
  int v10; // edx
  int v11; // r9d
  int v12; // eax
  int v13; // edx
  IUnknown **v15; // [rsp+38h] [rbp-39h] BYREF
  DirectUI::Element *v16; // [rsp+40h] [rbp-31h] BYREF
  char v17[8]; // [rsp+48h] [rbp-29h] BYREF
  __int128 v18; // [rsp+50h] [rbp-21h] BYREF
  _QWORD v19[2]; // [rsp+60h] [rbp-11h] BYREF
  char v20; // [rsp+70h] [rbp-1h]
  __int64 v21; // [rsp+78h] [rbp+7h]
  char v22[8]; // [rsp+80h] [rbp+Fh] BYREF
  tagRECT Rect; // [rsp+88h] [rbp+17h] BYREF
  _UNKNOWN *retaddr; // [rsp+D0h] [rbp+5Fh]

  v21 = -2LL;
  *a3 = 0LL;
  v6 = (DirectUI::Element *)sub_180056694(0x100uLL);
  v7 = v6;
  v16 = v6;
  if ( v6 )
  {
    *(_QWORD *)&v18 = v6;
    DirectUI::HWNDElement::HWNDElement(v6);
    *(_QWORD *)v7 = &off_18068ECB0;
    *((_QWORD *)v7 + 31) = 0LL;
  }
  v15 = (IUnknown **)v7;
  if ( v7 )
  {
    v16 = v7;
    v9 = DirectUI::HWNDElement::Initialize((DirectUI::HWNDElement *)v15, a2, 1, 0, 0LL, 0LL);
    v8 = v9;
    if ( v9 < 0 )
    {
      v10 = 44;
LABEL_9:
      sub_1800E45D0((int)retaddr, v10, (int)"shell\\twinui\\picker\\apptoapp\\appcrashui.cpp", v9);
LABEL_20:
      sub_18044EF84(&v16);
      return v8;
    }
    v9 = sub_180548304(
           (unsigned int)&stru_18075D8D0,
           (unsigned int)L"AppCrashUI",
           (_DWORD)v15,
           0,
           (__int64)v17,
           (__int64)v22);
    v8 = v9;
    if ( v9 < 0 )
    {
      v10 = 49;
      goto LABEL_9;
    }
    *(_QWORD *)&v18 = &v15;
    *((_QWORD *)&v18 + 1) = v17;
    sub_18004AF84((__int64)v19, &v18);
    if ( !GetWindowRect(a2, &Rect) )
    {
      v8 = sub_180047FCC((int)retaddr, 58, (int)"shell\\twinui\\picker\\apptoapp\\appcrashui.cpp", v11);
      goto LABEL_18;
    }
    v12 = sub_18057D5F4(v15, (unsigned int)(Rect.right - Rect.left), (unsigned int)(Rect.bottom - Rect.top));
    v8 = v12;
    if ( v12 >= 0 )
    {
      sub_1800CE5C0((__int64 *)v15 + 31, a1);
      v12 = sub_18044F288(v15);
      v8 = v12;
      if ( v12 >= 0 )
      {
        v16 = 0LL;
        *a3 = v7;
        v8 = 0;
LABEL_18:
        if ( v20 )
        {
          v20 = 0;
          DirectUI::Element::EndDefer(*(DirectUI::Element **)v19[0], *(_DWORD *)v19[1]);
        }
        goto LABEL_20;
      }
      v13 = 65;
    }
    else
    {
      v13 = 59;
    }
    sub_1800E45D0((int)retaddr, v13, (int)"shell\\twinui\\picker\\apptoapp\\appcrashui.cpp", v12);
    goto LABEL_18;
  }
  v8 = -2147024882;
  sub_1800E45D0((int)retaddr, 39, (int)"shell\\twinui\\picker\\apptoapp\\appcrashui.cpp", -2147024882);
  return v8;
}
