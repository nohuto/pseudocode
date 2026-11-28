/*
 * XREFs of sub_180049970 @ 0x180049970
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18004993C @ 0x18004993C (sub_18004993C.c)
 *     sub_1800499EC @ 0x1800499EC (sub_1800499EC.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 */

__int64 __fastcall sub_180049970(__int64 a1, int a2)
{
  bool v2; // zf
  __int64 v4; // rbx
  int v5; // eax
  unsigned int v6; // edi
  void *retaddr; // [rsp+28h] [rbp+0h]

  v2 = *(_QWORD *)(a1 + 24) == 0LL;
  *(_BYTE *)(a1 + 64) = a2 == 1;
  if ( v2 || a2 == 1 )
    return 0LL;
  v4 = a1 - 72;
  sub_18004993C(a1 - 72);
  v5 = sub_1800499EC(v4, 3LL);
  v6 = v5;
  if ( v5 >= 0 )
  {
    sub_180008184((__int64 *)(v4 + 96));
    return 0LL;
  }
  sub_1800E45D0(
    retaddr,
    274LL,
    "shell\\twinui\\transitioncoordinator\\lib\\transitioncoordinator.cpp",
    (unsigned int)v5);
  sub_180008184((__int64 *)(v4 + 96));
  return v6;
}
