/*
 * XREFs of ?_EnsureFolderTypeCache@@YAJXZ @ 0x18009903C
 * Callers:
 *     ?_GetOrCreateFolderTypeDescription@@YAJU_GUID@@AEBU1@PEAPEAX@Z @ 0x1800985B0 (-_GetOrCreateFolderTypeDescription@@YAJU_GUID@@AEBU1@PEAPEAX@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180066A60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?Create@CByteHashTable@@QEAAJIIIIP6AIPEBEII@Z@Z @ 0x1800BFEE8 (-Create@CByteHashTable@@QEAAJIIIIP6AIPEBEII@Z@Z.c)
 */

__int64 _EnsureFolderTypeCache(void)
{
  unsigned int v0; // ebx
  _QWORD *v2; // rax
  CByteHashTable *v3; // rax

  v0 = 0;
  if ( !g_pftdCache )
  {
    v2 = DirectUI::HAllocAndZero((DirectUI *)0x28);
    if ( v2 )
    {
      v2[1] = 0LL;
      v2[2] = 0LL;
      *v2 = 0LL;
      v2[3] = 0LL;
      *((_DWORD *)v2 + 8) = 0;
      g_pftdCache = (CByteHashTable *)v2;
    }
    else
    {
      v2 = 0LL;
      g_pftdCache = 0LL;
    }
    if ( !v2 )
      return (unsigned int)-2147024882;
    if ( (int)CByteHashTable::Create((CByteHashTable *)v2, 0x35u, 8u, 4u, 8u, 0LL) < 0 )
    {
      if ( g_pftdCache )
        CZeroInitNew::operator delete(g_pftdCache);
      v3 = 0LL;
      g_pftdCache = 0LL;
    }
    else
    {
      v3 = g_pftdCache;
    }
    if ( !v3 )
      return (unsigned int)-2147024882;
  }
  return v0;
}
