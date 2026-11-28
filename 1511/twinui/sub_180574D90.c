/*
 * XREFs of sub_180574D90 @ 0x180574D90
 * Callers:
 *     <none>
 * Callees:
 *     sub_18005AB58 @ 0x18005AB58 (sub_18005AB58.c)
 *     sub_18005AB88 @ 0x18005AB88 (sub_18005AB88.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180574D90(__int64 a1, unsigned int a2)
{
  int v4; // ebx
  __int64 v5; // rsi
  HANDLE MutexW; // [rsp+50h] [rbp+18h] BYREF

  MutexW = CreateMutexW(0LL, 0, L"__EXTENSION_POINTS_STATE_MUTEX__");
  v4 = sub_18005AB58(&MutexW);
  if ( v4 >= 0 )
  {
    v5 = *(_QWORD *)(a1 + 40);
    *(_BYTE *)(a1 + 584) = 1;
    v4 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, __int64))(*(_QWORD *)v5 + 56LL))(v5, a1, a2, a1 + 56);
  }
  sub_18005AB88(&MutexW);
  return (unsigned int)v4;
}
