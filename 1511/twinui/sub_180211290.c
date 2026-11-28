/*
 * XREFs of sub_180211290 @ 0x180211290
 * Callers:
 *     sub_180213B90 @ 0x180213B90 (sub_180213B90.c)
 * Callees:
 *     sub_18012B434 @ 0x18012B434 (sub_18012B434.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180211290(__int64 a1, _QWORD *a2)
{
  HRESULT v4; // ebx
  LPVOID ppv; // [rsp+58h] [rbp+10h] BYREF

  *a2 = 0LL;
  ppv = 0LL;
  sub_18012B434((volatile signed __int32 **)&ppv);
  v4 = CoCreateInstance(&stru_1806A69D0, 0LL, 1u, &stru_1805EEB80, &ppv);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(LPVOID, __int64))(*(_QWORD *)ppv + 40LL))(ppv, a1);
    if ( v4 >= 0 )
      v4 = (**(__int64 (__fastcall ***)(LPVOID, const IID *, _QWORD *))ppv)(ppv, &stru_18061F928, a2);
  }
  sub_18012B434((volatile signed __int32 **)&ppv);
  return (unsigned int)v4;
}
