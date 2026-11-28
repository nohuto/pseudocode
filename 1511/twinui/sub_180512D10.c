/*
 * XREFs of sub_180512D10 @ 0x180512D10
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     sub_1800B2868 @ 0x1800B2868 (sub_1800B2868.c)
 *     sub_1800FCF00 @ 0x1800FCF00 (sub_1800FCF00.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180512D10(__int64 a1, __int64 a2)
{
  IUnknown **v2; // r14
  bool v5; // r15
  IUnknown *v6; // rcx
  void *ppvOut; // [rsp+40h] [rbp+8h] BYREF

  v2 = (IUnknown **)(a1 + 8);
  v5 = !*(_QWORD *)(a1 + 8) && a2;
  if ( *v2 && !a2 )
  {
    v6 = *(IUnknown **)(a1 + 48);
    if ( v6 )
    {
      IUnknown_SetSite(v6, 0LL);
      sub_180008184((__int64 *)(a1 + 48));
    }
    sub_1800B27BC((volatile signed __int32 **)(a1 + 80));
    ppvOut = 0LL;
    if ( *(_DWORD *)(a1 + 464) )
    {
      sub_1800FCF00((volatile signed __int32 **)&ppvOut);
      if ( IUnknown_QueryService(*v2, &stru_1805F6B28, &stru_1805F6B28, &ppvOut) >= 0 )
      {
        (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)ppvOut + 104LL))(ppvOut, *(unsigned int *)(a1 + 464));
        *(_DWORD *)(a1 + 464) = 0;
      }
    }
    sub_1800FCF00((volatile signed __int32 **)&ppvOut);
  }
  sub_1800B2868((__int64 *)v2, a2);
  if ( v5 )
  {
    ppvOut = 0LL;
    if ( !*(_DWORD *)(a1 + 464) )
    {
      sub_1800FCF00((volatile signed __int32 **)&ppvOut);
      if ( IUnknown_QueryService(*v2, &stru_1805F6B28, &stru_1805F6B28, &ppvOut) >= 0 )
        (*(void (__fastcall **)(void *, __int64, __int64))(*(_QWORD *)ppvOut + 88LL))(ppvOut, a1 + 32, a1 + 464);
    }
    sub_1800FCF00((volatile signed __int32 **)&ppvOut);
  }
  return 0LL;
}
