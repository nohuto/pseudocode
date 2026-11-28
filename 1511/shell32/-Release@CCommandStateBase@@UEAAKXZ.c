/*
 * XREFs of ?Release@CCommandStateBase@@UEAAKXZ @ 0x18000C490
 * Callers:
 *     CCommonCommandState_CreateInstance @ 0x18000C3D0 (CCommonCommandState_CreateInstance.c)
 *     ?Release@CCommandStateBase@@WBA@EAAKXZ @ 0x180176A10 (-Release@CCommandStateBase@@WBA@EAAKXZ.c)
 *     ?Release@CCommandStateBase@@WBI@EAAKXZ @ 0x180176A20 (-Release@CCommandStateBase@@WBI@EAAKXZ.c)
 *     COpenSearchViewSiteState_CreateInstance @ 0x180277430 (COpenSearchViewSiteState_CreateInstance.c)
 *     CPlayCommandState_CreateInstance @ 0x180277670 (CPlayCommandState_CreateInstance.c)
 *     CSyncCommandState_CreateInstance @ 0x180277A60 (CSyncCommandState_CreateInstance.c)
 *     CHomeGroupCommandState_CreateInstance @ 0x1802D8830 (CHomeGroupCommandState_CreateInstance.c)
 * Callees:
 *     ??_GCSyncCommandState@@UEAAPEAXI@Z @ 0x18000C5A0 (--_GCSyncCommandState@@UEAAPEAXI@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CCommandStateBase::Release(CCommandStateBase *this)
{
  unsigned __int32 v1; // edi
  void *(__fastcall *v3)(CSyncCommandState *__hidden, unsigned int); // rsi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 8);
  if ( !v1 && this )
  {
    v3 = *(void *(__fastcall **)(CSyncCommandState *__hidden, unsigned int))(*(_QWORD *)this + 40LL);
    if ( v3 == CSyncCommandState::`scalar deleting destructor' )
      CSyncCommandState::`scalar deleting destructor'(this, 1u);
    else
      v3(this, 1u);
  }
  return v1;
}
