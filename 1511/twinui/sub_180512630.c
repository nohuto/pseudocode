/*
 * XREFs of sub_180512630 @ 0x180512630
 * Callers:
 *     sub_180512E80 @ 0x180512E80 (sub_180512E80.c)
 * Callees:
 *     sub_180006C98 @ 0x180006C98 (sub_180006C98.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800150B8 @ 0x1800150B8 (sub_1800150B8.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1805128F4 @ 0x1805128F4 (sub_1805128F4.c)
 *     sub_18052B800 @ 0x18052B800 (sub_18052B800.c)
 *     sub_18052DE14 @ 0x18052DE14 (sub_18052DE14.c)
 */

__int64 __fastcall sub_180512630(__int64 a1, unsigned int *a2)
{
  int v4; // eax
  int v5; // r9d
  int v6; // eax
  unsigned int v7; // ebx
  char v8; // si
  __int64 v9; // rcx
  int v10; // eax
  __int64 v11; // rdi
  int v12; // eax
  int v13; // edx
  __int64 v14; // rdx
  IUnknown *punk; // [rsp+38h] [rbp-39h] BYREF
  __int64 v17; // [rsp+40h] [rbp-31h] BYREF
  volatile signed __int32 *v18[2]; // [rsp+48h] [rbp-29h] BYREF
  _BYTE v19[16]; // [rsp+58h] [rbp-19h] BYREF
  __int64 v20; // [rsp+68h] [rbp-9h]
  _BYTE v21[40]; // [rsp+70h] [rbp-1h] BYREF
  _QWORD v22[2]; // [rsp+98h] [rbp+27h] BYREF
  _UNKNOWN *retaddr; // [rsp+D0h] [rbp+5Fh]

  (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 64) + 24LL))(*(_QWORD *)(a1 + 64), a1 + 92);
  v4 = *(_DWORD *)(a1 + 108);
  punk = 0LL;
  *(_DWORD *)(a1 + 140) = 10 * v4 / 100;
  sub_180008184((__int64 *)&punk);
  v6 = sub_18052B800(*(_QWORD *)(a1 + 8), (int)a1 + 92, 0, v5, (__int64)&punk);
  v7 = v6;
  if ( v6 < 0 )
  {
    sub_1800E45D0((int)retaddr, 308, (int)"shell\\twinui\\tabletmode\\lib\\appresizeview.cpp", v6);
    goto LABEL_20;
  }
  v17 = 0LL;
  v8 = 1;
  sub_180008184(&v17);
  v10 = sub_18052DE14(v9, &v17);
  v7 = v10;
  if ( v10 < 0 )
  {
    sub_1800E45D0((int)retaddr, 315, (int)"shell\\twinui\\tabletmode\\lib\\appresizeview.cpp", v10);
    goto LABEL_18;
  }
  v18[0] = 0LL;
  v11 = *(_QWORD *)(a1 + 64);
  sub_1800150B8(v18);
  v12 = (*(__int64 (__fastcall **)(__int64, volatile signed __int32 **))(*(_QWORD *)v11 + 112LL))(v11, v18);
  v7 = v12;
  if ( v12 >= 0 )
  {
    while ( (*(int (__fastcall **)(volatile signed __int32 *, __int64, _BYTE *))(*(_QWORD *)v18[0] + 24LL))(
              v18[0],
              1LL,
              v19) >= 0 )
      (*(void (__fastcall **)(__int64, _QWORD, __int64, _BYTE *))(*(_QWORD *)v17 + 64LL))(
        v17,
        (unsigned int)v20,
        v20,
        v21);
    v14 = *a2;
    v22[0] = 0LL;
    v22[1] = 0LL;
    sub_1805128F4(a1, v14, v22);
    v12 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD *))(*(_QWORD *)v17 + 72LL))(v17, 100LL, 2LL, v22);
    v7 = v12;
    if ( v12 >= 0 )
    {
      v12 = ((__int64 (__fastcall *)(IUnknown *, __int64, _QWORD))punk->__vftable[1].AddRef)(punk, v17, 0LL);
      v7 = v12;
      if ( v12 >= 0 )
      {
        v12 = ((__int64 (__fastcall *)(IUnknown *))punk->__vftable[1].QueryInterface)(punk);
        v7 = v12;
        if ( v12 >= 0 )
        {
          sub_180006C98((__int64 *)(a1 + 48), (__int64 *)&punk);
          v8 = 0;
          v7 = 0;
          goto LABEL_17;
        }
        v13 = 335;
      }
      else
      {
        v13 = 334;
      }
    }
    else
    {
      v13 = 331;
    }
  }
  else
  {
    v13 = 318;
  }
  sub_1800E45D0((int)retaddr, v13, (int)"shell\\twinui\\tabletmode\\lib\\appresizeview.cpp", v12);
LABEL_17:
  sub_1800150B8(v18);
LABEL_18:
  sub_180008184(&v17);
  if ( v8 )
    IUnknown_SetSite(punk, 0LL);
LABEL_20:
  sub_180008184((__int64 *)&punk);
  return v7;
}
