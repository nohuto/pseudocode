/*
 * XREFs of ??1CEnumHandlers@@AEAA@XZ @ 0x1802408FC
 * Callers:
 *     ?Release@CEnumHandlers@@UEAAKXZ @ 0x1802432D0 (-Release@CEnumHandlers@@UEAAKXZ.c)
 * Callees:
 *     ?Destroy@?$CDPA_Base@$$CBUtagWVTASKITEM@@V?$CTContainer_PolicyUnOwned@$$CBUtagWVTASKITEM@@@@@@QEAAHXZ @ 0x1800176A4 (-Destroy@-$CDPA_Base@$$CBUtagWVTASKITEM@@V-$CTContainer_PolicyUnOwned@$$CBUtagWVTASKITEM@@@@@@QE.c)
 *     DPA_GetPtr @ 0x180078D90 (DPA_GetPtr.c)
 *     ?RemoveAll@?$CTSimpleArray@PEAUBrowserRegistryCacheEntry@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUBrowserRegistryCacheEntry@@@@V?$CSimpleArrayStandardCompareHelper@PEAUBrowserRegistryCacheEntry@@@@V?$CSimpleArrayStandardMergeHelper@PEAUBrowserRegistryCacheEntry@@@@@@QEAAXXZ @ 0x18007A0A4 (-RemoveAll@-$CTSimpleArray@PEAUBrowserRegistryCacheEntry@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUBr.c)
 *     ?RemoveAndReleaseAll@?$CSimplePointerArray@GV?$CTPolicyCoTaskMem@G@@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@@QEAAXXZ @ 0x1800A46F4 (-RemoveAndReleaseAll@-$CSimplePointerArray@GV-$CTPolicyCoTaskMem@G@@VCSimpleArrayCaseInsensitive.c)
 *     FreeMRUList @ 0x1800F8140 (FreeMRUList.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ??1CDefaultProgramsMatches@@QEAA@XZ @ 0x1802408BC (--1CDefaultProgramsMatches@@QEAA@XZ.c)
 */

void __fastcall CEnumHandlers::~CEnumHandlers(CEnumHandlers *this)
{
  HDPA *v1; // rsi
  bool v3; // zf
  int i; // ebx
  HDPA v5; // rax
  PVOID Ptr; // rax
  HKEY v7; // rcx
  HKEY v8; // rcx
  HKEY v9; // rcx
  HKEY v10; // rcx
  __int64 v11; // rcx
  HKEY v12; // rcx
  HKEY v13; // rcx
  void *v14; // rcx

  v1 = (HDPA *)((char *)this + 800);
  v3 = *((_QWORD *)this + 100) == 0LL;
  *(_QWORD *)this = &CEnumHandlers::`vftable';
  if ( !v3 )
  {
    for ( i = 0; ; ++i )
    {
      v5 = *v1;
      if ( *v1 )
        LODWORD(v5) = *(_DWORD *)v5;
      if ( i >= (int)v5 )
        break;
      Ptr = g_pfn_DPA_GetPtr(*v1, i);
      (*(void (__fastcall **)(PVOID))(*(_QWORD *)Ptr + 16LL))(Ptr);
    }
    CDPA_Base<tagWVTASKITEM const,CTContainer_PolicyUnOwned<tagWVTASKITEM const>>::Destroy(v1);
  }
  CSimplePointerArray<unsigned short,CTPolicyCoTaskMem<unsigned short>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>::RemoveAndReleaseAll((__int64)this + 824);
  CTSimpleArray<BrowserRegistryCacheEntry *,4294967294,CTPolicyCoTaskMem<BrowserRegistryCacheEntry *>,CSimpleArrayStandardCompareHelper<BrowserRegistryCacheEntry *>,CSimpleArrayStandardMergeHelper<BrowserRegistryCacheEntry *>>::RemoveAll((__int64)this + 824);
  if ( *v1 )
    CDPA_Base<tagWVTASKITEM const,CTContainer_PolicyUnOwned<tagWVTASKITEM const>>::Destroy(v1);
  v7 = (HKEY)*((_QWORD *)this + 97);
  if ( v7 )
    RegCloseKey(v7);
  v8 = (HKEY)*((_QWORD *)this + 95);
  if ( v8 )
    RegCloseKey(v8);
  v9 = (HKEY)*((_QWORD *)this + 93);
  if ( v9 )
    RegCloseKey(v9);
  v10 = (HKEY)*((_QWORD *)this + 91);
  if ( v10 )
    RegCloseKey(v10);
  v11 = *((_QWORD *)this + 23);
  if ( v11 )
    FreeMRUList(v11);
  v12 = (HKEY)*((_QWORD *)this + 21);
  if ( v12 )
    RegCloseKey(v12);
  v13 = (HKEY)*((_QWORD *)this + 19);
  if ( v13 )
    RegCloseKey(v13);
  CDefaultProgramsMatches::~CDefaultProgramsMatches((LPVOID *)this + 11);
  CDefaultProgramsMatches::~CDefaultProgramsMatches((LPVOID *)this + 3);
  v14 = (void *)*((_QWORD *)this + 2);
  *((_QWORD *)this + 2) = 0LL;
  CTContainer_PolicyLocalMem::DestroyMem(v14);
}
