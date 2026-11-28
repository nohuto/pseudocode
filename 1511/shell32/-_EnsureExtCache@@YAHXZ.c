/*
 * XREFs of ?_EnsureExtCache@@YAHXZ @ 0x1800BC56C
 * Callers:
 *     ?_SetExtApproved@@YAXAEBU_GUID@@0W4ExtLoadPolicy@@@Z @ 0x1800BC4C0 (-_SetExtApproved@@YAXAEBU_GUID@@0W4ExtLoadPolicy@@@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180066A60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?_IsExtCacheValid@@YAHXZ @ 0x1800BC614 (-_IsExtCacheValid@@YAHXZ.c)
 *     ?_FlushExtCacheExclusive@@YAXH@Z @ 0x1800BCA98 (-_FlushExtCacheExclusive@@YAXH@Z.c)
 *     ?Create@CByteHashTable@@QEAAJIIIIP6AIPEBEII@Z@Z @ 0x1800BFEE8 (-Create@CByteHashTable@@QEAAJIIIIP6AIPEBEII@Z@Z.c)
 */

__int64 _EnsureExtCache(void)
{
  int v0; // ecx
  unsigned int v1; // ebx
  _QWORD *v2; // rax
  int v3; // ecx

  v1 = 0;
  if ( (unsigned int)_IsExtCacheValid() )
  {
LABEL_7:
    if ( g_pExtCache )
      return 1;
    return v1;
  }
  _FlushExtCacheExclusive(v0);
  v2 = DirectUI::HAllocAndZero((DirectUI *)0x28);
  if ( v2 )
  {
    v2[1] = 0LL;
    v2[2] = 0LL;
    *v2 = 0LL;
    v2[3] = 0LL;
    *((_DWORD *)v2 + 8) = 0;
    g_pExtCache = (CByteHashTable *)v2;
  }
  else
  {
    v2 = 0LL;
    g_pExtCache = 0LL;
  }
  if ( v2 )
  {
    if ( (int)CByteHashTable::Create((CByteHashTable *)v2, 0, 4u, 4u, 4u, 0LL) < 0 )
    {
      _FlushExtCacheExclusive(v3);
    }
    else
    {
      g_lProcessExtCount = SHGlobalCounterGetValue(GLOBALCOUNTER_RESTRICTIONS);
      g_cTicksExtCount = GetTickCount();
    }
    goto LABEL_7;
  }
  return v1;
}
