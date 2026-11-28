/*
 * XREFs of ?_LookupInCache@CNetParsingCache@@AEAAJPEBGPEAUIBindCtx@@HPEAPEAU_ITEMIDLIST_RELATIVE@@PEAPEBGPEAJ@Z @ 0x1801853A4
 * Callers:
 *     ?_ParseUNCName@CNetFolder@@AEAAJPEAUHWND__@@PEAUIBindCtx@@PEBG2HPEAPEAU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x18016BF2C (-_ParseUNCName@CNetFolder@@AEAAJPEAUHWND__@@PEAUIBindCtx@@PEBG2HPEAPEAU_ITEMIDLIST_RELATIVE@@PEA.c)
 *     ?LookupInCache@CNetParsingCache@@SAJPEBGPEAUIBindCtx@@HPEAPEAU_ITEMIDLIST_RELATIVE@@PEAPEBGPEAJ@Z @ 0x1803D4BC8 (-LookupInCache@CNetParsingCache@@SAJPEBGPEAUIBindCtx@@HPEAPEAU_ITEMIDLIST_RELATIVE@@PEAPEBGPEAJ@.c)
 * Callees:
 *     ?CalculateZobelHash@@YAIPEBX_K@Z @ 0x180062138 (-CalculateZobelHash@@YAIPEBX_K@Z.c)
 *     ?_GetValueWorker@CByteHashTable@@AEBAJPEAUBHASHENTRY@1@PEAPEAEPEAHPEAEI@Z @ 0x1800C85D4 (-_GetValueWorker@CByteHashTable@@AEBAJPEAUBHASHENTRY@1@PEAPEAEPEAHPEAEI@Z.c)
 *     StringCopyWorkerW_1 @ 0x1800D7890 (StringCopyWorkerW_1.c)
 *     ILClone @ 0x180101EB0 (ILClone.c)
 *     BindCtx_GetMode @ 0x1801969A0 (BindCtx_GetMode.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memcmp_0 @ 0x1801B211A (memcmp_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?_RemoveItem@CByteHashTable@@AEAAJPEBEIPEAEI@Z @ 0x1803D65C0 (-_RemoveItem@CByteHashTable@@AEAAJPEBEIPEAEI@Z.c)
 *     ?s_FreeCacheEntry@CNetParsingCache@@CAXPEAUPARSECACHEENTRY@1@@Z @ 0x1803D6890 (-s_FreeCacheEntry@CNetParsingCache@@CAXPEAUPARSECACHEENTRY@1@@Z.c)
 */

