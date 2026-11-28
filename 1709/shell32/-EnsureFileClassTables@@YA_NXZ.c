/*
 * XREFs of ?EnsureFileClassTables@@YA_NXZ @ 0x180012F10
 * Callers:
 *     ?_SetFileClassInt@@YAXPEBGHH@Z @ 0x180012D54 (-_SetFileClassInt@@YAXPEBGHH@Z.c)
 * Callees:
 *     ?IsCacheOutOfDate@@YA_NXZ @ 0x180012F90 (-IsCacheOutOfDate@@YA_NXZ.c)
 *     ?FlushFileClassExclusive@@YAX_N@Z @ 0x18008BB38 (-FlushFileClassExclusive@@YAX_N@Z.c)
 *     ?FlushFileHandlerExclusive@@YAX_N@Z @ 0x18008CB9C (-FlushFileHandlerExclusive@@YAX_N@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?Create@CByteHashTable@@QEAAJIIIIP6AIPEBEII@Z@Z @ 0x1800A24D4 (-Create@CByteHashTable@@QEAAJIIIIP6AIPEBEII@Z@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801040B0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1801044B8 (memset_0.c)
 */

char EnsureFileClassTables(void)
{
  bool v0; // cl
  char v1; // di
  bool v3; // cl
  int *v4; // rbx
  _QWORD *v5; // rax
  _QWORD *v6; // rbx
  CByteHashTable **v7; // rax
  void **v8; // rax
  _QWORD *v9; // rax
  _QWORD *v10; // rbx
  CByteHashTable **v11; // rax
  void **v12; // rax

  v1 = 0;
  if ( IsCacheOutOfDate() )
  {
    FlushFileClassExclusive(v0);
    FlushFileHandlerExclusive(v3);
    v4 = (int *)Global_WindowsStorage_lProcessClassCount();
    *v4 = SHGlobalCounterGetValue(GLOBALCOUNTER_QUERYASSOCIATIONS);
  }
  if ( !*(_QWORD *)Global_WindowsStorage_Untyped_pFileClassCacheTable() )
  {
    v5 = operator new(0x28uLL, (const struct std::nothrow_t *)&TLV::nothrow);
    v6 = v5;
    if ( v5 )
    {
      memset_0(v5, 0, 0x28uLL);
      v6[1] = 0LL;
      v6[2] = 0LL;
      *v6 = 0LL;
      v6[3] = 0LL;
      *((_DWORD *)v6 + 8) = 0;
    }
    else
    {
      v6 = 0LL;
    }
    *(_QWORD *)Global_WindowsStorage_Untyped_pFileClassCacheTable() = v6;
    if ( *(_QWORD *)Global_WindowsStorage_Untyped_pFileClassCacheTable() )
    {
      v7 = (CByteHashTable **)Global_WindowsStorage_Untyped_pFileClassCacheTable();
      if ( CByteHashTable::Create(
             *v7,
             0,
             0x48u,
             2u,
             8u,
             (unsigned int (*)(const unsigned __int8 *, unsigned int, unsigned int))FileClassCalculateHashKeyCallback) < 0 )
      {
        v8 = (void **)Global_WindowsStorage_Untyped_pFileClassCacheTable();
        if ( *v8 )
          CZeroInitNew::operator delete(*v8);
        *(_QWORD *)Global_WindowsStorage_Untyped_pFileClassCacheTable() = 0LL;
      }
    }
  }
  if ( !*(_QWORD *)Global_WindowsStorage_Untyped_pFileHanderMap() )
  {
    v9 = operator new(0x28uLL, (const struct std::nothrow_t *)&TLV::nothrow);
    v10 = v9;
    if ( v9 )
    {
      memset_0(v9, 0, 0x28uLL);
      v10[1] = 0LL;
      v10[2] = 0LL;
      *v10 = 0LL;
      v10[3] = 0LL;
      *((_DWORD *)v10 + 8) = 0;
    }
    else
    {
      v10 = 0LL;
    }
    *(_QWORD *)Global_WindowsStorage_Untyped_pFileHanderMap() = v10;
    if ( *(_QWORD *)Global_WindowsStorage_Untyped_pFileHanderMap() )
    {
      v11 = (CByteHashTable **)Global_WindowsStorage_Untyped_pFileHanderMap();
      if ( CByteHashTable::Create(
             *v11,
             0,
             0x20u,
             2u,
             8u,
             (unsigned int (*)(const unsigned __int8 *, unsigned int, unsigned int))FileClassCalculateHashKeyCallback) < 0 )
      {
        v12 = (void **)Global_WindowsStorage_Untyped_pFileHanderMap();
        if ( *v12 )
          CZeroInitNew::operator delete(*v12);
        *(_QWORD *)Global_WindowsStorage_Untyped_pFileHanderMap() = 0LL;
      }
    }
  }
  if ( *(_QWORD *)Global_WindowsStorage_Untyped_pFileClassCacheTable()
    && *(_QWORD *)Global_WindowsStorage_Untyped_pFileHanderMap() )
  {
    return 1;
  }
  return v1;
}
