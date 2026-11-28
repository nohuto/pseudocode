/*
 * XREFs of sub_1802F8078 @ 0x1802F8078
 * Callers:
 *     sub_1802F7A30 @ 0x1802F7A30 (sub_1802F7A30.c)
 *     sub_1802FF3D0 @ 0x1802FF3D0 (sub_1802FF3D0.c)
 * Callees:
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 */

__int64 __fastcall sub_1802F8078(_DWORD *a1, __int64 a2)
{
  unsigned int v2; // ebx

  v2 = 1;
  if ( *(_DWORD *)a2 == 1 )
  {
    *(_DWORD *)a2 = 2;
    sub_1800B27BC((volatile signed __int32 **)(a2 + 8));
    ++a1[2];
    --*a1;
  }
  else
  {
    return 0;
  }
  return v2;
}
