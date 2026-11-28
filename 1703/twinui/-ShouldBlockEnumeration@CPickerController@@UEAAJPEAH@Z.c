/*
 * XREFs of ?ShouldBlockEnumeration@CPickerController@@UEAAJPEAH@Z @ 0x1803A1910
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CPickerController::ShouldBlockEnumeration(CPickerController *this, int *pfBlockEnumeration)
{
  IPackageDebugSettings *ptr; // r10
  IInputHostLayout *v4; // rdx
  IPackageDebugSettings_vtbl *v5; // rax
  IPackageDebugSettings_vtbl **parray; // rcx
  char v8; // [rsp+40h] [rbp+8h] BYREF

  *pfBlockEnumeration = 0;
  ptr = this->_spPkgDebugSettings.ptr_;
  v4 = this->_spIHMLayout.ptr_;
  if ( ptr )
  {
    v5 = ptr->__vftable;
    parray = (IPackageDebugSettings_vtbl **)this->_spPkgDebugSettings.ptr_;
  }
  else
  {
    parray = (IPackageDebugSettings_vtbl **)this->_viewFilterFactory._rgLeafFilterConditions._parray;
    if ( !parray )
      return 0LL;
    v5 = *parray;
  }
  if ( !((unsigned int (__fastcall *)(IPackageDebugSettings_vtbl **, IInputHostLayout *, __int64, char *))v5->TerminateAllProcesses)(
          parray,
          v4,
          0x10000000LL,
          &v8) )
    *pfBlockEnumeration = 1;
  return 0LL;
}
