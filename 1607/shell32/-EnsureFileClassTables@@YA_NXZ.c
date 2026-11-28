/*
 * XREFs of ?EnsureFileClassTables@@YA_NXZ @ 0x1800890C4
 * Callers:
 *     ?_LookupForSet@@YAPEAUFILECLASSENTRY@@PEBG@Z @ 0x1800C8120 (-_LookupForSet@@YAPEAUFILECLASSENTRY@@PEBG@Z.c)
 *     SetFileClassHandler @ 0x18018E110 (SetFileClassHandler.c)
 * Callees:
 *     ?FlushFileClassExclusive@@YAX_N@Z @ 0x18002AF88 (-FlushFileClassExclusive@@YAX_N@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?Create@CByteHashTable@@QEAAJIIIIP6AIPEBEII@Z@Z @ 0x1800C884C (-Create@CByteHashTable@@QEAAJIIIIP6AIPEBEII@Z@Z.c)
 *     ?VerifyFileClassTablesAreCurrent@@YA_NXZ @ 0x1800C893C (-VerifyFileClassTablesAreCurrent@@YA_NXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801A36B4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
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
    v6 = operator new(0x28uLL, (const struct std::nothrow_t *)&TLV::nothrow);
    v7 = v6;
    if ( v6 )
    {
      memset_0(v6, 0, 0x28uLL);
      v7[1] = 0LL;
      v7[2] = 0LL;
      *v7 = 0LL;
      v7[3] = 0LL;
      *((_DWORD *)v7 + 8) = 0;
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
