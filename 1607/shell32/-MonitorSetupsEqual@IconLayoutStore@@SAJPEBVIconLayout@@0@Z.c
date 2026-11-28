/*
 * XREFs of ?MonitorSetupsEqual@IconLayoutStore@@SAJPEBVIconLayout@@0@Z @ 0x18009160C
 * Callers:
 *     ?_IsDisplayChange@CDesktopBrowser@@IEAAJXZ @ 0x1800CCB0C (-_IsDisplayChange@CDesktopBrowser@@IEAAJXZ.c)
 *     ?s_DSASearch_CompareMonitorSetup@IconLayoutStore@@CAHPEBVIconLayout@@0_J@Z @ 0x1804C4160 (-s_DSASearch_CompareMonitorSetup@IconLayoutStore@@CAHPEBVIconLayout@@0_J@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x18005AF50 (DSA_GetItemPtr.c)
 */

__int64 __fastcall IconLayoutStore::MonitorSetupsEqual(HDSA *a1, HDSA *a2)
{
  unsigned int v2; // ebx
  int v5; // edi
  int v6; // ecx
  int v7; // esi
  const RECT *ItemPtr; // rbp
  const RECT *v9; // rax

  v2 = 0;
  if ( *a1 )
    v5 = *(_DWORD *)*a1;
  else
    v5 = 0;
  if ( *a2 )
    v6 = *(_DWORD *)*a2;
  else
    v6 = 0;
  if ( v5 == v6 )
  {
    v7 = 0;
    if ( v5 > 0 )
    {
      while ( 1 )
      {
        ItemPtr = (const RECT *)g_pfn_DSA_GetItemPtr(*a1, v7);
        v9 = (const RECT *)g_pfn_DSA_GetItemPtr(*a2, v7);
        if ( !ItemPtr || !v9 )
          break;
        if ( !EqualRect(ItemPtr, v9) )
          return 1;
        if ( ++v7 >= v5 )
          return v2;
      }
      return (unsigned int)-2147467259;
    }
  }
  else
  {
    return 1;
  }
  return v2;
}
