/*
 * XREFs of ?Search@?$CDSA_Base@W4ZBID@@@@QEBAHPEBW4ZBID@@HP6AH00_J@Z1I@Z @ 0x18018A498
 * Callers:
 *     ?RemoveBandDependency@CBandWorkArea@@UEAAJW4ZBID@@@Z @ 0x1802F8280 (-RemoveBandDependency@CBandWorkArea@@UEAAJW4ZBID@@@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x1800CC950 (DSA_GetItemPtr.c)
 */

__int64 __fastcall CDSA_Base<enum ZBID>::Search(
        CDSA_Base<enum ZBID> *this,
        const ZBID *pFind,
        int options,
        int (__fastcall *a4)(const ZBID *, const ZBID *, __int64),
        __int64 iStart,
        char pfnCompare)
{
  unsigned int v6; // ebx
  int cItem; // ebp
  unsigned int v11; // esi
  __int32 v12; // eax
  int v13; // ebp
  int v14; // r14d
  int v15; // edi
  int v16; // esi

  v6 = 0;
  if ( this->m_hdsa )
    cItem = this->m_hdsa->cItem;
  else
    cItem = 0;
  if ( (pfnCompare & 1) == 0 )
  {
    if ( cItem <= 0 )
      return 0xFFFFFFFFLL;
    while ( *(_DWORD *)g_pfn_DSA_GetItemPtr(this->m_hdsa, v6) != *pFind )
    {
      if ( (int)++v6 >= cItem )
        return 0xFFFFFFFFLL;
    }
    return v6;
  }
  v11 = -1;
  v12 = 0;
  v13 = cItem - 1;
  v14 = 0;
  v15 = 0;
  if ( v13 < 0 )
  {
LABEL_16:
    if ( (pfnCompare & 6) != 0 )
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
    v12 = *(_DWORD *)g_pfn_DSA_GetItemPtr(this->m_hdsa, v15) - *pFind;
    if ( v12 >= 0 )
      break;
    v13 = v15 - 1;
LABEL_15:
    if ( v14 > v13 )
      goto LABEL_16;
  }
  if ( v12 > 0 )
  {
    v14 = v15 + 1;
    goto LABEL_15;
  }
  if ( v15 > 0 )
  {
    do
    {
      v16 = v15 - 1;
      if ( *(_DWORD *)g_pfn_DSA_GetItemPtr(this->m_hdsa, v15 - 1) != *pFind )
        break;
      --v15;
    }
    while ( v16 > 0 );
  }
  return (unsigned int)v15;
}
