/*
 * XREFs of sub_18016F3D0 @ 0x18016F3D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18016F3D0(__int64 a1, int a2)
{
  __int64 result; // rax

  result = *(unsigned int *)(a1 + 104);
  *(_DWORD *)(a1 + 108) = result;
  *(_DWORD *)(a1 + 104) = a2;
  return result;
}
