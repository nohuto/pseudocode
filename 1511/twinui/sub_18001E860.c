/*
 * XREFs of sub_18001E860 @ 0x18001E860
 * Callers:
 *     sub_1800D7458 @ 0x1800D7458 (sub_1800D7458.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180017760 @ 0x180017760 (sub_180017760.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18001E860(__int64 a1, __int64 a2, unsigned int a3, int a4, RECT *a5)
{
  int v8; // eax
  HRESULT v9; // eax
  void (__fastcall *v10)(__int64, __int64, int, RECT *, int); // rdi
  IUnknown *punk[2]; // [rsp+30h] [rbp-20h] BYREF
  RECT v13; // [rsp+40h] [rbp-10h] BYREF
  void *retaddr; // [rsp+68h] [rbp+18h]
  void *ppvOut; // [rsp+78h] [rbp+28h] BYREF

  punk[0] = 0LL;
  sub_180008184((__int64 *)punk);
  v8 = (*(__int64 (__fastcall **)(__int64, IUnknown **))(*(_QWORD *)a2 + 56LL))(a2, punk);
  if ( v8 < 0 )
  {
    sub_180145174(retaddr, 178LL, "shell\\twinui\\tabletmode\\lib\\tabletmodepositionermanager.cpp", (unsigned int)v8);
  }
  else
  {
    ppvOut = 0LL;
    sub_180008184((__int64 *)&ppvOut);
    v9 = IUnknown_QueryService(punk[0], &stru_1805F4C58, &stru_1805F1EE8, &ppvOut);
    if ( v9 < 0 )
    {
      sub_180145174(retaddr, 181LL, "shell\\twinui\\tabletmode\\lib\\tabletmodepositionermanager.cpp", (unsigned int)v9);
    }
    else
    {
      v13 = *a5;
      v10 = *(void (__fastcall **)(__int64, __int64, int, RECT *, int))(*(_QWORD *)ppvOut + 24LL);
      if ( v10 == sub_180017760 )
        sub_180017760((__int64)ppvOut, a2, a3, &v13, a4);
      else
        v10((__int64)ppvOut, a2, a3, &v13, a4);
    }
    sub_180008184((__int64 *)&ppvOut);
  }
  return sub_180008184((__int64 *)punk);
}
