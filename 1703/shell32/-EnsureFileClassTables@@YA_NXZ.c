/*
 * XREFs of ?EnsureFileClassTables@@YA_NXZ @ 0x18009B9B8
 * Callers:
 *     ?_SetFileClassInt@@YAXPEBGHH@Z @ 0x18009B8F0 (-_SetFileClassInt@@YAXPEBGHH@Z.c)
 * Callees:
 *     ?FlushFileHandlerExclusive@@YAX_N@Z @ 0x18001DDB0 (-FlushFileHandlerExclusive@@YAX_N@Z.c)
 *     ?Create@CByteHashTable@@QEAAJIIIIP6AIPEBEII@Z@Z @ 0x180043630 (-Create@CByteHashTable@@QEAAJIIIIP6AIPEBEII@Z@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?FlushFileClassExclusive@@YAX_N@Z @ 0x18009B800 (-FlushFileClassExclusive@@YAX_N@Z.c)
 *     ?IsCacheOutOfDate@@YA_NXZ @ 0x18009BA3C (-IsCacheOutOfDate@@YA_NXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180108A0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x180112296 (memset_0.c)
 */

char EnsureFileClassTables(void)
{
  char v0; // di
  int *v2; // rbx
  _QWORD *v3; // rax
  _QWORD *v4; // rbx
  CByteHashTable **v5; // rax
  void **v6; // rax
  _QWORD *v7; // rax
  _QWORD *v8; // rbx
  CByteHashTable **v9; // rax
  void **v10; // rax

  v0 = 0;
  if ( IsCacheOutOfDate() )
  {
    FlushFileClassExclusive();
    FlushFileHandlerExclusive();
    v2 = (int *)Global_WindowsStorage_lProcessClassCount();
    *v2 = SHGlobalCounterGetValue(GLOBALCOUNTER_QUERYASSOCIATIONS);
  }
  if ( !*(_QWORD *)Global_WindowsStorage_Untyped_pFileClassCacheTable() )
  {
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
    }
    else
    {
      v4 = 0LL;
    }
    *(_QWORD *)Global_WindowsStorage_Untyped_pFileClassCacheTable() = v4;
    if ( *(_QWORD *)Global_WindowsStorage_Untyped_pFileClassCacheTable() )
    {
      v5 = (CByteHashTable **)Global_WindowsStorage_Untyped_pFileClassCacheTable();
      if ( CByteHashTable::Create(
             *v5,
             0,
             72,
             2u,
             8u,
             (unsigned int (*)(const unsigned __int8 *, unsigned int, unsigned int))FileClassCalculateHashKeyCallback) < 0 )
      {
        v6 = (void **)Global_WindowsStorage_Untyped_pFileClassCacheTable();
        if ( *v6 )
          CZeroInitNew::operator delete(*v6);
        *(_QWORD *)Global_WindowsStorage_Untyped_pFileClassCacheTable() = 0LL;
      }
    }
  }
  if ( !*(_QWORD *)Global_WindowsStorage_Untyped_pFileHanderMap() )
  {
    v7 = operator new(0x28uLL, (const struct std::nothrow_t *)&TLV::nothrow);
    v8 = v7;
    if ( v7 )
    {
      memset_0(v7, 0, 0x28uLL);
      v8[1] = 0LL;
      v8[2] = 0LL;
      *v8 = 0LL;
      v8[3] = 0LL;
      *((_DWORD *)v8 + 8) = 0;
    }
    else
    {
      v8 = 0LL;
    }
    *(_QWORD *)Global_WindowsStorage_Untyped_pFileHanderMap() = v8;
    if ( *(_QWORD *)Global_WindowsStorage_Untyped_pFileHanderMap() )
    {
      v9 = (CByteHashTable **)Global_WindowsStorage_Untyped_pFileHanderMap();
      if ( CByteHashTable::Create(
             *v9,
             0,
             32,
             2u,
             8u,
             (unsigned int (*)(const unsigned __int8 *, unsigned int, unsigned int))FileClassCalculateHashKeyCallback) < 0 )
      {
        v10 = (void **)Global_WindowsStorage_Untyped_pFileHanderMap();
        if ( *v10 )
          CZeroInitNew::operator delete(*v10);
        *(_QWORD *)Global_WindowsStorage_Untyped_pFileHanderMap() = 0LL;
      }
    }
  }
  if ( *(_QWORD *)Global_WindowsStorage_Untyped_pFileClassCacheTable()
    && *(_QWORD *)Global_WindowsStorage_Untyped_pFileHanderMap() )
  {
    return 1;
  }
  return v0;
}
