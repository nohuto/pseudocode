/*
 * XREFs of sub_180175AD2 @ 0x180175AD2
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180175AD2(__int64 a1, __int64 a2)
{
  __int64 v2; // rcx

  v2 = *(_QWORD *)(a2 + 64) + 16LL;
  *(_DWORD *)(v2 + 52) = -1073741823;
  return sub_1800B27BC((volatile signed __int32 **)(v2 + 8));
}
