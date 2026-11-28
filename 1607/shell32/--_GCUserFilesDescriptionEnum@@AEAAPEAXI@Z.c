/*
 * XREFs of ??_GCUserFilesDescriptionEnum@@AEAAPEAXI@Z @ 0x1803B0398
 * Callers:
 *     ?Release@CUserFilesDescriptionEnum@@UEAAKXZ @ 0x1803B48A0 (-Release@CUserFilesDescriptionEnum@@UEAAKXZ.c)
 * Callees:
 *     ?RemoveAll@?$CTSimpleArray@PEAUBrowserRegistryCacheEntry@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUBrowserRegistryCacheEntry@@@@V?$CSimpleArrayStandardCompareHelper@PEAUBrowserRegistryCacheEntry@@@@V?$CSimpleArrayStandardMergeHelper@PEAUBrowserRegistryCacheEntry@@@@@@QEAAXXZ @ 0x18004043C (-RemoveAll@-$CTSimpleArray@PEAUBrowserRegistryCacheEntry@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUBr.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

CUserFilesDescriptionEnum *__fastcall CUserFilesDescriptionEnum::`scalar deleting destructor'(
        CUserFilesDescriptionEnum *this)
{
  unsigned __int64 v2; // rbx
  __int64 v3; // rcx

  *(_QWORD *)this = &CUserFilesDescriptionEnum::`vftable';
  v2 = 0LL;
  v3 = *((_QWORD *)this + 3);
  *((_QWORD *)this + 3) = 0LL;
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  if ( *((_QWORD *)this + 5) )
  {
    do
      CoTaskMemFree(*(LPVOID *)(*((_QWORD *)this + 4) + 8 * v2++));
    while ( v2 < *((_QWORD *)this + 5) );
  }
  CTSimpleArray<BrowserRegistryCacheEntry *,4294967294,CTPolicyCoTaskMem<BrowserRegistryCacheEntry *>,CSimpleArrayStandardCompareHelper<BrowserRegistryCacheEntry *>,CSimpleArrayStandardMergeHelper<BrowserRegistryCacheEntry *>>::RemoveAll((__int64)this + 32);
  CTSimpleArray<BrowserRegistryCacheEntry *,4294967294,CTPolicyCoTaskMem<BrowserRegistryCacheEntry *>,CSimpleArrayStandardCompareHelper<BrowserRegistryCacheEntry *>,CSimpleArrayStandardMergeHelper<BrowserRegistryCacheEntry *>>::RemoveAll((__int64)this + 32);
  CZeroInitNew::operator delete(this);
  return this;
}
