/*
 * XREFs of sub_180492010 @ 0x180492010
 * Callers:
 *     sub_180490890 @ 0x180490890 (sub_180490890.c)
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180492010(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  int v3; // eax
  unsigned int v4; // ebx
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v7; // [rsp+40h] [rbp+8h] BYREF

  v2 = *(_QWORD *)(a1 + 240);
  v7 = 0LL;
  v3 = (*(__int64 (__fastcall **)(__int64, __int64 *, const GUID *, const IID *, __int64))(*(_QWORD *)v2 + 96LL))(
         v2,
         &v7,
         &stru_1805F6A78,
         &stru_1805F6A88,
         a2);
  v4 = v3;
  if ( v3 >= 0 )
    return 0LL;
  sub_1800E45D0((int)retaddr, 1311, (int)"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp", v3);
  return v4;
}
