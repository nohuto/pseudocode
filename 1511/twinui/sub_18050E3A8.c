/*
 * XREFs of sub_18050E3A8 @ 0x18050E3A8
 * Callers:
 *     sub_18050FDB0 @ 0x18050FDB0 (sub_18050FDB0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180050AF8 @ 0x180050AF8 (sub_180050AF8.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1800FCF00 @ 0x1800FCF00 (sub_1800FCF00.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18050CF0C @ 0x18050CF0C (sub_18050CF0C.c)
 *     sub_18050D494 @ 0x18050D494 (sub_18050D494.c)
 *     sub_18052FDDC @ 0x18052FDDC (sub_18052FDDC.c)
 */

__int64 __fastcall sub_18050E3A8(__int64 a1, IUnknown *a2, __int128 *a3, _QWORD *a4)
{
  int v4; // eax
  unsigned int v9; // edi
  __int64 v10; // r8
  int v11; // eax
  unsigned int v12; // ebx
  char v13; // r12
  int v14; // eax
  int v15; // edx
  HRESULT v16; // eax
  int v17; // eax
  int v18; // edx
  __int64 v20; // [rsp+20h] [rbp-40h] BYREF
  __int64 v21; // [rsp+28h] [rbp-38h] BYREF
  void *ppvOut; // [rsp+30h] [rbp-30h] BYREF
  IUnknown **p_punk; // [rsp+38h] [rbp-28h] BYREF
  char v24; // [rsp+40h] [rbp-20h]
  __int128 v25; // [rsp+50h] [rbp-10h] BYREF
  _UNKNOWN *retaddr; // [rsp+88h] [rbp+28h]
  IUnknown *punk; // [rsp+90h] [rbp+30h] BYREF

  v4 = *(_DWORD *)(a1 + 264);
  if ( v4 == 2 )
  {
    v9 = 6;
  }
  else if ( v4 == 3 )
  {
    v9 = 5;
  }
  else
  {
    v9 = *(_DWORD *)(a1 + 268) != 0 ? 1 : 4;
  }
  punk = 0LL;
  sub_180008184((__int64 *)&punk);
  v11 = sub_18052FDDC(v9, a1 + 40, v10, &punk);
  v12 = v11;
  if ( v11 < 0 )
  {
    sub_1800E45D0((int)retaddr, 1085, (int)"shell\\twinui\\tabletmode\\lib\\windowarrangementview.cpp", v11);
    goto LABEL_29;
  }
  IUnknown_SetSite(punk, a2);
  v21 = 0LL;
  p_punk = &punk;
  v13 = 1;
  sub_180008184(&v21);
  v14 = ((__int64 (__fastcall *)(IUnknown *, const IID *, __int64 *))a2->QueryInterface)(a2, &stru_1805F6A88, &v21);
  v12 = v14;
  if ( v14 < 0 )
  {
    v15 = 1096;
LABEL_12:
    sub_1800E45D0((int)retaddr, v15, (int)"shell\\twinui\\tabletmode\\lib\\windowarrangementview.cpp", v14);
    goto LABEL_27;
  }
  ((void (__fastcall *)(IUnknown *, __int64))punk->__vftable[5].Release)(punk, v21);
  ((void (__fastcall *)(IUnknown *))punk->__vftable[6].QueryInterface)(punk);
  v14 = ((__int64 (__fastcall *)(IUnknown *))punk->__vftable[8].QueryInterface)(punk);
  v12 = v14;
  if ( v14 < 0 )
  {
    v15 = 1100;
    goto LABEL_12;
  }
  if ( a3 )
  {
    v25 = *a3;
    ((void (__fastcall *)(IUnknown *, __int128 *))punk->__vftable[2].QueryInterface)(punk, &v25);
  }
  ((void (__fastcall *)(IUnknown *, _QWORD))punk->__vftable[1].Release)(punk, *a4);
  ppvOut = 0LL;
  sub_1800FCF00((volatile signed __int32 **)&ppvOut);
  v16 = IUnknown_QueryService(*(IUnknown **)(a1 + 8), &stru_1805F6B28, &stru_1805F6B28, &ppvOut);
  v12 = v16;
  if ( v16 >= 0 )
  {
    v20 = 0LL;
    sub_180008184(&v20);
    v17 = sub_18050D494(*(_QWORD *)(a1 + 80), &v20);
    v12 = v17;
    if ( v17 >= 0 )
    {
      v17 = ((__int64 (__fastcall *)(IUnknown *, __int64))punk->__vftable[3].QueryInterface)(punk, v20);
      v12 = v17;
      if ( v17 >= 0 )
      {
        if ( *(_DWORD *)(a1 + 264) != 2 )
          ((void (__fastcall *)(IUnknown *, _QWORD, _QWORD))punk->__vftable[2].AddRef)(punk, *a4, 0LL);
        sub_180050AF8((__int64 *)(a1 + 72), (__int64 *)&punk);
        v13 = 0;
        v12 = 0;
        goto LABEL_25;
      }
      v18 = 1114;
    }
    else
    {
      v18 = 1112;
    }
    sub_1800E45D0((int)retaddr, v18, (int)"shell\\twinui\\tabletmode\\lib\\windowarrangementview.cpp", v17);
LABEL_25:
    sub_180008184(&v20);
    goto LABEL_26;
  }
  sub_1800E45D0((int)retaddr, 1109, (int)"shell\\twinui\\tabletmode\\lib\\windowarrangementview.cpp", v16);
LABEL_26:
  sub_1800FCF00((volatile signed __int32 **)&ppvOut);
LABEL_27:
  sub_180008184(&v21);
  if ( v13 )
  {
    v24 = 0;
    sub_18050CF0C(&p_punk);
  }
LABEL_29:
  sub_180008184((__int64 *)&punk);
  return v12;
}
