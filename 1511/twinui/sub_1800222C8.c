/*
 * XREFs of sub_1800222C8 @ 0x1800222C8
 * Callers:
 *     sub_180022354 @ 0x180022354 (sub_180022354.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800222C8(__int64 a1, __int64 a2, __int64 a3)
{
  HRESULT v5; // ebx
  void *ppvOut; // [rsp+38h] [rbp+10h] BYREF

  ppvOut = 0LL;
  sub_180008184((__int64 *)&ppvOut);
  v5 = IUnknown_QueryService(*(IUnknown **)(a1 + 8), &stru_1805F0370, &stru_1805F0360, &ppvOut);
  if ( v5 >= 0 )
    v5 = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)ppvOut + 64LL))(ppvOut, a3);
  sub_180008184((__int64 *)&ppvOut);
  return (unsigned int)v5;
}
