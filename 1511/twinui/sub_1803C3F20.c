/*
 * XREFs of sub_1803C3F20 @ 0x1803C3F20
 * Callers:
 *     <none>
 * Callees:
 *     sub_180009970 @ 0x180009970 (sub_180009970.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1803C3F20(__int64 a1, unsigned int a2, unsigned int a3)
{
  __int64 v3; // rsi
  int v8; // eax
  unsigned int v9; // ebx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  v3 = *(_QWORD *)(a1 + 208);
  if ( !v3 )
    return 2147943568LL;
  if ( (*(unsigned __int8 (__fastcall **)(_QWORD))(*(_QWORD *)v3 + 88LL))(*(_QWORD *)(a1 + 208)) )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 208) + 56LL))(*(_QWORD *)(a1 + 208), a3);
    return 0LL;
  }
  v8 = sub_180009970(a1, a2, 0);
  v9 = v8;
  if ( v8 >= 0 )
    return 0LL;
  sub_1800E45D0((int)retaddr, 191, (int)"shell\\twinui\\launcher\\valance\\lib\\xamllauncher.cpp", v8);
  return v9;
}
