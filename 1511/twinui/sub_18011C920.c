/*
 * XREFs of sub_18011C920 @ 0x18011C920
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_180112850 @ 0x180112850 (sub_180112850.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18011C920(__int64 a1)
{
  __int64 v2; // rbp
  IUnknown **v3; // rax
  HRESULT v4; // ebx
  void *ppvOut; // [rsp+50h] [rbp+8h] BYREF
  volatile signed __int32 *v7; // [rsp+58h] [rbp+10h] BYREF

  v2 = 0LL;
  ppvOut = 0LL;
  sub_1800CA7D0((__int64 *)&ppvOut);
  v3 = (IUnknown **)sub_180112850(a1 - 32, &v7);
  v4 = IUnknown_QueryService(*v3, &stru_1805EF420, &stru_1805EF430, &ppvOut);
  sub_1800B27BC(&v7);
  if ( v4 >= 0 )
  {
    if ( a1 != 32 )
      v2 = a1 + 48;
    v4 = (*(__int64 (__fastcall **)(void *, __int64, void *, __int64, __int64))(*(_QWORD *)ppvOut + 56LL))(
           ppvOut,
           28LL,
           &unk_18060F640,
           v2,
           a1 + 88);
  }
  sub_1800CA7D0((__int64 *)&ppvOut);
  return (unsigned int)v4;
}
