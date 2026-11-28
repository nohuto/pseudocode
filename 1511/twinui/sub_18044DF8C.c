/*
 * XREFs of sub_18044DF8C @ 0x18044DF8C
 * Callers:
 *     sub_18044EFD0 @ 0x18044EFD0 (sub_18044EFD0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18044E434 @ 0x18044E434 (sub_18044E434.c)
 *     sub_18044EF84 @ 0x18044EF84 (sub_18044EF84.c)
 *     sub_18044EFAC @ 0x18044EFAC (sub_18044EFAC.c)
 *     sub_18044F628 @ 0x18044F628 (sub_18044F628.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18044DF8C(__int64 a1)
{
  __int64 *v2; // rsi
  __int64 v3; // rcx
  int v4; // eax
  __int64 v5; // rdx
  unsigned int v6; // edi
  __int64 v7; // rbp
  int v8; // eax
  __int64 v9; // rax
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]
  void *ppvOut; // [rsp+50h] [rbp+8h] BYREF
  __int64 v13; // [rsp+58h] [rbp+10h] BYREF

  v2 = (__int64 *)(a1 + 136);
  sub_18044EFAC(a1 + 136);
  if ( a1 )
    v3 = a1 + 64;
  else
    v3 = 0LL;
  v4 = sub_18044F628(v3, *(_QWORD *)(a1 + 112), &v13);
  v6 = v4;
  if ( v4 >= 0 )
  {
    v7 = v13;
    LOBYTE(v5) = 1;
    v8 = sub_18044E434(a1, v5);
    v6 = v8;
    if ( v8 >= 0 )
    {
      ppvOut = 0LL;
      sub_180008184((__int64 *)&ppvOut);
      if ( IUnknown_QueryService(*(IUnknown **)(a1 + 48), &stru_1806A6728, &stru_1806CA2A0, &ppvOut) >= 0 )
        (*(void (__fastcall **)(void *, __int64))(*(_QWORD *)ppvOut + 104LL))(ppvOut, 1LL);
      v9 = *v2;
      *v2 = v7;
      v13 = v9;
      v6 = 0;
      sub_180008184((__int64 *)&ppvOut);
    }
    else
    {
      sub_1800E45D0((int)retaddr, 91, (int)"shell\\twinui\\picker\\apptoapp\\componentuihostedappframe.cpp", v8);
    }
    sub_18044EF84(&v13);
  }
  else
  {
    sub_1800E45D0((int)retaddr, 87, (int)"shell\\twinui\\picker\\apptoapp\\componentuihostedappframe.cpp", v4);
  }
  return v6;
}
