/*
 * XREFs of ?EnsureEntry@CUrlCapabilityCache@@QEAAJPEBGAEAVCSimpleCaseInsensitiveOrdinalStringArray@@_N@Z @ 0x18000D778
 * Callers:
 *     ?EnumerateCapableUrlHandlers@CProgidArray@@QEAAXPEBG@Z @ 0x18000D750 (-EnumerateCapableUrlHandlers@CProgidArray@@QEAAXPEBG@Z.c)
 *     ?RefreshUrlCapabilityCache@@YAXPEBG@Z @ 0x18044E200 (-RefreshUrlCapabilityCache@@YAXPEBG@Z.c)
 * Callees:
 *     ?AddPtr@?$CHashTable@UIUnknown@@G@@QEAAJPEBGPEAUIUnknown@@@Z @ 0x18000D9E4 (-AddPtr@-$CHashTable@UIUnknown@@G@@QEAAJPEBGPEAUIUnknown@@@Z.c)
 *     ?GetPtr@?$CHashTable@UAssocCapabilityEntry@@G@@QEBAJPEBGPEAPEAUAssocCapabilityEntry@@@Z @ 0x18000DA54 (-GetPtr@-$CHashTable@UAssocCapabilityEntry@@G@@QEBAJPEBGPEAPEAUAssocCapabilityEntry@@@Z.c)
 *     ?CopyProgIds@AssocCapabilityEntry@@QEAAJAEAVCSimpleCaseInsensitiveOrdinalStringArray@@@Z @ 0x18000DA94 (-CopyProgIds@AssocCapabilityEntry@@QEAAJAEAVCSimpleCaseInsensitiveOrdinalStringArray@@@Z.c)
 *     EnumerateCapableProtocolProgIds @ 0x18000DB64 (EnumerateCapableProtocolProgIds.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAVElement@DirectUI@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAVElement@DirectUI@@@@V?$CSimpleArrayStandardCompareHelper@PEAVElement@DirectUI@@@@V?$CSimpleArrayStandardMergeHelper@PEAVElement@DirectUI@@@@@@QEAAJ_K0@Z @ 0x1800364DC (-_EnsureCapacity@-$CTSimpleArray@PEAVElement@DirectUI@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAVEleme.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?Create@CByteHashTable@@QEAAJIIIIP6AIPEBEII@Z@Z @ 0x1800C884C (-Create@CByteHashTable@@QEAAJIIIIP6AIPEBEII@Z@Z.c)
 *     ?RemoveAndReleaseAll@?$CSimplePointerArray@GV?$CTPolicyCoTaskMem@G@@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@@QEAAXXZ @ 0x180107B18 (-RemoveAndReleaseAll@-$CSimplePointerArray@GV-$CTPolicyCoTaskMem@G@@VCSimpleArrayCaseInsensitive.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801A36B4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     ??_GAssocCapabilityEntry@@QEAAPEAXI@Z @ 0x18044E0E0 (--_GAssocCapabilityEntry@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall CUrlCapabilityCache::EnsureEntry(
        CUrlCapabilityCache *this,
        unsigned __int16 *a2,
        struct CSimpleCaseInsensitiveOrdinalStringArray *a3,
        char a4)
{
  LPCRITICAL_SECTION v4; // rbp
  int Value; // r15d
  _RTL_CRITICAL_SECTION_DEBUG *v9; // rax
  _RTL_CRITICAL_SECTION_DEBUG *v10; // rbx
  HRESULT Ptr; // ebx
  AssocCapabilityEntry *v12; // rsi
  unsigned int v13; // edx
  LPWSTR v14; // rsi
  unsigned __int64 v15; // rdx
  __int64 v16; // rdx
  LPWSTR *v17; // rcx
  PRTL_CRITICAL_SECTION_DEBUG DebugInfo; // rcx
  LPWSTR ppwsz; // [rsp+40h] [rbp-48h] BYREF

  v4 = g_pUrlCapabilityCache;
  if ( *((_QWORD *)a3 + 1) )
    CSimplePointerArray<unsigned short,CTPolicyCoTaskMem<unsigned short>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>::RemoveAndReleaseAll(a3);
  EnterCriticalSection(v4);
  Value = SHGlobalCounterGetValue(GLOBALCOUNTER_QUERYASSOCIATIONS);
  if ( v4[1].DebugInfo )
    goto LABEL_8;
  v9 = (_RTL_CRITICAL_SECTION_DEBUG *)operator new(0x28uLL, (const struct std::nothrow_t *)&TLV::nothrow);
  v10 = v9;
  if ( v9 )
  {
    memset_0(v9, 0, 0x28uLL);
    v10->CriticalSection = 0LL;
    v10->ProcessLocksList.Flink = 0LL;
    *(_QWORD *)&v10->Type = 0LL;
    v10->ProcessLocksList.Blink = 0LL;
    v10->EntryCount = 0;
  }
  else
  {
    v10 = 0LL;
  }
  v4[1].DebugInfo = v10;
  if ( !v10 )
    goto LABEL_34;
  Ptr = CByteHashTable::Create((CByteHashTable *)v10, 0x1Fu, 8u, 2u, 8u, 0LL);
  if ( Ptr >= 0 )
  {
LABEL_8:
    if ( (int)CHashTable<AssocCapabilityEntry,unsigned short>::GetPtr(v4[1].DebugInfo, a2, &ppwsz) >= 0 )
    {
LABEL_15:
      v14 = ppwsz;
      if ( *(_DWORD *)ppwsz != Value || a4 )
      {
        CSimplePointerArray<unsigned short,CTPolicyCoTaskMem<unsigned short>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>::RemoveAndReleaseAll(ppwsz + 4);
        if ( !SHRegGetValueW(HKEY_CLASSES_ROOT, a2, L"URL Protocol", 0xFFFF, 0LL, 0LL, 0LL) )
          EnumerateCapableProtocolProgIds(a2, (struct CSimpleCaseInsensitiveOrdinalStringArray *)(v14 + 4));
        *(_DWORD *)v14 = Value;
      }
      v15 = *((_QWORD *)v14 + 2);
      if ( v15 > 0x7FFFFFFF )
        v15 = 0x7FFFFFFFLL;
      Ptr = CTSimpleArray<DirectUI::Element *,4294967294,CTPolicyCoTaskMem<DirectUI::Element *>,CSimpleArrayStandardCompareHelper<DirectUI::Element *>,CSimpleArrayStandardMergeHelper<DirectUI::Element *>>::_EnsureCapacity(
              a3,
              v15 + 1);
      if ( Ptr >= 0 )
      {
        Ptr = SHStrDupW(a2, &ppwsz);
        if ( Ptr >= 0 )
        {
          v16 = *((_QWORD *)a3 + 1);
          Ptr = 0;
          if ( v16 != *((_QWORD *)a3 + 3)
            || (Ptr = CTSimpleArray<DirectUI::Element *,4294967294,CTPolicyCoTaskMem<DirectUI::Element *>,CSimpleArrayStandardCompareHelper<DirectUI::Element *>,CSimpleArrayStandardMergeHelper<DirectUI::Element *>>::_EnsureCapacity(
                        a3,
                        v16 + 1),
                Ptr >= 0) )
          {
            v17 = (LPWSTR *)(*(_QWORD *)a3 + 8 * (*((_QWORD *)a3 + 1))++);
            if ( v17 )
              *v17 = ppwsz;
          }
          if ( Ptr < 0 )
            CoTaskMemFree(ppwsz);
          else
            Ptr = AssocCapabilityEntry::CopyProgIds((AssocCapabilityEntry *)v14, a3);
        }
      }
      goto LABEL_28;
    }
    v12 = (AssocCapabilityEntry *)operator new(0x28uLL, (const struct std::nothrow_t *)&TLV::nothrow);
    if ( v12 )
    {
      *(_DWORD *)v12 = Value - 1;
      *((_QWORD *)v12 + 1) = 0LL;
      *((_QWORD *)v12 + 2) = 0LL;
      *((_QWORD *)v12 + 3) = 0LL;
      *((_QWORD *)v12 + 4) = 0LL;
    }
    else
    {
      v12 = 0LL;
    }
    if ( v12 )
    {
      Ptr = CHashTable<IUnknown,unsigned short>::AddPtr(v4[1].DebugInfo, a2, v12);
      if ( Ptr < 0 )
        AssocCapabilityEntry::`scalar deleting destructor'(v12, v13);
      else
        Ptr = CHashTable<AssocCapabilityEntry,unsigned short>::GetPtr(v4[1].DebugInfo, a2, &ppwsz);
      if ( Ptr < 0 )
        goto LABEL_28;
      goto LABEL_15;
    }
LABEL_34:
    Ptr = -2147024882;
    goto LABEL_28;
  }
  DebugInfo = v4[1].DebugInfo;
  if ( DebugInfo )
    CZeroInitNew::operator delete(DebugInfo);
  v4[1].DebugInfo = 0LL;
LABEL_28:
  LeaveCriticalSection(v4);
  return (unsigned int)Ptr;
}
