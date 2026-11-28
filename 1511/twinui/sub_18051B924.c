/*
 * XREFs of sub_18051B924 @ 0x18051B924
 * Callers:
 *     sub_18051B870 @ 0x18051B870 (sub_18051B870.c)
 *     sub_18051B9FC @ 0x18051B9FC (sub_18051B9FC.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18051B924(__int64 a1, __int64 a2)
{
  HRESULT v4; // ebx
  void *v5; // rdi
  __int64 v7; // [rsp+50h] [rbp+20h] BYREF
  void *ppvOut; // [rsp+60h] [rbp+30h] BYREF
  __int64 v9; // [rsp+68h] [rbp+38h] BYREF

  ppvOut = 0LL;
  v7 = 0LL;
  sub_1800CA7D0((__int64 *)&ppvOut);
  v4 = IUnknown_QueryService(*(IUnknown **)(a1 + 8), &guidService, &stru_1805F6B00, &ppvOut);
  if ( v4 >= 0 )
  {
    v5 = ppvOut;
    v9 = 0LL;
    sub_180008184(&v7);
    v4 = (*(__int64 (__fastcall **)(void *, __int64 *, const GUID *, const IID *, __int64 *))(*(_QWORD *)v5 + 96LL))(
           v5,
           &v9,
           &stru_1805F6A78,
           &stru_1805F6A88,
           &v7);
    if ( v4 >= 0 )
      v4 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v7 + 72LL))(v7, a2);
  }
  sub_180008184(&v7);
  sub_1800CA7D0((__int64 *)&ppvOut);
  return (unsigned int)v4;
}
