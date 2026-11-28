/*
 * XREFs of sub_1800270F4 @ 0x1800270F4
 * Callers:
 *     sub_180024FA0 @ 0x180024FA0 (sub_180024FA0.c)
 *     sub_180282300 @ 0x180282300 (sub_180282300.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800270F4(IUnknown *a1)
{
  __int64 v1; // rsi
  void *v2; // rdi
  LPARAM lParam[2]; // [rsp+20h] [rbp-10h] BYREF
  void *ppvOut; // [rsp+58h] [rbp+28h] BYREF
  __int64 v6; // [rsp+60h] [rbp+30h] BYREF
  LPARAM v7; // [rsp+68h] [rbp+38h] BYREF

  ppvOut = 0LL;
  IUnknown_QueryService(a1, &stru_1805F6A78, &stru_1805F6A88, &ppvOut);
  v1 = 0LL;
  if ( ppvOut )
  {
    if ( (*(int (__fastcall **)(void *, LPARAM *))(*(_QWORD *)ppvOut + 40LL))(ppvOut, &v7) >= 0 )
    {
      v6 = 0LL;
      lParam[0] = (LPARAM)&v6;
      lParam[1] = v7;
      EnumWindows(EnumFunc, (LPARAM)lParam);
      v1 = v6;
    }
    v2 = ppvOut;
    if ( ppvOut )
    {
      ppvOut = 0LL;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v2 + 16LL))(v2);
    }
  }
  return v1;
}
