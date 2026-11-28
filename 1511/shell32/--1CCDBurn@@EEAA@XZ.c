/*
 * XREFs of ??1CCDBurn@@EEAA@XZ @ 0x1800CA4B0
 * Callers:
 *     ??_GCCDBurn@@EEAAPEAXI@Z @ 0x1800CA750 (--_GCCDBurn@@EEAAPEAXI@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

void __fastcall CCDBurn::~CCDBurn(CCDBurn *this)
{
  __int64 v1; // rsi
  void *v3; // rcx

  v1 = *((_QWORD *)this + 84);
  *(_QWORD *)this = &CCDBurn::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 2) = &CCDBurn::`vftable'{for `IShellExtInit'};
  *((_QWORD *)this + 3) = &CCDBurn::`vftable'{for `IContextMenu'};
  *((_QWORD *)this + 4) = &CCDBurn::`vftable'{for `IShellPropSheetExt'};
  *((_QWORD *)this + 5) = &CCDBurn::`vftable'{for `IDropTarget'};
  *((_QWORD *)this + 6) = &CCDBurn::`vftable'{for `IPersistFile'};
  *((_QWORD *)this + 7) = &CCDBurn::`vftable'{for `ICDBurn'};
  *((_QWORD *)this + 8) = &CCDBurn::`vftable'{for `ICDBurnPriv'};
  *((_QWORD *)this + 9) = &CCDBurn::`vftable'{for `IPersistPropertyBag'};
  *((_QWORD *)this + 10) = &CCDBurn::`vftable'{for `IDriveFolderExt'};
  *((_QWORD *)this + 11) = &CCDBurn::`vftable'{for `INamespaceWalkCB'};
  *((_QWORD *)this + 12) = &CCDBurn::`vftable'{for `IWizardSite'};
  *((_QWORD *)this + 13) = &CCDBurn::`vftable'{for `IServiceProvider'};
  *((_QWORD *)this + 14) = &CCDBurn::`vftable'{for `IQueryCancelAutoPlay'};
  *((_QWORD *)this + 15) = &CCDBurn::`vftable'{for `IShellServiceObject'};
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  CoTaskMemFree(*((LPVOID *)this + 82));
  v3 = (void *)*((_QWORD *)this + 130);
  if ( v3 )
    CloseHandle(v3);
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((CRecycleBinManager **)this + 1);
}
