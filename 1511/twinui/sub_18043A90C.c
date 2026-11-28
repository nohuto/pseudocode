/*
 * XREFs of sub_18043A90C @ 0x18043A90C
 * Callers:
 *     sub_18043A1E0 @ 0x18043A1E0 (sub_18043A1E0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B38D8 @ 0x1800B38D8 (sub_1800B38D8.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18010C694 @ 0x18010C694 (sub_18010C694.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180439400 @ 0x180439400 (sub_180439400.c)
 *     sub_1804394B8 @ 0x1804394B8 (sub_1804394B8.c)
 *     sub_180439560 @ 0x180439560 (sub_180439560.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall sub_18043A90C(__int64 a1)
{
  int v2; // eax
  unsigned int v3; // ebx
  int v4; // eax
  int v5; // edx
  __int64 v6; // rdi
  int v7; // eax
  int v8; // edx
  HSTRING v9; // rbx
  int v10; // eax
  int v11; // eax
  int v12; // edx
  __int64 (__fastcall ***v14)(_QWORD, void *, __int64 *); // [rsp+20h] [rbp-60h] BYREF
  volatile signed __int64 *v15; // [rsp+28h] [rbp-58h] BYREF
  __int64 v16; // [rsp+30h] [rbp-50h] BYREF
  __int64 v17; // [rsp+38h] [rbp-48h] BYREF
  __int64 v18; // [rsp+40h] [rbp-40h] BYREF
  HSTRING v19[2]; // [rsp+48h] [rbp-38h] BYREF
  HSTRING string; // [rsp+58h] [rbp-28h] BYREF
  _UNKNOWN *retaddr; // [rsp+98h] [rbp+18h]

  v19[1] = (HSTRING)-2LL;
  v18 = 0LL;
  v2 = sub_180439560((_QWORD *)(a1 + 200), &v18);
  v3 = v2;
  if ( v2 >= 0 )
  {
    v15 = 0LL;
    v4 = (*(__int64 (__fastcall **)(_QWORD, HSTRING *))(**(_QWORD **)(a1 + 336) + 32LL))(*(_QWORD *)(a1 + 336), v19);
    v3 = v4;
    if ( v4 < 0 )
    {
      v5 = 270;
LABEL_11:
      sub_1800E45D0(
        (int)retaddr,
        v5,
        (int)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
        v4);
LABEL_32:
      sub_18010C694(&v15);
      goto LABEL_33;
    }
    v6 = v18;
    sub_18010C694(&v15);
    v4 = (*(__int64 (__fastcall **)(__int64, HSTRING, volatile signed __int64 **))(*(_QWORD *)v6 + 56LL))(
           v6,
           v19[0],
           &v15);
    v3 = v4;
    if ( v4 < 0 )
    {
      v5 = 271;
      goto LABEL_11;
    }
    v4 = (*(__int64 (__fastcall **)(__int64, volatile signed __int64 *))(*(_QWORD *)v18 + 64LL))(v18, v15);
    v3 = v4;
    if ( v4 < 0 )
    {
      v5 = 274;
      goto LABEL_11;
    }
    sub_180008184((__int64 *)(a1 + 216));
    v4 = (**(__int64 (__fastcall ***)(volatile signed __int64 *, void *, __int64))v15)(v15, &unk_1806A73D8, a1 + 216);
    v3 = v4;
    if ( v4 < 0 )
    {
      v5 = 277;
      goto LABEL_11;
    }
    v16 = 0LL;
    v7 = sub_1804394B8((_QWORD *)(a1 + 216), &v16);
    v3 = v7;
    if ( v7 < 0 )
    {
      v8 = 279;
LABEL_18:
      sub_1800E45D0(
        (int)retaddr,
        v8,
        (int)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
        v7);
LABEL_31:
      sub_180008184(&v16);
      goto LABEL_32;
    }
    v7 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v16 + 32LL))(v16, a1 + 148);
    v3 = v7;
    if ( v7 < 0 )
    {
      v8 = 282;
      goto LABEL_18;
    }
    v7 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v16 + 48LL))(v16, a1 + 180);
    v3 = v7;
    if ( v7 < 0 )
    {
      v8 = 285;
      goto LABEL_18;
    }
    v14 = 0LL;
    v9 = *sub_1800B38D8(&string, L"Windows.Foundation.Private.CompositionDevice");
    sub_180008184((__int64 *)&v14);
    v10 = sub_180439400((__int64)v9, &v14);
    v3 = v10;
    if ( v10 < 0 )
    {
      sub_1800E45D0(
        (int)retaddr,
        289,
        (int)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
        v10);
LABEL_30:
      sub_180008184((__int64 *)&v14);
      goto LABEL_31;
    }
    v17 = 0LL;
    sub_180008184(&v17);
    v11 = (**v14)(v14, &unk_1806CA028, &v17);
    v3 = v11;
    if ( v11 >= 0 )
    {
      v11 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v17 + 32LL))(v17, *(_QWORD *)(a1 + 224));
      v3 = v11;
      if ( v11 >= 0 )
      {
        v11 = (*(__int64 (__fastcall **)(_QWORD, __int64 (__fastcall ***)(_QWORD, void *, __int64 *)))(**(_QWORD **)(a1 + 216) + 72LL))(
                *(_QWORD *)(a1 + 216),
                v14);
        v3 = v11;
        if ( v11 >= 0 )
        {
          v3 = 0;
          goto LABEL_29;
        }
        v12 = 296;
      }
      else
      {
        v12 = 294;
      }
    }
    else
    {
      v12 = 292;
    }
    sub_1800E45D0(
      (int)retaddr,
      v12,
      (int)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
      v11);
LABEL_29:
    sub_180008184(&v17);
    goto LABEL_30;
  }
  sub_1800E45D0((int)retaddr, 265, (int)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp", v2);
LABEL_33:
  sub_180008184(&v18);
  return v3;
}
