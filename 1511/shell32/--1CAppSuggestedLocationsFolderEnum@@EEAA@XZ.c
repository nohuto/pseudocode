/*
 * XREFs of ??1CAppSuggestedLocationsFolderEnum@@EEAA@XZ @ 0x1802E16D0
 * Callers:
 *     ??_GCAppSuggestedLocationsFolderEnum@@EEAAPEAXI@Z @ 0x1802E17A4 (--_GCAppSuggestedLocationsFolderEnum@@EEAAPEAXI@Z.c)
 * Callees:
 *     DSA_DestroyCallback @ 0x1800C36C0 (DSA_DestroyCallback.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

void __fastcall CAppSuggestedLocationsFolderEnum::~CAppSuggestedLocationsFolderEnum(
        CAppSuggestedLocationsFolderEnum *this)
{
  struct _DSA *v2; // rcx

  *(_QWORD *)this = &CAppSuggestedLocationsFolderEnum::`vftable'{for `IEnumIDList'};
  *((_QWORD *)this + 1) = &CAppSuggestedLocationsFolderEnum::`vftable'{for `CObjectWithSite'};
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(*((_QWORD *)this + 7) + 24LL) + 16LL))(*(_QWORD *)(*((_QWORD *)this + 7)
                                                                                                  + 24LL));
  v2 = (struct _DSA *)*((_QWORD *)this + 4);
  if ( v2 )
  {
    g_pfn_DSA_DestroyCallback(v2, CAppSuggestedLocationsFolderEnum::s_DestroyDPFEITEM, 0LL);
    *((_QWORD *)this + 4) = 0LL;
  }
  *((_QWORD *)this + 1) = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((CRecycleBinManager **)this + 2);
}
