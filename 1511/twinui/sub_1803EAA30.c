/*
 * XREFs of sub_1803EAA30 @ 0x1803EAA30
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1800FB1C0 @ 0x1800FB1C0 (sub_1800FB1C0.c)
 */

__int64 __fastcall sub_1803EAA30(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  __int64 v3; // rcx
  int v5; // eax
  unsigned int v6; // ebx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  v3 = *(_QWORD *)(a1 + 16);
  if ( !v3 )
    return 2147943568LL;
  v5 = sub_1800FB1C0(v3, a2, a3);
  v6 = v5;
  if ( v5 < 0 )
    sub_1800E45D0((int)retaddr, 32, (int)"shell\\twinui\\multitaskingview\\lib\\CustomWeakReference.h", v5);
  return v6;
}
