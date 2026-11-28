/*
 * XREFs of ?Search@?$CDSA_Base@UNOTIFYREGISTERDATA@CNotifySubclassWndProc@@@@QEBAHPEBUNOTIFYREGISTERDATA@CNotifySubclassWndProc@@HP6AH00_J@Z1I@Z @ 0x180089148
 * Callers:
 *     ?_RegisterWindow@CNotifySubclassWndProc@@IEAAXPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@JHI_JPEAI@Z @ 0x180088FF4 (-_RegisterWindow@CNotifySubclassWndProc@@IEAAXPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@JHI_JPEAI@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x180076DE0 (DSA_GetItemPtr.c)
 */

__int64 __fastcall CDSA_Base<CNotifySubclassWndProc::NOTIFYREGISTERDATA>::Search(
        HDSA *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        char a6)
{
  int v6; // ebx
  int v9; // ebp
  unsigned int v10; // esi
  int v11; // ecx
  int v12; // ebp
  int v13; // r14d
  int v14; // edi
  int v16; // esi

  v6 = 0;
  if ( *a1 )
    v9 = *(_DWORD *)*a1;
  else
    v9 = 0;
  if ( (a6 & 1) == 0 )
  {
    if ( v9 > 0 )
    {
      do
      {
        if ( *(_DWORD *)(a2 + 12) == *((_DWORD *)g_pfn_DSA_GetItemPtr(*a1, v6) + 3) )
          return (unsigned int)v6;
        ++v6;
      }
      while ( v6 < v9 );
    }
    return 0xFFFFFFFFLL;
  }
  v10 = -1;
  v11 = 0;
  v12 = v9 - 1;
  v13 = 0;
  v14 = 0;
  if ( v12 < 0 )
  {
LABEL_5:
    if ( (a6 & 6) != 0 )
    {
      v10 = v14;
      if ( v11 > 0 )
        return (unsigned int)v13;
    }
    return v10;
  }
  while ( 1 )
  {
    v14 = (v13 + v12) / 2;
    v11 = *(_DWORD *)(a2 + 12) - *((_DWORD *)g_pfn_DSA_GetItemPtr(*a1, v14) + 3);
    if ( v11 >= 0 )
      break;
    v12 = v14 - 1;
LABEL_19:
    if ( v13 > v12 )
      goto LABEL_5;
  }
  if ( v11 > 0 )
  {
    v13 = v14 + 1;
    goto LABEL_19;
  }
  if ( v14 > 0 )
  {
    do
    {
      v16 = v14 - 1;
      if ( *(_DWORD *)(a2 + 12) != *((_DWORD *)g_pfn_DSA_GetItemPtr(*a1, v14 - 1) + 3) )
        break;
      --v14;
    }
    while ( v16 > 0 );
  }
  return (unsigned int)v14;
}
