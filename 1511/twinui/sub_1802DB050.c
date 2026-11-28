/*
 * XREFs of sub_1802DB050 @ 0x1802DB050
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802D969C @ 0x1802D969C (sub_1802D969C.c)
 *     sub_1802D978C @ 0x1802D978C (sub_1802D978C.c)
 *     sub_1802D9A50 @ 0x1802D9A50 (sub_1802D9A50.c)
 */

__int64 __fastcall sub_1802DB050(__int64 a1, __int64 a2)
{
  __int64 *v2; // r15
  __int64 v5; // rsi
  bool v6; // bl
  IUnknown **v7; // rax
  HRESULT v8; // ebx
  __int64 v9; // r12
  bool v10; // bl
  IUnknown **v11; // rax
  HRESULT v12; // ebx
  void *ppvOut; // [rsp+70h] [rbp+40h] BYREF
  void *v15; // [rsp+78h] [rbp+48h] BYREF
  int v16; // [rsp+80h] [rbp+50h] BYREF
  int v17; // [rsp+84h] [rbp+54h]

  v2 = (__int64 *)(a1 + 240);
  v5 = 0LL;
  v6 = *sub_1802D9A50((__int64 *)(a1 + 240), &ppvOut) != 0LL;
  sub_1800B27BC((volatile signed __int32 **)&ppvOut);
  if ( v6 )
  {
    ppvOut = 0LL;
    sub_180008184((__int64 *)&ppvOut);
    v7 = (IUnknown **)sub_1802D9A50(v2, &v15);
    v8 = IUnknown_QueryService(*v7, &stru_1806B4A88, &stru_1806218E8, &ppvOut);
    sub_1800B27BC((volatile signed __int32 **)&v15);
    if ( v8 >= 0 )
    {
      v9 = a1 - 64;
      if ( a1 == 96 )
        v9 = 0LL;
      (*(void (__fastcall **)(void *, __int64))(*(_QWORD *)ppvOut + 48LL))(ppvOut, v9);
    }
    sub_180008184((__int64 *)&ppvOut);
  }
  if ( a2 )
    sub_1802D978C(v2, a2);
  else
    sub_1802D969C(v2);
  v10 = *sub_1802D9A50(v2, &ppvOut) != 0LL;
  sub_1800B27BC((volatile signed __int32 **)&ppvOut);
  if ( v10 )
  {
    v15 = 0LL;
    sub_180008184((__int64 *)&v15);
    v11 = (IUnknown **)sub_1802D9A50(v2, &ppvOut);
    v12 = IUnknown_QueryService(*v11, &stru_1806B4A88, &stru_1806218E8, &v15);
    sub_1800B27BC((volatile signed __int32 **)&ppvOut);
    if ( v12 >= 0 )
    {
      v17 = 4;
      LODWORD(ppvOut) = 0;
      v16 = 1;
      if ( a1 != 96 )
        v5 = a1 - 64;
      (*(void (__fastcall **)(void *, __int64, int *, __int64, void **, int))(*(_QWORD *)v15 + 32LL))(
        v15,
        v5,
        &v16,
        2LL,
        &ppvOut,
        1);
    }
    sub_180008184((__int64 *)&v15);
  }
  return 0LL;
}
