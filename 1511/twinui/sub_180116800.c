/*
 * XREFs of sub_180116800 @ 0x180116800
 * Callers:
 *     sub_1801160C0 @ 0x1801160C0 (sub_1801160C0.c)
 *     sub_18011639C @ 0x18011639C (sub_18011639C.c)
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1801145FC @ 0x1801145FC (sub_1801145FC.c)
 */

__int64 __fastcall sub_180116800(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  __int64 v3; // rcx
  int v4; // eax
  unsigned int v5; // ebx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  v3 = *(_QWORD *)(a1 + 16);
  if ( !v3 )
    return 2147943568LL;
  v4 = sub_1801145FC(v3, a2, a3);
  v5 = v4;
  if ( v4 < 0 )
    sub_1800E45D0((int)retaddr, 32, (int)"shell\\twinui\\multitaskingview\\lib\\CustomWeakReference.h", v4);
  return v5;
}
