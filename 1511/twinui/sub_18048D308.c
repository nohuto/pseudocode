/*
 * XREFs of sub_18048D308 @ 0x18048D308
 * Callers:
 *     sub_18048D138 @ 0x18048D138 (sub_18048D138.c)
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18048CD4C @ 0x18048CD4C (sub_18048CD4C.c)
 *     sub_180492530 @ 0x180492530 (sub_180492530.c)
 */

__int64 __fastcall sub_18048D308(__int64 a1)
{
  int v2; // eax
  unsigned int v3; // ebx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  if ( !**(_QWORD **)a1 )
    return 0LL;
  sub_18048CD4C(L"CProjectionManager::_DoStartProjecting() Cleanup after errors ...");
  v2 = sub_180492530(*(_QWORD *)(a1 + 8), **(_QWORD **)a1, **(_QWORD **)(a1 + 16));
  v3 = v2;
  if ( v2 >= 0 )
    return 0LL;
  sub_1800E45D0((int)retaddr, 988, (int)"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp", v2);
  return v3;
}
