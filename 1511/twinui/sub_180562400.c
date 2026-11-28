/*
 * XREFs of sub_180562400 @ 0x180562400
 * Callers:
 *     sub_180562074 @ 0x180562074 (sub_180562074.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1804B69B0 @ 0x1804B69B0 (sub_1804B69B0.c)
 *     sub_18054E410 @ 0x18054E410 (sub_18054E410.c)
 *     sub_1805626F8 @ 0x1805626F8 (sub_1805626F8.c)
 */

__int64 __fastcall sub_180562400(void *a1, __int64 a2, __int64 a3, int a4, _QWORD *a5)
{
  _QWORD *v5; // r15
  int v9; // eax
  unsigned int v10; // ebx
  __int64 v11; // rdi
  int v12; // eax
  int v13; // edx
  int v14; // eax
  HRESULT v15; // eax
  int v16; // edx
  int v17; // eax
  int v18; // edx
  void *v19; // rcx
  __int64 v21; // [rsp+30h] [rbp-30h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-28h] BYREF
  __int64 v23; // [rsp+40h] [rbp-20h] BYREF
  __int64 v24; // [rsp+48h] [rbp-18h] BYREF
  HICON v25[2]; // [rsp+50h] [rbp-10h] BYREF
  _UNKNOWN *retaddr; // [rsp+88h] [rbp+28h]
  void *ppvObj; // [rsp+98h] [rbp+38h] BYREF
  __int64 v28; // [rsp+A0h] [rbp+40h]

  v28 = a3;
  v5 = a5;
  v24 = 0LL;
  *a5 = 0LL;
  sub_180008184(&v24);
  v9 = (**(__int64 (__fastcall ***)(__int64, IID *, __int64 *))a2)(a2, &stru_1806AAD30, &v24);
  v10 = v9;
  if ( v9 >= 0 )
  {
    v23 = 0LL;
    pv = 0LL;
    v11 = v24;
    sub_180008184(&v23);
    v12 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *, LPVOID *))(*(_QWORD *)v11 + 32LL))(v11, 0LL, &v23, &pv);
    v10 = v12;
    if ( v12 < 0 )
    {
      v13 = 214;
LABEL_7:
      sub_1800E45D0((int)retaddr, v13, (int)"shell\\lib\\tilehelpers\\tileiconloader.cpp", v12);
LABEL_29:
      v19 = pv;
      pv = 0LL;
      CoTaskMemFree(v19);
      sub_180008184(&v23);
      goto LABEL_30;
    }
    v12 = SHELL32_790(v23, pv, &a5, 0LL);
    v10 = v12;
    if ( v12 < 0 )
    {
      v13 = 217;
      goto LABEL_7;
    }
    if ( !(_DWORD)a5 && (a4 & 2) == 0 )
    {
      v21 = 0LL;
      sub_1800CA7D0(&v21);
      if ( (*(unsigned int (__fastcall **)(__int64, _QWORD, void *, const IID *, __int64 *))(*(_QWORD *)a2 + 24LL))(
             a2,
             0LL,
             &unk_1806A9830,
             &stru_18060DB70,
             &v21) == -2144926975 )
      {
        v14 = sub_1805626F8((_DWORD)a1, a2, v28, a4, (__int64)v5);
        v10 = v14;
        if ( v14 < 0 )
          sub_1800E45D0((int)retaddr, 230, (int)"shell\\lib\\tilehelpers\\tileiconloader.cpp", v14);
        sub_1800CA7D0(&v21);
        goto LABEL_29;
      }
      sub_1800CA7D0(&v21);
    }
    ppvObj = 0LL;
    sub_180008184((__int64 *)&ppvObj);
    v15 = SHGetImageList(-1, &stru_1806D65D0, &ppvObj);
    v10 = v15;
    if ( v15 < 0 )
    {
      v16 = 235;
LABEL_21:
      sub_1800E45D0((int)retaddr, v16, (int)"shell\\lib\\tilehelpers\\tileiconloader.cpp", v15);
LABEL_28:
      sub_180008184((__int64 *)&ppvObj);
      goto LABEL_29;
    }
    v15 = (*(__int64 (__fastcall **)(void *, _QWORD, _QWORD))(*(_QWORD *)ppvObj + 256LL))(
            ppvObj,
            (unsigned int)v28,
            HIDWORD(v28));
    v10 = v15;
    if ( v15 < 0 )
    {
      v16 = 236;
      goto LABEL_21;
    }
    v15 = (*(__int64 (__fastcall **)(void *, _QWORD, _QWORD))(*(_QWORD *)ppvObj + 296LL))(ppvObj, (unsigned int)a5, 0LL);
    v10 = v15;
    if ( v15 < 0 )
    {
      v16 = 237;
      goto LABEL_21;
    }
    v25[0] = 0LL;
    v17 = (*(__int64 (__fastcall **)(void *, _QWORD, __int64, HICON *))(*(_QWORD *)ppvObj + 80LL))(
            ppvObj,
            (unsigned int)a5,
            1LL,
            v25);
    v10 = v17;
    if ( v17 >= 0 )
    {
      v17 = sub_18054E410(a1, (__int64)v25[0], v5);
      v10 = v17;
      if ( v17 >= 0 )
      {
LABEL_27:
        sub_1804B69B0(v25);
        goto LABEL_28;
      }
      v18 = 241;
    }
    else
    {
      v18 = 240;
    }
    sub_1800E45D0((int)retaddr, v18, (int)"shell\\lib\\tilehelpers\\tileiconloader.cpp", v17);
    goto LABEL_27;
  }
  sub_1800E45D0((int)retaddr, 210, (int)"shell\\lib\\tilehelpers\\tileiconloader.cpp", v9);
LABEL_30:
  sub_180008184(&v24);
  return v10;
}
