/*
 * XREFs of sub_1802BA24C @ 0x1802BA24C
 * Callers:
 *     sub_1802B9A2C @ 0x1802B9A2C (sub_1802B9A2C.c)
 * Callees:
 *     sub_180006C98 @ 0x180006C98 (sub_180006C98.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802BA090 @ 0x1802BA090 (sub_1802BA090.c)
 *     sub_18052B800 @ 0x18052B800 (sub_18052B800.c)
 *     sub_18052DE14 @ 0x18052DE14 (sub_18052DE14.c)
 */

__int64 __fastcall sub_1802BA24C(__int64 a1)
{
  int ScaleFactorForMonitor; // eax
  unsigned int v3; // ebx
  int v4; // edx
  __int64 v5; // rdi
  int v6; // r9d
  int v7; // eax
  __int64 *v8; // r14
  char v9; // r12
  __int64 v10; // rsi
  __int64 v11; // rax
  int v12; // eax
  __int64 v13; // rcx
  int v14; // eax
  int v15; // edx
  IUnknown *punk; // [rsp+30h] [rbp-50h] BYREF
  __int64 v18; // [rsp+38h] [rbp-48h] BYREF
  __int64 v19; // [rsp+40h] [rbp-40h] BYREF
  __int128 v20; // [rsp+48h] [rbp-38h] BYREF
  _BYTE v21[8]; // [rsp+58h] [rbp-28h] BYREF
  _BYTE v22[16]; // [rsp+60h] [rbp-20h] BYREF
  _UNKNOWN *retaddr; // [rsp+A8h] [rbp+28h]

  sub_1802BA090(a1, 0);
  ScaleFactorForMonitor = (*(__int64 (__fastcall **)(_QWORD, _BYTE *))(**(_QWORD **)(a1 + 160) + 72LL))(
                            *(_QWORD *)(a1 + 160),
                            v22);
  v3 = ScaleFactorForMonitor;
  if ( ScaleFactorForMonitor >= 0 )
  {
    v5 = *(_QWORD *)(a1 + 160);
    v20 = *(_OWORD *)(a1 + 240);
    ScaleFactorForMonitor = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v5 + 40LL))(v5, &v19);
    v3 = ScaleFactorForMonitor;
    if ( ScaleFactorForMonitor < 0 )
    {
      v4 = 523;
      goto LABEL_3;
    }
    ScaleFactorForMonitor = GetScaleFactorForMonitor(v19, v21);
    v3 = ScaleFactorForMonitor;
    if ( ScaleFactorForMonitor < 0 )
    {
      v4 = 524;
      goto LABEL_3;
    }
    punk = 0LL;
    sub_180008184((__int64 *)&punk);
    v7 = sub_18052B800(*(_QWORD *)(a1 + 8), (unsigned int)&v20, 8, v6, (__int64)&punk);
    v3 = v7;
    if ( v7 < 0 )
    {
      sub_1800E45D0((int)retaddr, 527, (int)"shell\\twinui\\jointresize\\lib\\jointresize.cpp", v7);
LABEL_24:
      sub_180008184((__int64 *)&punk);
      return v3;
    }
    v8 = *(__int64 **)(a1 + 104);
    v9 = 1;
    v10 = *v8;
    v11 = ((__int64 (__fastcall *)(IUnknown *))punk->__vftable[4].Release)(punk);
    v12 = (*(__int64 (__fastcall **)(__int64 *, __int64, _QWORD))(v10 + 40))(v8, v11, *(_QWORD *)(a1 + 208));
    v3 = v12;
    if ( v12 < 0 )
    {
      sub_1800E45D0((int)retaddr, 534, (int)"shell\\twinui\\jointresize\\lib\\jointresize.cpp", v12);
      goto LABEL_23;
    }
    v18 = 0LL;
    sub_180008184(&v18);
    v14 = sub_18052DE14(v13, &v18);
    v3 = v14;
    if ( v14 >= 0 )
    {
      v14 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 176) + 104LL))(
              *(_QWORD *)(a1 + 176),
              a1 + 224);
      v3 = v14;
      if ( v14 >= 0 )
      {
        (*(void (__fastcall **)(__int64, _QWORD, _QWORD, __int64))(*(_QWORD *)v18 + 64LL))(
          v18,
          (unsigned int)*(_QWORD *)(a1 + 176),
          *(_QWORD *)(a1 + 176),
          a1 + 224);
        v14 = ((__int64 (__fastcall *)(IUnknown *, __int64, _QWORD))punk->__vftable[1].AddRef)(punk, v18, 0LL);
        v3 = v14;
        if ( v14 >= 0 )
        {
          v14 = ((__int64 (__fastcall *)(IUnknown *))punk->__vftable[1].QueryInterface)(punk);
          v3 = v14;
          if ( v14 >= 0 )
          {
            sub_180006C98((__int64 *)(a1 + 152), (__int64 *)&punk);
            v9 = 0;
            v3 = 0;
LABEL_22:
            sub_180008184(&v18);
            if ( !v9 )
              goto LABEL_24;
LABEL_23:
            IUnknown_SetSite(punk, 0LL);
            goto LABEL_24;
          }
          v15 = 545;
        }
        else
        {
          v15 = 544;
        }
      }
      else
      {
        v15 = 539;
      }
    }
    else
    {
      v15 = 537;
    }
    sub_1800E45D0((int)retaddr, v15, (int)"shell\\twinui\\jointresize\\lib\\jointresize.cpp", v14);
    goto LABEL_22;
  }
  v4 = 519;
LABEL_3:
  sub_1800E45D0((int)retaddr, v4, (int)"shell\\twinui\\jointresize\\lib\\jointresize.cpp", ScaleFactorForMonitor);
  return v3;
}
