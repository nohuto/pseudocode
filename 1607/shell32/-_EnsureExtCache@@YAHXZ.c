/*
 * XREFs of ?_EnsureExtCache@@YAHXZ @ 0x180079B68
 * Callers:
 *     ?_SetExtApproved@@YAXAEBU_GUID@@0W4ExtLoadPolicy@@@Z @ 0x180079ABC (-_SetExtApproved@@YAXAEBU_GUID@@0W4ExtLoadPolicy@@@Z.c)
 * Callees:
 *     ?_IsExtCacheValid@@YAHXZ @ 0x180079C34 (-_IsExtCacheValid@@YAHXZ.c)
 *     ?_FlushExtCacheExclusive@@YAXH@Z @ 0x180079CAC (-_FlushExtCacheExclusive@@YAXH@Z.c)
 *     ?Create@CByteHashTable@@QEAAJIIIIP6AIPEBEII@Z@Z @ 0x1800C884C (-Create@CByteHashTable@@QEAAJIIIIP6AIPEBEII@Z@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801A36B4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 */

__int64 _EnsureExtCache(void)
{
  int v0; // ecx
  unsigned int v1; // ebx
  _QWORD *v2; // rax
  _QWORD *v3; // rdi
  int v4; // ecx

  v1 = 0;
  if ( (unsigned int)_IsExtCacheValid() )
  {
LABEL_7:
    if ( g_pExtCache )
      return 1;
    return v1;
  }
  _FlushExtCacheExclusive(v0);
  v2 = operator new(0x28uLL, (const struct std::nothrow_t *)&TLV::nothrow);
  v3 = v2;
  if ( v2 )
  {
    memset_0(v2, 0, 0x28uLL);
    v3[1] = 0LL;
    v3[2] = 0LL;
    *v3 = 0LL;
    v3[3] = 0LL;
    *((_DWORD *)v3 + 8) = 0;
    g_pExtCache = (CByteHashTable *)v3;
  }
  else
  {
    v3 = 0LL;
    g_pExtCache = 0LL;
  }
  if ( v3 )
  {
    if ( (int)CByteHashTable::Create((CByteHashTable *)v3, 0, 4u, 4u, 4u, 0LL) < 0 )
    {
      _FlushExtCacheExclusive(v4);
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
