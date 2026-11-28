/*
 * XREFs of sub_180433314 @ 0x180433314
 * Callers:
 *     sub_180432DA0 @ 0x180432DA0 (sub_180432DA0.c)
 *     sub_180434710 @ 0x180434710 (sub_180434710.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18012B434 @ 0x18012B434 (sub_18012B434.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_180433314(__int64 a1, _QWORD *a2)
{
  HRESULT Service; // eax
  unsigned int v4; // ebx
  int v5; // r9d
  int v6; // edx
  int v7; // eax
  unsigned __int64 v8; // r14
  HRESULT v9; // eax
  int v10; // edx
  HRESULT v11; // eax
  void *v12; // rdi
  int v13; // eax
  int v14; // edx
  unsigned __int64 v15; // r15
  __int64 v16; // r12
  LPVOID v17; // rax
  void *v19; // [rsp+30h] [rbp-28h] BYREF
  void *ppvOut[4]; // [rsp+38h] [rbp-20h] BYREF
  _UNKNOWN *retaddr; // [rsp+98h] [rbp+40h]
  int v22; // [rsp+A0h] [rbp+48h] BYREF
  _QWORD *v23; // [rsp+A8h] [rbp+50h]
  LPVOID ppv; // [rsp+B0h] [rbp+58h] BYREF
  __int64 v25; // [rsp+B8h] [rbp+60h] BYREF

  v23 = a2;
  ppvOut[1] = (void *)-2LL;
  *a2 = 0LL;
  ppvOut[0] = 0LL;
  sub_180008184((__int64 *)ppvOut);
  Service = IUnknown_QueryService(*(IUnknown **)(a1 + 24), &stru_1806A5FC8, &stru_1806B7508, ppvOut);
  v4 = Service;
  if ( Service >= 0 )
  {
    v7 = (*(__int64 (__fastcall **)(void *, int *))(*(_QWORD *)ppvOut[0] + 32LL))(ppvOut[0], &v22);
    v4 = v7;
    if ( v7 < 0 )
    {
      v5 = v7;
      v6 = 632;
      goto LABEL_8;
    }
    v8 = *(_QWORD *)(a1 + 168);
    if ( !v8 && v22 != 1 )
    {
      v4 = -2147023728;
      v5 = -2147023728;
      v6 = 637;
      goto LABEL_8;
    }
    ppv = 0LL;
    sub_18012B434((volatile signed __int32 **)&ppv);
    v9 = CoCreateInstance(&stru_1806A69D0, 0LL, 3u, &stru_1805EEB80, &ppv);
    v4 = v9;
    if ( v9 < 0 )
    {
      v10 = 641;
LABEL_28:
      sub_1800E45D0((int)retaddr, v10, (int)"shell\\twinui\\picker\\apptoapp\\appinstview.cpp", v9);
      goto LABEL_30;
    }
    if ( v22 != 1 || v8 )
    {
      v15 = 0LL;
      if ( v8 )
      {
        v16 = 0LL;
        while ( 1 )
        {
          v9 = (*(__int64 (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)ppv + 40LL))(
                 ppv,
                 *(_QWORD *)(v16 + *(_QWORD *)(a1 + 160) + 24));
          v4 = v9;
          if ( v9 < 0 )
            break;
          ++v15;
          v16 += 32LL;
          if ( v15 >= v8 )
            goto LABEL_29;
        }
        v10 = 661;
        goto LABEL_28;
      }
    }
    else
    {
      v19 = 0LL;
      sub_180008184((__int64 *)&v19);
      v11 = IUnknown_QueryService(*(IUnknown **)(a1 + 24), &stru_1806A65E0, &stru_1806C9D48, &v19);
      v4 = v11;
      if ( v11 < 0 )
      {
        sub_1800E45D0((int)retaddr, 647, (int)"shell\\twinui\\picker\\apptoapp\\appinstview.cpp", v11);
LABEL_20:
        sub_180008184((__int64 *)&v19);
LABEL_30:
        sub_18012B434((volatile signed __int32 **)&ppv);
        goto LABEL_31;
      }
      v25 = 0LL;
      v12 = v19;
      sub_180008184(&v25);
      v13 = (*(__int64 (__fastcall **)(void *, __int64 *))(*(_QWORD *)v12 + 184LL))(v12, &v25);
      v4 = v13;
      if ( v13 < 0 )
      {
        v14 = 650;
LABEL_19:
        sub_1800E45D0((int)retaddr, v14, (int)"shell\\twinui\\picker\\apptoapp\\appinstview.cpp", v13);
        sub_180008184(&v25);
        goto LABEL_20;
      }
      v13 = (*(__int64 (__fastcall **)(LPVOID, __int64))(*(_QWORD *)ppv + 40LL))(ppv, v25);
      v4 = v13;
      if ( v13 < 0 )
      {
        v14 = 652;
        goto LABEL_19;
      }
      sub_180008184(&v25);
      sub_180008184((__int64 *)&v19);
    }
LABEL_29:
    v17 = ppv;
    ppv = 0LL;
    *v23 = v17;
    v4 = 0;
    goto LABEL_30;
  }
  v5 = Service;
  v6 = 629;
LABEL_8:
  sub_1800E45D0((int)retaddr, v6, (int)"shell\\twinui\\picker\\apptoapp\\appinstview.cpp", v5);
LABEL_31:
  sub_180008184((__int64 *)ppvOut);
  return v4;
}
