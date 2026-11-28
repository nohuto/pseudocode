/*
 * XREFs of sub_18050FDB0 @ 0x18050FDB0
 * Callers:
 *     sub_18050FA60 @ 0x18050FA60 (sub_18050FA60.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180047FCC @ 0x180047FCC (sub_180047FCC.c)
 *     sub_180049EC0 @ 0x180049EC0 (sub_180049EC0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18050C7A8 @ 0x18050C7A8 (sub_18050C7A8.c)
 *     sub_18050D89C @ 0x18050D89C (sub_18050D89C.c)
 *     sub_18050DD24 @ 0x18050DD24 (sub_18050DD24.c)
 *     sub_18050DFAC @ 0x18050DFAC (sub_18050DFAC.c)
 *     sub_18050E3A8 @ 0x18050E3A8 (sub_18050E3A8.c)
 *     sub_18050EB10 @ 0x18050EB10 (sub_18050EB10.c)
 *     sub_18050FBE0 @ 0x18050FBE0 (sub_18050FBE0.c)
 *     sub_18051147C @ 0x18051147C (sub_18051147C.c)
 */

__int64 __fastcall sub_18050FDB0(__int64 a1, __int128 *a2, __int64 *a3)
{
  bool v3; // zf
  int v7; // eax
  unsigned int v8; // ebx
  int v9; // eax
  int v10; // edx
  HRESULT v11; // eax
  IUnknown *v12; // rcx
  int v13; // eax
  int v14; // eax
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r8
  int v18; // eax
  HWND v19; // rax
  int v20; // r9d
  int v22; // eax
  __int64 v23; // [rsp+20h] [rbp-20h] BYREF
  __int64 v24; // [rsp+28h] [rbp-18h] BYREF
  __int64 v25; // [rsp+30h] [rbp-10h] BYREF
  _DWORD v26[2]; // [rsp+38h] [rbp-8h] BYREF
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+28h]
  bool v28; // [rsp+70h] [rbp+30h] BYREF
  void *ppvOut; // [rsp+80h] [rbp+40h] BYREF
  IUnknown *v30; // [rsp+88h] [rbp+48h] BYREF

  v3 = *(_DWORD *)(a1 + 264) == 2;
  v23 = *a3;
  if ( !v3 || (v7 = sub_18050DD24(a1, 7, 0xFFFFFFFF, &v23), v8 = v7, v7 >= 0) )
  {
    v30 = 0LL;
    sub_180008184((__int64 *)&v30);
    v9 = sub_18050DFAC(a1, &v30);
    v8 = v9;
    if ( v9 < 0 )
    {
      v10 = 1138;
LABEL_33:
      sub_1800E45D0((int)retaddr, v10, (int)"shell\\twinui\\tabletmode\\lib\\windowarrangementview.cpp", v9);
      goto LABEL_25;
    }
    v9 = sub_18050E3A8(a1, v30, a2, &v23);
    v8 = v9;
    if ( v9 < 0 )
    {
      v10 = 1139;
      goto LABEL_33;
    }
    if ( *(_DWORD *)(a1 + 264) == 2 )
    {
      ppvOut = 0LL;
      sub_180008184((__int64 *)&ppvOut);
      v11 = IUnknown_QueryService(*(IUnknown **)(a1 + 8), &stru_180602478, &stru_18060B2C8, &ppvOut);
      v8 = v11;
      if ( v11 < 0 )
      {
        sub_1800E45D0((int)retaddr, 1144, (int)"shell\\twinui\\tabletmode\\lib\\windowarrangementview.cpp", v11);
        sub_180008184((__int64 *)&ppvOut);
LABEL_25:
        sub_180008184((__int64 *)&v30);
        return v8;
      }
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 72) + 200LL))(*(_QWORD *)(a1 + 72));
      v12 = *(IUnknown **)(a1 + 8);
      v28 = 0;
      v13 = sub_180049EC0(v12, 0LL, &v28);
      if ( v13 >= 0 )
      {
        if ( v28 )
          sub_18050D89C(a1, 1, 0LL, 0LL);
      }
      else
      {
        sub_180145174((int)retaddr, 1149, (int)"shell\\twinui\\tabletmode\\lib\\windowarrangementview.cpp", v13);
      }
      v14 = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)ppvOut + 48LL))(ppvOut);
      if ( v14 < 0 )
        sub_180145174((int)retaddr, 1156, (int)"shell\\twinui\\tabletmode\\lib\\windowarrangementview.cpp", v14);
      sub_180008184((__int64 *)&ppvOut);
    }
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 72) + 24LL))(*(_QWORD *)(a1 + 72));
    v9 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 64) + 24LL))(*(_QWORD *)(a1 + 64));
    v8 = v9;
    if ( v9 < 0 )
    {
      v10 = 1161;
      goto LABEL_33;
    }
    v18 = *(_DWORD *)(a1 + 264);
    if ( v18 == 2 )
    {
      v19 = (HWND)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 72) + 112LL))(*(_QWORD *)(a1 + 72));
      if ( !SetForegroundWindow(v19) )
      {
        v8 = sub_180047FCC((int)retaddr, 1166, (int)"shell\\twinui\\tabletmode\\lib\\windowarrangementview.cpp", v20);
        goto LABEL_25;
      }
      sub_18050FBE0(a1 + 40, 0, 0LL, 0);
    }
    else if ( v18 == 3 )
    {
      *(_BYTE *)(a1 + 291) = 1;
      v25 = a1;
      _InterlockedIncrement((volatile signed __int32 *)(a1 + 60));
      v24 = a1;
      _InterlockedIncrement((volatile signed __int32 *)(a1 + 60));
      v22 = sub_18050C7A8(v16, v15, v17, &v24);
      v8 = v22;
      if ( v22 < 0 )
      {
        sub_1800E45D0((int)retaddr, 1188, (int)"shell\\twinui\\tabletmode\\lib\\windowarrangementview.cpp", v22);
        sub_18050EB10(&v24);
        sub_18050EB10(&v25);
        goto LABEL_25;
      }
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 72) + 184LL))(*(_QWORD *)(a1 + 72));
      (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 72) + 80LL))(*(_QWORD *)(a1 + 72), 0LL);
      sub_18050EB10(&v24);
      sub_18050EB10(&v25);
    }
    else
    {
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 72) + 184LL))(*(_QWORD *)(a1 + 72));
      v26[0] = *(_DWORD *)a3;
      v26[1] = *((_DWORD *)a3 + 1);
      v9 = sub_18051147C(a1, v26, 0LL);
      v8 = v9;
      if ( v9 < 0 )
      {
        v10 = 1196;
        goto LABEL_33;
      }
    }
    v8 = 0;
    goto LABEL_25;
  }
  sub_1800E45D0((int)retaddr, 1133, (int)"shell\\twinui\\tabletmode\\lib\\windowarrangementview.cpp", v7);
  return v8;
}
