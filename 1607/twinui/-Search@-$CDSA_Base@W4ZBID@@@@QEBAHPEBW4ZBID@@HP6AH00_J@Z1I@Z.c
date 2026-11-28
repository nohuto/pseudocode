/*
 * XREFs of ?Search@?$CDSA_Base@W4ZBID@@@@QEBAHPEBW4ZBID@@HP6AH00_J@Z1I@Z @ 0x180192048
 * Callers:
 *     ?AddBandDependency@CBandWorkArea@@UEAAJW4ZBID@@@Z @ 0x1800E4DE0 (-AddBandDependency@CBandWorkArea@@UEAAJW4ZBID@@@Z.c)
 *     ?RemoveBandDependency@CBandWorkArea@@UEAAJW4ZBID@@@Z @ 0x180404E30 (-RemoveBandDependency@CBandWorkArea@@UEAAJW4ZBID@@@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x1801A3B20 (DSA_GetItemPtr.c)
 */

__int64 __fastcall CDSA_Base<enum ZBID>::Search(HDSA *a1, _DWORD *a2, __int64 a3, __int64 a4, __int64 a5, char a6)
{
  unsigned int v6; // ebx
  int v9; // ebp
  unsigned int v11; // esi
  int v12; // eax
  int v13; // ebp
  int v14; // r14d
  int v15; // edi
  int v16; // esi

  v6 = 0;
  if ( *a1 )
    v9 = *(_DWORD *)*a1;
  else
    v9 = 0;
  if ( (a6 & 1) == 0 )
  {
    if ( v9 <= 0 )
      return 0xFFFFFFFFLL;
    while ( *(_DWORD *)g_pfn_DSA_GetItemPtr(*a1, v6) != *a2 )
    {
      if ( (int)++v6 >= v9 )
        return 0xFFFFFFFFLL;
    }
    return v6;
  }
  v11 = -1;
  v12 = 0;
  v13 = v9 - 1;
  v14 = 0;
  v15 = 0;
  if ( v13 < 0 )
  {
LABEL_17:
    if ( (a6 & 6) != 0 )
    {
      v11 = v15;
      if ( v12 > 0 )
        return (unsigned int)v14;
    }
    return v11;
  }
  while ( 1 )
  {
    v15 = (v14 + v13) / 2;
    v12 = *(_DWORD *)g_pfn_DSA_GetItemPtr(*a1, v15) - *a2;
    if ( v12 >= 0 )
      break;
    v13 = v15 - 1;
LABEL_16:
    if ( v14 > v13 )
      goto LABEL_17;
  }
  if ( v12 > 0 )
  {
    v14 = v15 + 1;
    goto LABEL_16;
  }
  if ( v15 > 0 )
  {
    do
    {
      v16 = v15 - 1;
      if ( *(_DWORD *)g_pfn_DSA_GetItemPtr(*a1, v15 - 1) != *a2 )
        break;
      --v15;
    }
    while ( v16 > 0 );
  }
  return (unsigned int)v15;
}
