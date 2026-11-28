/*
 * XREFs of ?_EnsureExtCache@@YAHXZ @ 0x180095288
 * Callers:
 *     ?_SetExtApproved@@YAXAEBU_GUID@@0W4ExtLoadPolicy@@@Z @ 0x1800951E4 (-_SetExtApproved@@YAXAEBU_GUID@@0W4ExtLoadPolicy@@@Z.c)
 * Callees:
 *     ?_FlushExtCacheExclusive@@YAXH@Z @ 0x1800939E8 (-_FlushExtCacheExclusive@@YAXH@Z.c)
 *     ?_IsExtCacheValid@@YAHXZ @ 0x180095350 (-_IsExtCacheValid@@YAHXZ.c)
 *     ?Create@CByteHashTable@@QEAAJIIIIP6AIPEBEII@Z@Z @ 0x1800A24D4 (-Create@CByteHashTable@@QEAAJIIIIP6AIPEBEII@Z@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801040B0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1801044B8 (memset_0.c)
 */

__int64 _EnsureExtCache(void)
{
  int v0; // edx
  __int64 v1; // rcx
  unsigned int v2; // ebx
  _QWORD *v3; // rax
  _QWORD *v4; // rdi
  int v5; // edx
  __int64 v6; // rcx

  v2 = 0;
  if ( (unsigned int)_IsExtCacheValid() )
  {
LABEL_7:
    if ( g_pExtCache )
      return 1;
    return v2;
  }
  _FlushExtCacheExclusive(v1, v0);
  v3 = operator new(0x28uLL, (const struct std::nothrow_t *)&TLV::nothrow);
  v4 = v3;
  if ( v3 )
  {
    memset_0(v3, 0, 0x28uLL);
    v4[1] = 0LL;
    v4[2] = 0LL;
    *v4 = 0LL;
    v4[3] = 0LL;
    *((_DWORD *)v4 + 8) = 0;
    g_pExtCache = (CByteHashTable *)v4;
  }
  else
  {
    v4 = 0LL;
    g_pExtCache = 0LL;
  }
  if ( v4 )
  {
    if ( CByteHashTable::Create((CByteHashTable *)v4, 0, 4u, 4u, 4u, 0LL) < 0 )
    {
      _FlushExtCacheExclusive(v6, v5);
    }
    else
    {
      g_lProcessExtCount = SHGlobalCounterGetValue(GLOBALCOUNTER_RESTRICTIONS);
      g_cTicksExtCount = GetTickCount();
    }
    goto LABEL_7;
  }
  return v2;
}
