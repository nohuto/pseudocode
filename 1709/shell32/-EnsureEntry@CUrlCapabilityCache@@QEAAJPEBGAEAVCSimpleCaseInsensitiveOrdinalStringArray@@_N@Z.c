/*
 * XREFs of ?EnsureEntry@CUrlCapabilityCache@@QEAAJPEBGAEAVCSimpleCaseInsensitiveOrdinalStringArray@@_N@Z @ 0x1800A32DC
 * Callers:
 *     ?EnumerateCapableUrlHandlers@CProgidArray@@QEAAXPEBG@Z @ 0x18002DF5C (-EnumerateCapableUrlHandlers@CProgidArray@@QEAAXPEBG@Z.c)
 *     ?UpdateProtocolCapabilityCache@CApplicationAssociationRegistration@@UEAAJPEBGH@Z @ 0x1801A5CB0 (-UpdateProtocolCapabilityCache@CApplicationAssociationRegistration@@UEAAJPEBGH@Z.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAG$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAG@@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@V?$CSimpleArrayStandardMergeHelper@PEAG@@@@QEAAJ_K0@Z @ 0x18007A0CC (-_EnsureCapacity@-$CTSimpleArray@PEAG$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAG@@VCSimpleArrayCaseInse.c)
 *     ?CopyProgIds@AssocCapabilityEntry@@QEAAJAEAVCSimpleCaseInsensitiveOrdinalStringArray@@@Z @ 0x180081C2C (-CopyProgIds@AssocCapabilityEntry@@QEAAJAEAVCSimpleCaseInsensitiveOrdinalStringArray@@@Z.c)
 *     EnumerateCapableProtocolProgIds @ 0x180086504 (EnumerateCapableProtocolProgIds.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?AddPtr@?$CHashTable@UIUnknown@@G@@QEAAJPEBGPEAUIUnknown@@@Z @ 0x1800A1F50 (-AddPtr@-$CHashTable@UIUnknown@@G@@QEAAJPEBGPEAUIUnknown@@@Z.c)
 *     ?GetPtr@?$CHashTable@UAssocCapabilityEntry@@G@@QEBAJPEBGPEAPEAUAssocCapabilityEntry@@@Z @ 0x1800A1FB8 (-GetPtr@-$CHashTable@UAssocCapabilityEntry@@G@@QEBAJPEBGPEAPEAUAssocCapabilityEntry@@@Z.c)
 *     ?Create@CByteHashTable@@QEAAJIIIIP6AIPEBEII@Z@Z @ 0x1800A24D4 (-Create@CByteHashTable@@QEAAJIIIIP6AIPEBEII@Z@Z.c)
 *     ?RemoveAndReleaseAll@?$CSimplePointerArray@GV?$CTPolicyCoTaskMem@G@@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@@QEAAXXZ @ 0x1800A46F4 (-RemoveAndReleaseAll@-$CSimplePointerArray@GV-$CTPolicyCoTaskMem@G@@VCSimpleArrayCaseInsensitive.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801040B0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1801044B8 (memset_0.c)
 *     ??_GAssocCapabilityEntry@@QEAAPEAXI@Z @ 0x180196F80 (--_GAssocCapabilityEntry@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall CUrlCapabilityCache::EnsureEntry(
        CUrlCapabilityCache *this,
        unsigned __int8 *a2,
        struct CSimpleCaseInsensitiveOrdinalStringArray *a3,
        char a4)
{
  LPCRITICAL_SECTION v4; // rbp
  int Value; // r15d
  AssocCapabilityEntry *v9; // rsi
  signed int Ptr; // ebx
  unsigned int v11; // edx
  LPWSTR v12; // rsi
  unsigned __int64 v13; // rdx
  __int64 v14; // rdx
  LPWSTR *v15; // rcx
  _RTL_CRITICAL_SECTION_DEBUG *v17; // rax
  _RTL_CRITICAL_SECTION_DEBUG *v18; // rsi
  PRTL_CRITICAL_SECTION_DEBUG DebugInfo; // rcx
  LPWSTR ppwsz; // [rsp+40h] [rbp-48h] BYREF

  v4 = g_pUrlCapabilityCache;
  if ( *((_QWORD *)a3 + 1) )
    CSimplePointerArray<unsigned short,CTPolicyCoTaskMem<unsigned short>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>::RemoveAndReleaseAll(a3);
  EnterCriticalSection(v4);
  Value = SHGlobalCounterGetValue(GLOBALCOUNTER_QUERYASSOCIATIONS);
  if ( v4[1].DebugInfo )
    goto LABEL_4;
  v17 = (_RTL_CRITICAL_SECTION_DEBUG *)operator new(0x28uLL, (const struct std::nothrow_t *)&TLV::nothrow);
  v18 = v17;
  if ( v17 )
  {
    memset_0(v17, 0, 0x28uLL);
    v18->CriticalSection = 0LL;
    v18->ProcessLocksList.Flink = 0LL;
    *(_QWORD *)&v18->Type = 0LL;
    v18->ProcessLocksList.Blink = 0LL;
    v18->EntryCount = 0;
  }
  else
  {
    v18 = 0LL;
  }
  v4[1].DebugInfo = v18;
  Ptr = v18 == 0LL ? 0x8007000E : 0;
  if ( !v18 )
  {
LABEL_37:
    if ( Ptr < 0 )
      goto LABEL_25;
    goto LABEL_4;
  }
  Ptr = CByteHashTable::Create((CByteHashTable *)v18, 0x1Fu, 8, 2u, 8u, 0LL);
  if ( Ptr < 0 )
  {
    DebugInfo = v4[1].DebugInfo;
    if ( DebugInfo )
      CZeroInitNew::operator delete(DebugInfo);
    v4[1].DebugInfo = 0LL;
    goto LABEL_37;
  }
LABEL_4:
  if ( (int)CHashTable<AssocCapabilityEntry,unsigned short>::GetPtr(
              (CByteHashTable *)v4[1].DebugInfo,
              a2,
              (unsigned __int8 *)&ppwsz) >= 0 )
    goto LABEL_12;
  v9 = (AssocCapabilityEntry *)operator new(0x28uLL, (const struct std::nothrow_t *)&TLV::nothrow);
  if ( v9 )
  {
    *(_DWORD *)v9 = Value - 1;
    *((_QWORD *)v9 + 1) = 0LL;
    *((_QWORD *)v9 + 2) = 0LL;
    *((_QWORD *)v9 + 3) = 0LL;
    *((_QWORD *)v9 + 4) = 0LL;
  }
  else
  {
    v9 = 0LL;
  }
  if ( v9 )
  {
    Ptr = CHashTable<IUnknown,unsigned short>::AddPtr((CByteHashTable *)v4[1].DebugInfo, a2, (__int64)v9);
    if ( Ptr < 0 )
      AssocCapabilityEntry::`scalar deleting destructor'(v9, v11);
    else
      Ptr = CHashTable<AssocCapabilityEntry,unsigned short>::GetPtr(
              (CByteHashTable *)v4[1].DebugInfo,
              a2,
              (unsigned __int8 *)&ppwsz);
  }
  else
  {
    Ptr = -2147024882;
  }
  if ( Ptr >= 0 )
  {
LABEL_12:
    v12 = ppwsz;
    if ( *(_DWORD *)ppwsz != Value || a4 )
    {
      CSimplePointerArray<unsigned short,CTPolicyCoTaskMem<unsigned short>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>::RemoveAndReleaseAll(ppwsz + 4);
      if ( !SHRegGetValueW(HKEY_CLASSES_ROOT, (LPCWSTR)a2, L"URL Protocol", 0xFFFF, 0LL, 0LL, 0LL) )
        EnumerateCapableProtocolProgIds((LPCWSTR)a2, (struct CSimpleCaseInsensitiveOrdinalStringArray *)(v12 + 4));
      *(_DWORD *)v12 = Value;
    }
    v13 = *((_QWORD *)v12 + 2);
    if ( v13 > 0x7FFFFFFF )
      v13 = 0x7FFFFFFFLL;
    Ptr = CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper,CSimpleArrayStandardMergeHelper<unsigned short *>>::_EnsureCapacity(
            (__int64)a3,
            v13 + 1);
    if ( Ptr >= 0 )
    {
      Ptr = SHStrDupW((LPCWSTR)a2, &ppwsz);
      if ( Ptr >= 0 )
      {
        v14 = *((_QWORD *)a3 + 1);
        Ptr = 0;
        if ( v14 != *((_QWORD *)a3 + 3)
          || (Ptr = CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper,CSimpleArrayStandardMergeHelper<unsigned short *>>::_EnsureCapacity(
                      (__int64)a3,
                      v14 + 1),
              Ptr >= 0) )
        {
          v15 = (LPWSTR *)(*(_QWORD *)a3 + 8 * (*((_QWORD *)a3 + 1))++);
          if ( v15 )
            *v15 = ppwsz;
        }
        if ( Ptr < 0 )
          CoTaskMemFree(ppwsz);
        else
          Ptr = AssocCapabilityEntry::CopyProgIds((AssocCapabilityEntry *)v12, a3);
      }
    }
  }
LABEL_25:
  LeaveCriticalSection(v4);
  return (unsigned int)Ptr;
}
