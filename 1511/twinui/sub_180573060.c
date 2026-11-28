/*
 * XREFs of sub_180573060 @ 0x180573060
 * Callers:
 *     <none>
 * Callees:
 *     sub_18005AB58 @ 0x18005AB58 (sub_18005AB58.c)
 *     sub_18005AB88 @ 0x18005AB88 (sub_18005AB88.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180573060(__int64 a1)
{
  int v2; // ebx
  __int64 v3; // rsi
  HANDLE MutexW; // [rsp+38h] [rbp+10h] BYREF

  MutexW = CreateMutexW(0LL, 0, L"__EXTENSION_POINTS_STATE_MUTEX__");
  v2 = sub_18005AB58(&MutexW);
  if ( v2 >= 0 )
  {
    v3 = *(_QWORD *)(a1 + 40);
    *(_BYTE *)(a1 + 584) = 1;
    v2 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v3 + 40LL))(v3, a1, a1 + 56);
  }
  sub_18005AB88(&MutexW);
  return (unsigned int)v2;
}