__int64 __fastcall CNetParsingCache::_LookupInCache(
        CNetParsingCache *this,
        const unsigned __int16 *a2,
        size_t *a3,
        int a4,
        struct _ITEMIDLIST_RELATIVE **a5,
        const unsigned __int16 **a6,
        int *a7)
{
  struct _ITEMIDLIST_RELATIVE **v7; // r15
  CByteHashTable *v9; // rsi
  __int64 v10; // rbx
  __int64 v11; // rdx
  __int64 v12; // rax
  unsigned int v13; // r14d
  unsigned int v14; // eax
  int *v15; // r9
  __int64 *v16; // rdi
  __int64 v17; // r15
  unsigned int ValueWorker; // ecx
  struct CNetParsingCache::PARSECACHEENTRY *v19; // rdi
  const ITEMIDLIST *v20; // rcx
  LPITEMIDLIST v21; // rax
  unsigned __int8 *v23; // r9
  unsigned __int8 *v24; // [rsp+28h] [rbp-E0h]
  unsigned int v25; // [rsp+28h] [rbp-E0h]
  size_t Size; // [rsp+30h] [rbp-D8h]
  const unsigned __int16 *v28; // [rsp+40h] [rbp-C8h]
  struct CNetParsingCache::PARSECACHEENTRY *v29[2]; // [rsp+58h] [rbp-B0h] BYREF
  wchar_t pszDest[264]; // [rsp+68h] [rbp-A0h] BYREF

  v7 = a5;
  v9 = g_npc;
  *a5 = 0LL;
  *a6 = 0LL;
  *a7 = 0;
  v28 = a2;
  if ( a3 )
  {
    if ( (*(int (__fastcall **)(size_t *, const wchar_t *, struct CNetParsingCache::PARSECACHEENTRY **))(*a3 + 80))(
           a3,
           L"Skip Net Resource Cache",
           v29) >= 0 )
    {
      (*(void (__fastcall **)(struct CNetParsingCache::PARSECACHEENTRY *))(*(_QWORD *)v29[0] + 16LL))(v29[0]);
      return 2147500037LL;
    }
    a2 = v28;
  }
  if ( *((_QWORD *)v9 + 2) )
  {
    v10 = -1LL;
    if ( StringCopyWorkerW_1(pszDest, 0x104uLL, a3, a2, (size_t)v24) >= 0 )
    {
      v11 = -1LL;
      do
        ++v11;
      while ( pszDest[v11] );
      CharLowerBuffW(pszDest, v11);
      while ( !PathIsRootW(pszDest) && PathRemoveFileSpecW(pszDest) )
        ;
    }
    v12 = -1LL;
    do
      ++v12;
    while ( pszDest[v12] );
    v13 = 2 * v12 + 2;
    v29[0] = 0LL;
    if ( *((_QWORD *)v9 + 2) )
    {
      if ( *(_QWORD *)v9 )
        v14 = (*(__int64 (__fastcall **)(wchar_t *, _QWORD, _QWORD))v9)(pszDest, v13, *((unsigned int *)v9 + 3));
      else
        v14 = (unsigned int)CalculateZobelHash((unsigned __int8 *)pszDest, v13) % *((_DWORD *)v9 + 3);
      v16 = *(__int64 **)(*((_QWORD *)v9 + 2) + 8LL * v14);
      if ( v16 )
      {
        v17 = *((unsigned int *)v9 + 8);
        do
        {
          if ( v13 == *((_DWORD *)v16 + 2) && !memcmp_0(pszDest, (char *)v16 + v17, v13) )
            break;
          v16 = (__int64 *)*v16;
        }
        while ( v16 );
        v7 = a5;
      }
      LODWORD(Size) = 8;
      ValueWorker = CByteHashTable::_GetValueWorker(
                      v9,
                      (struct CByteHashTable::BHASHENTRY *)v16,
                      0LL,
                      v15,
                      (unsigned __int8 *)v29,
                      Size);
      if ( (ValueWorker & 0x80000000) != 0 )
        return ValueWorker;
      v19 = v29[0];
      if ( *((_DWORD *)v29[0] + 5) == a4 )
      {
        v20 = (const ITEMIDLIST *)*((_QWORD *)v29[0] + 1);
        if ( v20 )
        {
          v21 = ILClone(v20);
          *v7 = (struct _ITEMIDLIST_RELATIVE *)v21;
          if ( v21 )
          {
            ValueWorker = 0;
            do
              ++v10;
            while ( pszDest[v10] );
            *a6 = &v28[v10];
          }
          else
          {
            return (unsigned int)-2147024882;
          }
          return ValueWorker;
        }
        if ( (BindCtx_GetMode(a3, 0LL) & 0x1000) == 0 && GetTickCount() - *(_DWORD *)v19 <= 0x2710 )
        {
          ValueWorker = -2144927488;
          *a7 = *((_DWORD *)v19 + 4);
          return ValueWorker;
        }
        CNetParsingCache::s_FreeCacheEntry(v19);
        do
          ++v10;
        while ( pszDest[v10] );
        CByteHashTable::_RemoveItem(v9, (const unsigned __int8 *)pszDest, 2 * v10 + 2, v23, v25);
      }
    }
    return (unsigned int)-2147467259;
  }
  return 2147500037LL;
}
