/*
 * XREFs of IppGetRouteState @ 0x1C007D2C4
 * Callers:
 *     IppIsRouteDead @ 0x1C007D294 (IppIsRouteDead.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IppGetRouteState(__int64 a1)
{
  __int64 v2; // rcx
  int v3; // edx
  unsigned __int64 v4; // r8

  v2 = *(_QWORD *)(**(_QWORD **)(a1 + 48) + 120LL);
  v3 = *(_DWORD *)(a1 + 120);
  v4 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
  if ( v3 == 1 )
  {
    if ( (unsigned int)(v4 - *(_DWORD *)(a1 + 124)) >= *(_DWORD *)(v2 + 17408) )
    {
      *(_DWORD *)(a1 + 120) = 2;
LABEL_8:
      *(_DWORD *)(a1 + 124) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
    }
  }
  else if ( v3 == 2 && (unsigned int)(v4 - *(_DWORD *)(a1 + 124)) >= *(_DWORD *)(v2 + 17404) )
  {
    *(_DWORD *)(a1 + 120) = 1;
    goto LABEL_8;
  }
  return *(unsigned int *)(a1 + 120);
}
