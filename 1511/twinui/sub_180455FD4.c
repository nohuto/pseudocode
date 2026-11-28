/*
 * XREFs of sub_180455FD4 @ 0x180455FD4
 * Callers:
 *     sub_180460A00 @ 0x180460A00 (sub_180460A00.c)
 *     sub_1804831A0 @ 0x1804831A0 (sub_1804831A0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18004DAB0 @ 0x18004DAB0 (sub_18004DAB0.c)
 *     sub_18004DC38 @ 0x18004DC38 (sub_18004DC38.c)
 *     sub_18005E6E0 @ 0x18005E6E0 (sub_18005E6E0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1804555D0 @ 0x1804555D0 (sub_1804555D0.c)
 *     sub_180456510 @ 0x180456510 (sub_180456510.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall sub_180455FD4(__int64 a1, __int64 a2, ULONG *a3, ULONG *a4)
{
  int v7; // eax
  unsigned int v8; // ebx
  HRESULT v9; // eax
  LPVOID v10; // rdi
  int v11; // eax
  int v12; // edx
  __int128 v14; // [rsp+40h] [rbp-20h] BYREF
  int v15; // [rsp+50h] [rbp-10h]
  _UNKNOWN *retaddr; // [rsp+88h] [rbp+28h]
  __int64 v17; // [rsp+90h] [rbp+30h] BYREF
  LPVOID ppv; // [rsp+A0h] [rbp+40h] BYREF
  LPVOID pv; // [rsp+A8h] [rbp+48h] BYREF

  v17 = a1;
  *a4 = -1;
  *a3 = -1;
  if ( !(unsigned int)sub_18005E6E0() && (unsigned __int8)sub_180456510(a2) )
  {
    pv = 0LL;
    CoTaskMemFree(0LL);
    v7 = sub_1804555D0(a2, &pv);
    v8 = v7;
    if ( v7 < 0 )
    {
      sub_1800E45D0((int)retaddr, 843, (int)"shell\\twinui\\picker\\controller.cpp", v7);
LABEL_15:
      CoTaskMemFree(pv);
      return v8;
    }
    ppv = 0LL;
    sub_180008184((__int64 *)&ppv);
    v9 = CoCreateInstance(&stru_1805F60D8, 0LL, 3u, &stru_1805F60C8, &ppv);
    v8 = v9;
    if ( v9 < 0 )
    {
      sub_1800E45D0((int)retaddr, 846, (int)"shell\\twinui\\picker\\controller.cpp", v9);
LABEL_14:
      sub_180008184((__int64 *)&ppv);
      goto LABEL_15;
    }
    v17 = 0LL;
    v10 = ppv;
    sub_18004DAB0(&v17);
    v11 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, LPVOID, const IID *, __int64 *))(*(_QWORD *)v10 + 32LL))(
            v10,
            0LL,
            pv,
            &stru_1805F6738,
            &v17);
    v8 = v11;
    if ( v11 < 0 )
    {
      v12 = 849;
LABEL_13:
      sub_1800E45D0((int)retaddr, v12, (int)"shell\\twinui\\picker\\controller.cpp", v11);
      sub_18004DAB0(&v17);
      goto LABEL_14;
    }
    v14 = xmmword_18063C908;
    v15 = 5;
    v11 = sub_18004DC38(&v17, &v14, a4);
    v8 = v11;
    if ( v11 < 0 )
    {
      v12 = 850;
      goto LABEL_13;
    }
    v14 = xmmword_18063B040;
    v15 = 4;
    v11 = sub_18004DC38(&v17, &v14, a3);
    v8 = v11;
    if ( v11 < 0 )
    {
      v12 = 851;
      goto LABEL_13;
    }
    sub_18004DAB0(&v17);
    sub_180008184((__int64 *)&ppv);
    CoTaskMemFree(pv);
  }
  return 0LL;
}
