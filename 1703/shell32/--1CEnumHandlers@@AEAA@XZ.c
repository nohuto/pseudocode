/*
 * XREFs of ??1CEnumHandlers@@AEAA@XZ @ 0x18023FB40
 * Callers:
 *     ?Release@CEnumHandlers@@UEAAKXZ @ 0x180242560 (-Release@CEnumHandlers@@UEAAKXZ.c)
 * Callees:
 *     ?Destroy@?$CDPA_Base@$$CBUtagWVTASKITEM@@V?$CTContainer_PolicyUnOwned@$$CBUtagWVTASKITEM@@@@@@QEAAHXZ @ 0x18001CA4C (-Destroy@-$CDPA_Base@$$CBUtagWVTASKITEM@@V-$CTContainer_PolicyUnOwned@$$CBUtagWVTASKITEM@@@@@@QE.c)
 *     ?RemoveAndReleaseAll@?$CSimplePointerArray@GV?$CTPolicyCoTaskMem@G@@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@@QEAAXXZ @ 0x180044620 (-RemoveAndReleaseAll@-$CSimplePointerArray@GV-$CTPolicyCoTaskMem@G@@VCSimpleArrayCaseInsensitive.c)
 *     DPA_GetPtr @ 0x1800A97B0 (DPA_GetPtr.c)
 *     ?RemoveAll@?$CTSimpleArray@PEAG$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAG@@V?$CSimpleArrayStandardCompareHelper@PEAG@@V?$CSimpleArrayStandardMergeHelper@PEAG@@@@QEAAXXZ @ 0x1800ABF88 (-RemoveAll@-$CTSimpleArray@PEAG$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAG@@V-$CSimpleArrayStandardComp.c)
 *     FreeMRUList @ 0x1800EF53C (FreeMRUList.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ??1CDefaultProgramsMatches@@QEAA@XZ @ 0x18023FB00 (--1CDefaultProgramsMatches@@QEAA@XZ.c)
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
  CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,CSimpleArrayStandardCompareHelper<unsigned short *>,CSimpleArrayStandardMergeHelper<unsigned short *>>::RemoveAll((__int64)this + 824);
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
