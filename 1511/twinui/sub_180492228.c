/*
 * XREFs of sub_180492228 @ 0x180492228
 * Callers:
 *     sub_180490890 @ 0x180490890 (sub_180490890.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180043EBC @ 0x180043EBC (sub_180043EBC.c)
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180112850 @ 0x180112850 (sub_180112850.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18048C8C8 @ 0x18048C8C8 (sub_18048C8C8.c)
 *     sub_180491B28 @ 0x180491B28 (sub_180491B28.c)
 *     sub_180492098 @ 0x180492098 (sub_180492098.c)
 */

__int64 __fastcall sub_180492228(__int64 a1, __int64 a2)
{
  int v4; // eax
  HRESULT v5; // ebx
  int v7; // eax
  IUnknown **v8; // rax
  int v9; // r9d
  int v10; // edx
  int v11; // eax
  __int64 v12; // rcx
  void *ppvOut; // [rsp+20h] [rbp-10h] BYREF
  __int64 v14; // [rsp+28h] [rbp-8h] BYREF
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+18h]
  int v16; // [rsp+60h] [rbp+30h] BYREF
  volatile signed __int32 *v17; // [rsp+68h] [rbp+38h] BYREF

  v4 = sub_180492098(a1, a2, (__int64)&v16);
  v5 = v4;
  if ( v4 < 0 )
  {
    sub_1800E45D0((int)retaddr, 1318, (int)"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp", v4);
    return (unsigned int)v5;
  }
  if ( !v16 )
  {
    v14 = 0LL;
    LODWORD(v17) = 3;
    sub_180043EBC(&v14);
    v7 = sub_18048C8C8(&v14, &v17);
    v5 = v7;
    if ( v7 < 0 )
    {
      sub_1800E45D0((int)retaddr, 1322, (int)"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp", v7);
LABEL_12:
      sub_180043EBC(&v14);
      return (unsigned int)v5;
    }
    ppvOut = 0LL;
    sub_180008184((__int64 *)&ppvOut);
    v8 = (IUnknown **)sub_180112850(a1 + 24, &v17);
    v5 = IUnknown_QueryService(*v8, &stru_1805F5350, &stru_1805F5340, &ppvOut);
    sub_1800B27BC(&v17);
    if ( v5 < 0 )
    {
      v9 = v5;
      v10 = 1325;
LABEL_11:
      sub_1800E45D0((int)retaddr, v10, (int)"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp", v9);
      sub_180008184((__int64 *)&ppvOut);
      goto LABEL_12;
    }
    v11 = (*(__int64 (__fastcall **)(void *, __int64, __int64, __int64))(*(_QWORD *)ppvOut + 24LL))(
            ppvOut,
            a2,
            v14,
            1LL);
    v5 = v11;
    if ( v11 < 0 )
    {
      v9 = v11;
      v10 = 1326;
      goto LABEL_11;
    }
    sub_180491B28(v12, a2);
    sub_180008184((__int64 *)&ppvOut);
    sub_180043EBC(&v14);
  }
  return 0LL;
}
