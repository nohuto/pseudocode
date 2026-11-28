/*
 * XREFs of sub_180204710 @ 0x180204710
 * Callers:
 *     sub_1800B6E74 @ 0x1800B6E74 (sub_1800B6E74.c)
 * Callees:
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180204710(__int64 a1, __int64 a2)
{
  HRESULT v4; // ebx
  void *ppvOut; // [rsp+30h] [rbp+8h] BYREF

  ppvOut = 0LL;
  sub_1800CA7D0((__int64 *)&ppvOut);
  v4 = IUnknown_QueryService(*(IUnknown **)(a1 + 8), &stru_1805F5350, &stru_18060F628, &ppvOut);
  if ( v4 >= 0 )
    v4 = (*(unsigned int (__fastcall **)(void *, __int64))(*(_QWORD *)ppvOut + 112LL))(ppvOut, a2) != 0 ? 0x80070512 : 0;
  sub_1800CA7D0((__int64 *)&ppvOut);
  return (unsigned int)v4;
}
