/*
 * XREFs of sub_180171A10 @ 0x180171A10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180171A10(__int64 a1, _DWORD *a2)
{
  __int64 result; // rax

  *(_DWORD *)(a1 + 88) = *a2;
  result = (unsigned int)a2[1];
  *(_DWORD *)(a1 + 92) = result;
  *(_BYTE *)(a1 + 36) = 1;
  return result;
}
