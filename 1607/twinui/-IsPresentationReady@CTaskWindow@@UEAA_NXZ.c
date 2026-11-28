/*
 * XREFs of ?IsPresentationReady@CTaskWindow@@UEAA_NXZ @ 0x18009A690
 * Callers:
 *     ?CanRemoveGhost@CImmersiveWindowCollection@CImmersiveApp@@QEBA_NXZ @ 0x1800B9888 (-CanRemoveGhost@CImmersiveWindowCollection@CImmersiveApp@@QEBA_NXZ.c)
 * Callees:
 *     ?get_ClientWindowReadyForPresentation@ViewWrapperBase@@UEAAJPEAE@Z @ 0x18011DE00 (-get_ClientWindowReadyForPresentation@ViewWrapperBase@@UEAAJPEAE@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall CTaskWindow::IsPresentationReady(CTaskWindow *this)
{
  char v1; // bl
  __int64 (__fastcall *v2)(ViewWrapperBase *__hidden, unsigned __int8 *); // rax
  ViewWrapperBase *v3; // rcx
  unsigned __int8 v5; // [rsp+40h] [rbp+8h] BYREF
  ViewWrapperBase *v6; // [rsp+48h] [rbp+10h] BYREF

  v1 = 0;
  if ( !*((_QWORD *)this + 6) )
    return 1;
  v5 = 0;
  v6 = 0LL;
  (***((void (__fastcall ****)(_QWORD, GUID *, ViewWrapperBase **))this + 6))(
    *((_QWORD *)this + 6),
    &GUID_05e09815_e232_4cf4_8f2a_e5565368f312,
    &v6);
  v2 = *(__int64 (__fastcall **)(ViewWrapperBase *__hidden, unsigned __int8 *))(*(_QWORD *)v6 + 56LL);
  if ( v2 == ViewWrapperBase::get_ClientWindowReadyForPresentation )
    ViewWrapperBase::get_ClientWindowReadyForPresentation(v6, &v5);
  else
    v2(v6, &v5);
  v3 = v6;
  if ( v6 )
  {
    v6 = 0LL;
    (*(void (__fastcall **)(ViewWrapperBase *))(*(_QWORD *)v3 + 16LL))(v3);
  }
  if ( v5 )
    return 1;
  return v1;
}
