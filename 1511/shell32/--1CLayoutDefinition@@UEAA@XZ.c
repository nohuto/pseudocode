/*
 * XREFs of ??1CLayoutDefinition@@UEAA@XZ @ 0x180041884
 * Callers:
 *     ??_GCLayoutDefinition@@UEAAPEAXI@Z @ 0x180041A10 (--_GCLayoutDefinition@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?Release@CLayoutFolder@@UEAAKXZ @ 0x180042A80 (-Release@CLayoutFolder@@UEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

void __fastcall CLayoutDefinition::~CLayoutDefinition(CLayoutDefinition *this)
{
  __int64 v1; // rdi
  __int64 v3; // rdi

  v1 = *((_QWORD *)this + 3);
  *(_QWORD *)this = &CLayoutDefinition::`vftable'{for `IFrameLayoutDefinition'};
  *((_QWORD *)this + 1) = &CLayoutDefinition::`vftable'{for `IElementClassProvider'};
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  CLayoutFolder::Release(*((CLayoutFolder **)this + 4));
  v3 = *((_QWORD *)this + 5);
  if ( v3 )
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v3 + 16LL))(*((_QWORD *)this + 5));
}
