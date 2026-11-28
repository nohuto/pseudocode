/*
 * XREFs of sub_1802AF210 @ 0x1802AF210
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     sub_180112850 @ 0x180112850 (sub_180112850.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1802AF210(__int64 a1)
{
  HRESULT v1; // ebx
  IUnknown **v3; // rax
  HRESULT v4; // eax
  void *ppvOut; // [rsp+30h] [rbp+8h] BYREF
  volatile signed __int32 *v7; // [rsp+40h] [rbp+18h] BYREF

  v1 = 0;
  if ( *(_DWORD *)(a1 + 88) )
  {
    ppvOut = 0LL;
    sub_1800CA7D0((__int64 *)&ppvOut);
    v3 = (IUnknown **)sub_180112850(a1 - 32, &v7);
    v1 = IUnknown_QueryService(*v3, &stru_1805EF420, &stru_1805EF430, &ppvOut);
    sub_1800B27BC(&v7);
    if ( v1 >= 0 )
    {
      v4 = (*(__int64 (__fastcall **)(void *, _QWORD))(*(_QWORD *)ppvOut + 64LL))(ppvOut, *(unsigned int *)(a1 + 88));
      *(_DWORD *)(a1 + 88) = 0;
      v1 = v4;
    }
    sub_1800CA7D0((__int64 *)&ppvOut);
  }
  sub_1800CA7D0((__int64 *)(a1 + 104));
  sub_1800CE624((__int64 *)(a1 + 96));
  sub_1800CA7D0((__int64 *)(a1 + 120));
  sub_1800CA7D0((__int64 *)(a1 + 112));
  sub_1800CA7D0((__int64 *)(a1 + 128));
  return (unsigned int)v1;
}
