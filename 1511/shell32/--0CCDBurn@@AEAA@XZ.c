/*
 * XREFs of ??0CCDBurn@@AEAA@XZ @ 0x1800CA788
 * Callers:
 *     ?_IsBurningNow@CCDBurn@@CAHXZ @ 0x1800CA3A8 (-_IsBurningNow@CCDBurn@@CAHXZ.c)
 *     CCDBurn_CreateInstance @ 0x1800CA420 (CCDBurn_CreateInstance.c)
 *     ?CDBurn_GetLiveFSDiscInfo@@YAJHPEAH0@Z @ 0x18022AD3C (-CDBurn_GetLiveFSDiscInfo@@YAJHPEAH0@Z.c)
 *     ?CDBurn_GetTaskInfo@@YAJHPEAH000@Z @ 0x18022AF10 (-CDBurn_GetTaskInfo@@YAJHPEAH000@Z.c)
 *     ?IsWizardUp@CCDBurn@@UEAAJXZ @ 0x18022C730 (-IsWizardUp@CCDBurn@@UEAAJXZ.c)
 *     SHELL32_CDBurn_Erase @ 0x1802C0B00 (SHELL32_CDBurn_Erase.c)
 * Callees:
 *     <none>
 */

CCDBurn *__fastcall CCDBurn::CCDBurn(CCDBurn *this)
{
  CCDBurn *result; // rax

  *((_QWORD *)this + 1) = 0LL;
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
  result = this;
  *((_DWORD *)this + 32) = 1;
  return result;
}
