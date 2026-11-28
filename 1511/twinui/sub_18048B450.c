/*
 * XREFs of sub_18048B450 @ 0x18048B450
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18048B778 @ 0x18048B778 (sub_18048B778.c)
 */

__int64 __fastcall sub_18048B450(__int64 a1, __int64 a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  int v6; // edx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  v4 = sub_18048B778((IUnknown *)(a1 - 16));
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 29;
LABEL_3:
    sub_1800E45D0((int)retaddr, v6, (int)"shell\\twinui\\picker\\cachedfileupdateactivator.cpp", v4);
    return v5;
  }
  v4 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(**(_QWORD **)(a1 + 48) + 112LL))(
         *(_QWORD *)(a1 + 48),
         a2,
         0LL);
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 30;
    goto LABEL_3;
  }
  return 0LL;
}
