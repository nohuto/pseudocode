/*
 * XREFs of sub_1800575D0 @ 0x1800575D0
 * Callers:
 *     sub_180057270 @ 0x180057270 (sub_180057270.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800575D0(IUnknown *a1, const GUID *a2)
{
  HRESULT v2; // esi
  void *ppvOut; // [rsp+40h] [rbp+18h] BYREF

  v2 = IUnknown_QueryService(a1, a2, &iid, &ppvOut);
  if ( v2 >= 0 )
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  return (unsigned int)v2;
}
