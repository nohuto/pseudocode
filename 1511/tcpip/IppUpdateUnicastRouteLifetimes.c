/*
 * XREFs of IppUpdateUnicastRouteLifetimes @ 0x1C00A5278
 * Callers:
 *     Ipv6pResetAutoConfiguredRoutes @ 0x1C00A5068 (Ipv6pResetAutoConfiguredRoutes.c)
 *     Ipv4pResetAutoConfiguredRoutes @ 0x1C00A8698 (Ipv4pResetAutoConfiguredRoutes.c)
 *     Ipv6pAdvertiseRoute @ 0x1C01738D0 (Ipv6pAdvertiseRoute.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IppUpdateUnicastRouteLifetimes(__int64 a1, __int64 a2, _DWORD *a3, unsigned int *a4)
{
  __int64 v5; // rdx
  __int64 result; // rax
  unsigned int v7; // edx
  unsigned int v8; // ecx

  if ( (*(_BYTE *)(a2 + 28) & 4) != 0 || (unsigned int)(*(_DWORD *)(a2 + 100) - 1) > 0xFFFFFFFD )
  {
    *a4 = *(_DWORD *)(a2 + 100);
    result = *(unsigned int *)(a2 + 104);
    goto LABEL_9;
  }
  v5 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
  result = *(unsigned int *)(a2 + 104);
  v7 = *(_DWORD *)(a2 + 92) - ((v5 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v5) >> 1)) >> 8);
  if ( v7 > 0x7FFFFFFF )
    v7 = 0;
  *a4 = v7;
  if ( !(_DWORD)result )
    goto LABEL_10;
  if ( (_DWORD)result != -1 )
  {
    v8 = *(_DWORD *)(a2 + 100) - v7;
    if ( (unsigned int)result > v8 )
    {
      result = (unsigned int)result - v8;
LABEL_9:
      *a3 = result;
      return result;
    }
LABEL_10:
    *a3 = 0;
    return result;
  }
  *a3 = -1;
  return result;
}
