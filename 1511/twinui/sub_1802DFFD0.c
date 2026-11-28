/*
 * XREFs of sub_1802DFFD0 @ 0x1802DFFD0
 * Callers:
 *     sub_1802DD390 @ 0x1802DD390 (sub_1802DD390.c)
 *     sub_1802DF8D4 @ 0x1802DF8D4 (sub_1802DF8D4.c)
 * Callees:
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1802DFFD0(__int64 a1, __int64 a2, IUnknown *a3)
{
  HRESULT v5; // ebx
  void *ppvOut; // [rsp+30h] [rbp+8h] BYREF

  ppvOut = 0LL;
  sub_1800CA7D0((__int64 *)&ppvOut);
  v5 = IUnknown_QueryService(a3, &stru_1805F5350, &stru_18060F628, &ppvOut);
  if ( v5 >= 0 )
    v5 = (*(__int64 (__fastcall **)(void *, __int64, __int64))(*(_QWORD *)ppvOut + 88LL))(ppvOut, a2, 1LL);
  sub_1800CA7D0((__int64 *)&ppvOut);
  return (unsigned int)v5;
}
