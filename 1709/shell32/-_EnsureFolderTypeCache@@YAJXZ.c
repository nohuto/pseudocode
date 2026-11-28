/*
 * XREFs of ?_EnsureFolderTypeCache@@YAJXZ @ 0x1800857CC
 * Callers:
 *     ?_GetOrCreateFolderTypeDescription@@YAJU_GUID@@AEBU1@PEAPEAX@Z @ 0x18009FE5C (-_GetOrCreateFolderTypeDescription@@YAJU_GUID@@AEBU1@PEAPEAX@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?Create@CByteHashTable@@QEAAJIIIIP6AIPEBEII@Z@Z @ 0x1800A24D4 (-Create@CByteHashTable@@QEAAJIIIIP6AIPEBEII@Z@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801040B0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1801044B8 (memset_0.c)
 */

__int64 _EnsureFolderTypeCache(void)
{
  unsigned int v0; // ebx
  _QWORD *v2; // rax
  _QWORD *v3; // rdi
  CByteHashTable *v4; // rax

  v0 = 0;
  if ( !g_pftdCache )
  {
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
      g_pftdCache = (CByteHashTable *)v3;
    }
    else
    {
      v3 = 0LL;
      g_pftdCache = 0LL;
    }
    if ( !v3 )
      return (unsigned int)-2147024882;
    if ( CByteHashTable::Create((CByteHashTable *)v3, 0x35u, 8u, 4u, 8u, 0LL) < 0 )
    {
      if ( g_pftdCache )
        CZeroInitNew::operator delete(g_pftdCache);
      v4 = 0LL;
      g_pftdCache = 0LL;
    }
    else
    {
      v4 = g_pftdCache;
    }
    if ( !v4 )
      return (unsigned int)-2147024882;
  }
  return v0;
}
