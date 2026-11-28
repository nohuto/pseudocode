/*
 * XREFs of sub_1800499B0 @ 0x1800499B0
 * Callers:
 *     sub_180015F2C @ 0x180015F2C (sub_180015F2C.c)
 * Callees:
 *     sub_18004993C @ 0x18004993C (sub_18004993C.c)
 *     sub_1800499EC @ 0x1800499EC (sub_1800499EC.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 */

__int64 __fastcall sub_1800499B0(__int64 a1)
{
  __int64 v1; // rbx
  int v2; // eax
  unsigned int v3; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( !*(_BYTE *)(a1 + 72) )
    return 0LL;
  v1 = a1 - 64;
  sub_18004993C(a1 - 64);
  v2 = sub_1800499EC(v1, 0LL);
  v3 = v2;
  if ( v2 >= 0 )
    return 0LL;
  sub_1800E45D0(
    retaddr,
    256LL,
    "shell\\twinui\\transitioncoordinator\\lib\\transitioncoordinator.cpp",
    (unsigned int)v2);
  return v3;
}
