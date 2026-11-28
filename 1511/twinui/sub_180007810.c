/*
 * XREFs of sub_180007810 @ 0x180007810
 * Callers:
 *     sub_180029C10 @ 0x180029C10 (sub_180029C10.c)
 *     sub_18002DBC0 @ 0x18002DBC0 (sub_18002DBC0.c)
 *     sub_18002E010 @ 0x18002E010 (sub_18002E010.c)
 *     sub_18011639C @ 0x18011639C (sub_18011639C.c)
 * Callees:
 *     sub_180044284 @ 0x180044284 (sub_180044284.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 */

__int64 __fastcall sub_180007810(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rcx
  int v4; // eax
  unsigned int v5; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v3 = *(_QWORD *)(a1 + 16);
  if ( !v3 )
    return 2147943568LL;
  v4 = sub_180044284(v3, a2, a3);
  v5 = v4;
  if ( v4 < 0 )
    sub_1800E45D0(retaddr, 32LL, "shell\\twinui\\multitaskingview\\lib\\CustomWeakReference.h", (unsigned int)v4);
  return v5;
}
