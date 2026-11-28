/*
 * XREFs of ?Release@CCommandStateBase@@UEAAKXZ @ 0x18000DA10
 * Callers:
 *     CCommonCommandState_CreateInstance @ 0x18000D950 (CCommonCommandState_CreateInstance.c)
 *     ?Release@CCommandStateBase@@WBA@EAAKXZ @ 0x180114300 (-Release@CCommandStateBase@@WBA@EAAKXZ.c)
 *     ?Release@CCommandStateBase@@WBI@EAAKXZ @ 0x180114310 (-Release@CCommandStateBase@@WBI@EAAKXZ.c)
 *     COpenSearchViewSiteState_CreateInstance @ 0x180227750 (COpenSearchViewSiteState_CreateInstance.c)
 *     CPlayCommandState_CreateInstance @ 0x1802278C0 (CPlayCommandState_CreateInstance.c)
 *     CSyncCommandState_CreateInstance @ 0x180227BC0 (CSyncCommandState_CreateInstance.c)
 *     CHomeGroupCommandState_CreateInstance @ 0x1802F9890 (CHomeGroupCommandState_CreateInstance.c)
 * Callees:
 *     ??_GCSyncCommandState@@UEAAPEAXI@Z @ 0x18000DB10 (--_GCSyncCommandState@@UEAAPEAXI@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CCommandStateBase::Release(CCommandStateBase *this)
{
  unsigned __int32 v1; // ebx
  void *(__fastcall *v3)(CSyncCommandState *__hidden, unsigned int); // rax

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
