/*
 * XREFs of ?Release@CCommandStateBase@@UEAAKXZ @ 0x180009EB0
 * Callers:
 *     CCommonCommandState_CreateInstance @ 0x180009DF0 (CCommonCommandState_CreateInstance.c)
 *     ?Release@CCommandStateBase@@WBA@EAAKXZ @ 0x180114A60 (-Release@CCommandStateBase@@WBA@EAAKXZ.c)
 *     ?Release@CCommandStateBase@@WBI@EAAKXZ @ 0x180114A70 (-Release@CCommandStateBase@@WBI@EAAKXZ.c)
 *     COpenSearchViewSiteState_CreateInstance @ 0x1802292C0 (COpenSearchViewSiteState_CreateInstance.c)
 *     CPlayCommandState_CreateInstance @ 0x180229430 (CPlayCommandState_CreateInstance.c)
 *     CSyncCommandState_CreateInstance @ 0x180229730 (CSyncCommandState_CreateInstance.c)
 *     CHomeGroupCommandState_CreateInstance @ 0x1802F7670 (CHomeGroupCommandState_CreateInstance.c)
 * Callees:
 *     ??_GCSyncCommandState@@UEAAPEAXI@Z @ 0x180009FB0 (--_GCSyncCommandState@@UEAAPEAXI@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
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
