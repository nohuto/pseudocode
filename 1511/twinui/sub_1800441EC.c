/*
 * XREFs of sub_1800441EC @ 0x1800441EC
 * Callers:
 *     sub_18005EDA4 @ 0x18005EDA4 (sub_18005EDA4.c)
 * Callees:
 *     sub_180007844 @ 0x180007844 (sub_180007844.c)
 *     sub_18002AF64 @ 0x18002AF64 (sub_18002AF64.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 */

__int64 __fastcall sub_1800441EC(__int64 *a1, __int64 a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v7; // [rsp+38h] [rbp+10h] BYREF

  v7 = a2;
  sub_180007844(a1);
  v3 = sub_18002AF64(a1, &v7);
  v4 = v3;
  if ( v3 < 0 )
    sub_1800E45D0(retaddr, 49LL, "shell\\twinui\\multitaskingview\\lib\\CustomWeakReference.h", (unsigned int)v3);
  return v4;
}
