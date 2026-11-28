/*
 * XREFs of ?_EnsureExtCache@@YAHXZ @ 0x1800335E4
 * Callers:
 *     ?_SetExtApproved@@YAXAEBU_GUID@@0W4ExtLoadPolicy@@@Z @ 0x180033540 (-_SetExtApproved@@YAXAEBU_GUID@@0W4ExtLoadPolicy@@@Z.c)
 * Callees:
 *     ?_FlushExtCacheExclusive@@YAXH@Z @ 0x180030D04 (-_FlushExtCacheExclusive@@YAXH@Z.c)
 *     ?_IsExtCacheValid@@YAHXZ @ 0x1800336AC (-_IsExtCacheValid@@YAHXZ.c)
 *     ?Create@CByteHashTable@@QEAAJIIIIP6AIPEBEII@Z@Z @ 0x180043630 (-Create@CByteHashTable@@QEAAJIIIIP6AIPEBEII@Z@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180108A0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x180112296 (memset_0.c)
 */

__int64 _EnsureExtCache(void)
{
  int v0; // edx
  __int64 v1; // rcx
  unsigned int v2; // ebx
  _QWORD *v4; // rax
  _QWORD *v5; // rdi
  int v6; // edx
  __int64 v7; // rcx

  v2 = 0;
  if ( (unsigned int)_IsExtCacheValid() )
  {
LABEL_2:
    if ( g_pExtCache )
      return 1;
    return v2;
  }
  _FlushExtCacheExclusive(v1, v0);
  v4 = operator new(0x28uLL, (const struct std::nothrow_t *)&TLV::nothrow);
  v5 = v4;
  if ( v4 )
  {
    memset_0(v4, 0, 0x28uLL);
    v5[1] = 0LL;
    v5[2] = 0LL;
    *v5 = 0LL;
    v5[3] = 0LL;
    *((_DWORD *)v5 + 8) = 0;
    g_pExtCache = (CByteHashTable *)v5;
  }
  else
  {
    v5 = 0LL;
    g_pExtCache = 0LL;
  }
  if ( v5 )
  {
    if ( (int)CByteHashTable::Create((CByteHashTable *)v5, 0, 4u, 4u, 4u, 0LL) < 0 )
    {
      _FlushExtCacheExclusive(v7, v6);
    }
    else
    {
      g_lProcessExtCount = SHGlobalCounterGetValue(GLOBALCOUNTER_RESTRICTIONS);
      g_cTicksExtCount = GetTickCount();
    }
    goto LABEL_2;
  }
  return v2;
}
