/*
 * XREFs of sub_1800B8D40 @ 0x1800B8D40
 * Callers:
 *     sub_18004A584 @ 0x18004A584 (sub_18004A584.c)
 *     sub_1800B8A10 @ 0x1800B8A10 (sub_1800B8A10.c)
 *     sub_18011E9E0 @ 0x18011E9E0 (sub_18011E9E0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800B8D40(__int64 a1)
{
  __int64 v2; // rsi
  LPMALLOC v4; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0LL;
  if ( CoGetMalloc(1u, &v4) >= 0 )
  {
    v2 = ((__int64 (__fastcall *)(LPMALLOC, __int64))v4->GetSize)(v4, a1);
    ((void (__fastcall *)(LPMALLOC))v4->Release)(v4);
  }
  return v2;
}
