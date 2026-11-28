/*
 * XREFs of sub_18053CC90 @ 0x18053CC90
 * Callers:
 *     sub_18053B05C @ 0x18053B05C (sub_18053B05C.c)
 * Callees:
 *     sub_18053CE38 @ 0x18053CE38 (sub_18053CE38.c)
 */

__int64 __fastcall sub_18053CC90(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  bool v4; // sf
  __int64 result; // rax
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  *(_DWORD *)(a1 + 16) = 1;
  v2 = 0LL;
  *(_QWORD *)a1 = off_18069F348;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 32) = a2;
  v4 = (int)sub_18053CE38(a1, a2, &v6) < 0;
  result = a1;
  if ( !v4 )
    v2 = v6;
  *(_QWORD *)(a1 + 24) = v2;
  return result;
}
