/*
 * XREFs of sub_180274EF4 @ 0x180274EF4
 * Callers:
 *     sub_1803EFEE0 @ 0x1803EFEE0 (sub_1803EFEE0.c)
 *     sub_18050F250 @ 0x18050F250 (sub_18050F250.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B7950 @ 0x1800B7950 (sub_1800B7950.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     sub_1800D9E60 @ 0x1800D9E60 (sub_1800D9E60.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180274C88 @ 0x180274C88 (sub_180274C88.c)
 *     sub_180274D00 @ 0x180274D00 (sub_180274D00.c)
 *     sub_180274DCC @ 0x180274DCC (sub_180274DCC.c)
 */

__int64 __fastcall sub_180274EF4(
        __int64 (__fastcall ***a1)(_QWORD, void *, __int64 *),
        __int64 a2,
        int a3,
        int a4,
        char a5)
{
  unsigned int v6; // esi
  int v8; // eax
  int v9; // ebx
  int v10; // r9d
  int v11; // edx
  int v12; // eax
  __int64 v13; // rdi
  int v14; // eax
  int v15; // eax
  int v16; // r9d
  int v17; // edx
  __int64 v18; // rax
  __int64 v19; // rcx
  __int64 v21; // [rsp+30h] [rbp-40h] BYREF
  __int64 v22; // [rsp+38h] [rbp-38h] BYREF
  HWND hwnd; // [rsp+40h] [rbp-30h] BYREF
  __int64 v24[5]; // [rsp+48h] [rbp-28h] BYREF
  _UNKNOWN *retaddr; // [rsp+98h] [rbp+28h]
  __int64 pvAttribute; // [rsp+A0h] [rbp+30h] BYREF
  int v27; // [rsp+B0h] [rbp+40h] BYREF
  int v28; // [rsp+B8h] [rbp+48h] BYREF

  v28 = a4;
  v27 = a3;
  v6 = 0;
  v22 = 0LL;
  v21 = 0LL;
  sub_1800CE624(&v22);
  if ( (int)(**a1)(a1, &unk_1805F0D10, &v22) < 0 )
  {
    sub_180008184(&v21);
    v12 = (**a1)(a1, &unk_1805F0D30, &v21);
    if ( v12 < 0 )
    {
      sub_180145174((int)retaddr, 109, (int)"shell\\twinui\\common\\applicationviewhelpers.cpp", v12);
      goto LABEL_22;
    }
    if ( !a2 )
    {
      v9 = -2147019873;
      v11 = 111;
      v10 = -2147019873;
      goto LABEL_11;
    }
    v13 = v21;
    pvAttribute = 0LL;
    sub_1800CA7D0(&pvAttribute);
    v14 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v13 + 24LL))(v13, &pvAttribute);
    v9 = v14;
    if ( v14 < 0 )
    {
      sub_1800E45D0((int)retaddr, 114, (int)"shell\\twinui\\common\\applicationviewhelpers.cpp", v14);
LABEL_20:
      sub_1800CA7D0(&pvAttribute);
      goto LABEL_21;
    }
    hwnd = 0LL;
    v15 = sub_1800B7950((__int64 *)&hwnd, (__int64)&stru_1805F2AA0, a2, 2);
    v9 = v15;
    if ( v15 >= 0 )
    {
      v18 = sub_180274D00((__int64)v24, (__int64 *)&hwnd, &pvAttribute, &v27, &v28, &a5);
      v9 = sub_180274C88(v19, v18);
      sub_180274DCC(v24);
      if ( v9 >= 0 )
      {
LABEL_19:
        sub_1800D9E60((__int64 *)&hwnd);
        goto LABEL_20;
      }
      v16 = v9;
      v17 = 129;
    }
    else
    {
      v16 = v15;
      v17 = 121;
    }
    sub_1800E45D0((int)retaddr, v17, (int)"shell\\twinui\\common\\applicationviewhelpers.cpp", v16);
    goto LABEL_19;
  }
  v8 = (*(__int64 (__fastcall **)(__int64, HWND *))(*(_QWORD *)v22 + 24LL))(v22, &hwnd);
  v9 = v8;
  if ( v8 < 0 )
  {
    v10 = v8;
    v11 = 93;
LABEL_11:
    sub_1800E45D0((int)retaddr, v11, (int)"shell\\twinui\\common\\applicationviewhelpers.cpp", v10);
LABEL_21:
    v6 = v9;
    goto LABEL_22;
  }
  if ( (a5 & 1) != 0 )
  {
    LODWORD(pvAttribute) = 1;
    DwmSetWindowAttribute(hwnd, 3u, &pvAttribute, 4u);
  }
  PostMessageW(hwnd, 0x112u, 0xF060uLL, 0LL);
LABEL_22:
  sub_180008184(&v21);
  sub_1800CE624(&v22);
  return v6;
}
