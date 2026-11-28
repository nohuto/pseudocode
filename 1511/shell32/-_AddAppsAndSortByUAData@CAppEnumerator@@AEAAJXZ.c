/*
 * XREFs of ?_AddAppsAndSortByUAData@CAppEnumerator@@AEAAJXZ @ 0x1805A1B5C
 * Callers:
 *     ?Enumerate@CAppEnumerator@@QEAAJPEAUIPinnedList@@0@Z @ 0x1805A0A18 (-Enumerate@CAppEnumerator@@QEAAJPEAUIPinnedList@@0@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?GetAppCount@CCacheInstance@@QEBAHXZ @ 0x1800ACD94 (-GetAppCount@CCacheInstance@@QEBAHXZ.c)
 *     ?Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z @ 0x1800BB6C4 (-Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800E207C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18016637C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?GetAppByIndex@CCacheInstance@@QEBAPEBVCCacheAppInfo@@H@Z @ 0x18022169C (-GetAppByIndex@CCacheInstance@@QEBAPEBVCCacheAppInfo@@H@Z.c)
 *     ClearStartMenuItem @ 0x1802565D0 (ClearStartMenuItem.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUAssociationElement@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUAssociationElement@@@@V?$CSimpleArrayStandardCompareHelper@PEAUAssociationElement@@@@V?$CSimpleArrayStandardMergeHelper@PEAUAssociationElement@@@@@@QEAAJ_K0@Z @ 0x1803FE374 (-_EnsureCapacity@-$CTSimpleArray@PEAUAssociationElement@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUAss.c)
 *     ??$_MergeSort@VCompareByUAInfo@CAppEntryBase@@@?$CTSimpleArray@PEAVCAppEntryBase@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAVCAppEntryBase@@@@VCompareByUAInfo@1@V?$CSimpleArrayStandardMergeHelper@PEAVCAppEntryBase@@@@@@QEAAXAEBVCompareByUAInfo@CAppEntryBase@@_K1@Z @ 0x18059F940 (--$_MergeSort@VCompareByUAInfo@CAppEntryBase@@@-$CTSimpleArray@PEAVCAppEntryBase@@$0PPPPPPPO@V-$.c)
 *     ??0CCachedAppEntry@@QEAA@PEBVCCacheAppInfo@@PEBXPEAUIAppItemsState@@U_FILETIME@@@Z @ 0x18059FF4C (--0CCachedAppEntry@@QEAA@PEBVCCacheAppInfo@@PEBXPEAUIAppItemsState@@U_FILETIME@@@Z.c)
 *     ?Initialize@CCachedAppEntry@@QEAAJXZ @ 0x1805A1768 (-Initialize@CCachedAppEntry@@QEAAJXZ.c)
 */

__int64 __fastcall CAppEnumerator::_AddAppsAndSortByUAData(CAppEnumerator *this)
{
  int v2; // edi
  int i; // ebp
  CCacheInstance *v4; // rcx
  const struct CCacheAppInfo *AppByIndex; // rbx
  CCachedAppEntry *v6; // rax
  CCachedAppEntry *v7; // rbx
  __int64 v8; // rdx
  CCachedAppEntry **v9; // rdx
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rcx
  LPVOID *v12; // rsi
  _BYTE v14[8]; // [rsp+30h] [rbp-28h] BYREF

  v2 = 0;
  for ( i = 0; i < (int)CCacheInstance::GetAppCount(*((CCacheInstance **)this + 6)); ++i )
  {
    if ( v2 < 0 )
      return (unsigned int)v2;
    AppByIndex = CCacheInstance::GetAppByIndex(v4, i);
    v6 = (CCachedAppEntry *)operator new((DirectUI *)0xC8, (const struct std::nothrow_t *)&std::nothrow);
    if ( v6 )
      v7 = CCachedAppEntry::CCachedAppEntry(
             v6,
             AppByIndex,
             *(const void **)(*((_QWORD *)this + 6) + 16LL),
             *((struct IAppItemsState **)this + 7),
             *(struct _FILETIME *)((char *)this + 64));
    else
      v7 = 0LL;
    if ( v7 )
    {
      v2 = 0;
      if ( (int)CCachedAppEntry::Initialize(v7) >= 0 )
      {
        v8 = *((_QWORD *)this + 3);
        if ( v8 != *((_QWORD *)this + 5)
          || (v2 = CTSimpleArray<AssociationElement *,4294967294,CTPolicyCoTaskMem<AssociationElement *>,CSimpleArrayStandardCompareHelper<AssociationElement *>,CSimpleArrayStandardMergeHelper<AssociationElement *>>::_EnsureCapacity(
                     (__int64)this + 16,
                     v8 + 1),
              v2 >= 0) )
        {
          v9 = (CCachedAppEntry **)(*((_QWORD *)this + 2) + 8 * (*((_QWORD *)this + 3))++);
          if ( v9 )
            *v9 = v7;
        }
        if ( v2 >= 0 )
          v7 = 0LL;
      }
    }
    else
    {
      v2 = -2147024882;
    }
    if ( v7 )
    {
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)v7 + 23);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v7 + 128);
      *(_QWORD *)v7 = &CAppEntryBase::`vftable';
      ClearStartMenuItem((LPVOID *)v7 + 1);
      CZeroInitNew::operator delete(v7);
    }
  }
  if ( v2 >= 0 )
  {
    v10 = *((_QWORD *)this + 3);
    v2 = 0;
    if ( v10 > 1 )
    {
      v11 = v10 >> 1;
      v12 = (LPVOID *)((char *)this + 32);
      *((_QWORD *)this + 4) = 0LL;
      if ( is_mul_ok(v11, 8uLL) )
      {
        v2 = CTCoAllocPolicy::Realloc(
               (void *)v11,
               (v11 * (unsigned __int128)8uLL) >> 64,
               0LL,
               8 * v11,
               (void **)this + 4);
        if ( v2 >= 0 )
        {
          CTSimpleArray<CAppEntryBase *,4294967294,CTPolicyCoTaskMem<CAppEntryBase *>,CAppEntryBase::CompareByUAInfo,CSimpleArrayStandardMergeHelper<CAppEntryBase *>>::_MergeSort<CAppEntryBase::CompareByUAInfo>(
            (void **)this + 2,
            (__int64)v14,
            0LL,
            *((_QWORD *)this + 3));
          CoTaskMemFree(*v12);
          *v12 = 0LL;
        }
      }
      else
      {
        return (unsigned int)-2147024362;
      }
    }
  }
  return (unsigned int)v2;
}
