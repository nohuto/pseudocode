/*
 * XREFs of ?EnsureFileClassTables@@YA_NXZ @ 0x1800BB594
 * Callers:
 *     ?_LookupForSet@@YAPEAUFILECLASSENTRY@@PEBG@Z @ 0x1800BB388 (-_LookupForSet@@YAPEAUFILECLASSENTRY@@PEBG@Z.c)
 *     SetFileClassHandler @ 0x18042E1E0 (SetFileClassHandler.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180066A60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?FlushFileClassExclusive@@YAX_N@Z @ 0x1800BB470 (-FlushFileClassExclusive@@YAX_N@Z.c)
 *     ?VerifyFileClassTablesAreCurrent@@YA_NXZ @ 0x1800BB5E8 (-VerifyFileClassTablesAreCurrent@@YA_NXZ.c)
 *     ?Create@CByteHashTable@@QEAAJIIIIP6AIPEBEII@Z@Z @ 0x1800BFEE8 (-Create@CByteHashTable@@QEAAJIIIIP6AIPEBEII@Z@Z.c)
 */

char EnsureFileClassTables(void)
{
  char v0; // di
  _QWORD *v2; // rax
  _QWORD *v3; // rbx
  CByteHashTable **v4; // rax
  void **v5; // rax
  _QWORD *v6; // rax
  _QWORD *v7; // rbx
  CByteHashTable **v8; // rax
  void **v9; // rax
  int *v10; // rbx

  v0 = 0;
  if ( !VerifyFileClassTablesAreCurrent() )
  {
    FlushFileClassExclusive();
    v2 = DirectUI::HAllocAndZero((DirectUI *)0x28);
    v3 = v2;
    if ( v2 )
    {
      v2[1] = 0LL;
      v2[2] = 0LL;
      *v2 = 0LL;
      v2[3] = 0LL;
      *((_DWORD *)v2 + 8) = 0;
    }
    else
    {
      v3 = 0LL;
    }
    *(_QWORD *)Global_WindowsStorage_Untyped_pFileClassCacheTable() = v3;
    if ( *(_QWORD *)Global_WindowsStorage_Untyped_pFileClassCacheTable() )
    {
      v4 = (CByteHashTable **)Global_WindowsStorage_Untyped_pFileClassCacheTable();
      if ( (int)CByteHashTable::Create(
                  *v4,
                  0,
                  0x48u,
                  2u,
                  8u,
                  (unsigned int (*)(const unsigned __int8 *, unsigned int, unsigned int))FileClassCalculateHashKeyCallback) < 0 )
      {
        v5 = (void **)Global_WindowsStorage_Untyped_pFileClassCacheTable();
        if ( *v5 )
          CZeroInitNew::operator delete(*v5);
        *(_QWORD *)Global_WindowsStorage_Untyped_pFileClassCacheTable() = 0LL;
      }
    }
    v6 = DirectUI::HAllocAndZero((DirectUI *)0x28);
    v7 = v6;
    if ( v6 )
    {
      v6[1] = 0LL;
      v6[2] = 0LL;
      *v6 = 0LL;
      v6[3] = 0LL;
      *((_DWORD *)v6 + 8) = 0;
    }
    else
    {
      v7 = 0LL;
    }
    *(_QWORD *)Global_WindowsStorage_Untyped_pFileHanderMap() = v7;
    if ( *(_QWORD *)Global_WindowsStorage_Untyped_pFileHanderMap() )
    {
      v8 = (CByteHashTable **)Global_WindowsStorage_Untyped_pFileHanderMap();
      if ( (int)CByteHashTable::Create(
                  *v8,
                  0,
                  0x14u,
                  2u,
                  4u,
                  (unsigned int (*)(const unsigned __int8 *, unsigned int, unsigned int))FileClassCalculateHashKeyCallback) < 0 )
      {
        v9 = (void **)Global_WindowsStorage_Untyped_pFileHanderMap();
        if ( *v9 )
          CZeroInitNew::operator delete(*v9);
        *(_QWORD *)Global_WindowsStorage_Untyped_pFileHanderMap() = 0LL;
      }
    }
    v10 = (int *)Global_WindowsStorage_lProcessClassCount();
    *v10 = SHGlobalCounterGetValue(GLOBALCOUNTER_QUERYASSOCIATIONS);
  }
  if ( *(_QWORD *)Global_WindowsStorage_Untyped_pFileClassCacheTable()
    && *(_QWORD *)Global_WindowsStorage_Untyped_pFileHanderMap() )
  {
    return 1;
  }
  return v0;
}
