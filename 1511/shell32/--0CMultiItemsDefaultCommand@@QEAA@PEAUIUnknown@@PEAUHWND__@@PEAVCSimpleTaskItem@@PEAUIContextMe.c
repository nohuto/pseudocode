/*
 * XREFs of ??0CMultiItemsDefaultCommand@@QEAA@PEAUIUnknown@@PEAUHWND__@@PEAVCSimpleTaskItem@@PEAUIContextMenu@@I@Z @ 0x18026DC24
 * Callers:
 *     ?Create_MultiItemsDefaultCommand@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x18026E668 (-Create_MultiItemsDefaultCommand@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEBGAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??0CSimpleUICommand@@IEAA@PEAUIUnknown@@PEAVCSimpleTaskItem@@HPEAUIEnumUICommand@@@Z @ 0x1802664AC (--0CSimpleUICommand@@IEAA@PEAUIUnknown@@PEAVCSimpleTaskItem@@HPEAUIEnumUICommand@@@Z.c)
 */

CMultiItemsDefaultCommand *__fastcall CMultiItemsDefaultCommand::CMultiItemsDefaultCommand(
        CMultiItemsDefaultCommand *this,
        struct IUnknown *a2,
        HWND a3,
        struct CSimpleTaskItem *a4,
        struct IContextMenu *a5,
        unsigned int a6)
{
  CMultiItemsDefaultCommand *result; // rax

  CSimpleUICommand::CSimpleUICommand(this, a2, a4, 0);
  *(_QWORD *)this = &CMultiItemsDefaultCommand::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 2) = &CMultiItemsDefaultCommand::`vftable'{for `IUICommand2'};
  *((_QWORD *)this + 8) = a5;
  if ( a5 )
    ((void (__fastcall *)(struct IContextMenu *))a5->lpVtbl->AddRef)(a5);
  *((_DWORD *)this + 20) = a6;
  result = this;
  *((_QWORD *)this + 9) = a3;
  return result;
}
