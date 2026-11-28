/*
 * XREFs of sub_18051A034 @ 0x18051A034
 * Callers:
 *     sub_180519C74 @ 0x180519C74 (sub_180519C74.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B37D4 @ 0x1800B37D4 (sub_1800B37D4.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C58B0 @ 0x1800C58B0 (sub_1800C58B0.c)
 *     sub_1800C6650 @ 0x1800C6650 (sub_1800C6650.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801F6384 @ 0x1801F6384 (sub_1801F6384.c)
 *     sub_18025AEDC @ 0x18025AEDC (sub_18025AEDC.c)
 *     sub_18025AF10 @ 0x18025AF10 (sub_18025AF10.c)
 */

__int64 __fastcall sub_18051A034(__int64 a1, __int64 a2, _QWORD *a3)
{
  int v4; // eax
  __int64 v5; // r8
  int v6; // ebx
  int v7; // eax
  int v8; // edx
  __int64 v9; // rdi
  __int64 v11; // [rsp+38h] [rbp-29h] BYREF
  __int64 (__fastcall ***v12)(_QWORD, __int64 *, _QWORD *); // [rsp+40h] [rbp-21h] BYREF
  __int64 v13; // [rsp+48h] [rbp-19h] BYREF
  const WCHAR *v14; // [rsp+50h] [rbp-11h] BYREF
  const WCHAR *v15[3]; // [rsp+58h] [rbp-9h] BYREF
  HSTRING string; // [rsp+70h] [rbp+Fh] BYREF
  _QWORD v17[4]; // [rsp+90h] [rbp+2Fh] BYREF
  _UNKNOWN *retaddr; // [rsp+C0h] [rbp+5Fh]

  *a3 = 0LL;
  v12 = 0LL;
  sub_1801F6384(&string, L"Windows.Data.Xml.Dom.XmlDocument");
  v4 = sub_18025AEDC((__int64)string, (__int64 *)&v12);
  v6 = v4;
  if ( v4 >= 0 )
  {
    memset(v15, 0, sizeof(v15));
    v6 = -2147467259;
    if ( !sub_1800C6650((HMODULE)&_ImageBase, 0x300Eu, v5, &v14, &v11)
      || (v6 = sub_1800C58B0((__int64)v15, (__int64)v14, (unsigned __int16)v11), v6 < 0) )
    {
      sub_1800E45D0((int)retaddr, 301, (int)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodetoast.cpp", v6);
      goto LABEL_14;
    }
    v13 = 0LL;
    v7 = sub_18025AF10(&v12, &v13);
    v6 = v7;
    if ( v7 >= 0 )
    {
      v9 = v13;
      sub_1800B37D4((__int64)v17, v15[0]);
      v7 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v9 + 48LL))(v9, v17[0]);
      v6 = v7;
      if ( v7 >= 0 )
      {
        v7 = (**v12)(v12, &qword_1806200A0, a3);
        v6 = v7;
        if ( v7 >= 0 )
        {
LABEL_12:
          sub_180008184(&v13);
LABEL_14:
          sub_1800C57DC((__int64)v15);
          goto LABEL_15;
        }
        v8 = 305;
      }
      else
      {
        v8 = 304;
      }
    }
    else
    {
      v8 = 303;
    }
    sub_1800E45D0((int)retaddr, v8, (int)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodetoast.cpp", v7);
    goto LABEL_12;
  }
  sub_1800E45D0((int)retaddr, 299, (int)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodetoast.cpp", v4);
LABEL_15:
  sub_180008184((__int64 *)&v12);
  return (unsigned int)v6;
}
