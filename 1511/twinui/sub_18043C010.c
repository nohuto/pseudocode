/*
 * XREFs of sub_18043C010 @ 0x18043C010
 * Callers:
 *     sub_18043C770 @ 0x18043C770 (sub_18043C770.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1804398A4 @ 0x1804398A4 (sub_1804398A4.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_18043C010(__int64 a1, __int64 a2)
{
  HRESULT Factory; // eax
  unsigned int v4; // ebx
  int v5; // edx
  void *v6; // rsi
  __int64 v7; // rsi
  int v8; // eax
  int v9; // r9d
  int v10; // edx
  int v11; // eax
  void *ppIFactory[2]; // [rsp+20h] [rbp-30h] BYREF
  _QWORD v14[4]; // [rsp+30h] [rbp-20h] BYREF
  _UNKNOWN *retaddr; // [rsp+78h] [rbp+28h]
  __int64 v16; // [rsp+80h] [rbp+30h] BYREF
  __int64 v17; // [rsp+88h] [rbp+38h] BYREF
  __int64 v18; // [rsp+98h] [rbp+48h] BYREF

  v17 = a2;
  ppIFactory[1] = (void *)-2LL;
  if ( !*(_QWORD *)(a1 + 272) )
  {
    ppIFactory[0] = 0LL;
    v18 = 0LL;
    sub_180008184((__int64 *)ppIFactory);
    Factory = D2D1CreateFactory(D2D1_FACTORY_TYPE_SINGLE_THREADED, &stru_1806CA048, 0LL, ppIFactory);
    v4 = Factory;
    if ( Factory < 0 )
    {
      v5 = 498;
LABEL_8:
      sub_1800E45D0(
        (int)retaddr,
        v5,
        (int)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
        Factory);
LABEL_16:
      sub_180008184(&v18);
      sub_180008184((__int64 *)ppIFactory);
      return v4;
    }
    v6 = ppIFactory[0];
    sub_180008184(&v18);
    Factory = (*(__int64 (__fastcall **)(void *, _QWORD, __int64 *))(*(_QWORD *)v6 + 136LL))(
                v6,
                *(_QWORD *)(a1 + 192),
                &v18);
    v4 = Factory;
    if ( Factory < 0 )
    {
      v5 = 499;
      goto LABEL_8;
    }
    v7 = v18;
    sub_180008184((__int64 *)(a1 + 280));
    Factory = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v7 + 32LL))(v7, 0LL, a1 + 280);
    v4 = Factory;
    if ( Factory < 0 )
    {
      v5 = 500;
      goto LABEL_8;
    }
    v16 = 0LL;
    sub_180008184(&v16);
    v8 = (***(__int64 (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 184))(
           *(_QWORD *)(a1 + 184),
           &unk_1805FE5D0,
           &v16);
    v4 = v8;
    if ( v8 < 0 )
    {
      v9 = v8;
      v10 = 504;
LABEL_15:
      sub_1800E45D0(
        (int)retaddr,
        v10,
        (int)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
        v9);
      sub_180008184(&v16);
      goto LABEL_16;
    }
    v14[0] = a1 - 40;
    v14[1] = &v17;
    v14[2] = &v16;
    v11 = sub_1804398A4((__int64)v14);
    v4 = v11;
    if ( v11 < 0 )
    {
      v9 = v11;
      v10 = 508;
      goto LABEL_15;
    }
    if ( !*(_QWORD *)(a1 + 272) )
    {
      v4 = -2147024882;
      v9 = -2147024882;
      v10 = 509;
      goto LABEL_15;
    }
    sub_180008184(&v16);
    sub_180008184(&v18);
    sub_180008184((__int64 *)ppIFactory);
  }
  return 0LL;
}
