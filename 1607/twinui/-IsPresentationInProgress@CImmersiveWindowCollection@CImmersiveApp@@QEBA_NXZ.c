/*
 * XREFs of ?IsPresentationInProgress@CImmersiveWindowCollection@CImmersiveApp@@QEBA_NXZ @ 0x1800B8F30
 * Callers:
 *     ?EnsureCanSendVisibilityState@CImmersiveWindowCollection@CImmersiveApp@@QEAA_NW4ViewVisibilityState@@@Z @ 0x1800B91B4 (-EnsureCanSendVisibilityState@CImmersiveWindowCollection@CImmersiveApp@@QEAA_NW4ViewVisibilitySt.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

char __fastcall CImmersiveApp::CImmersiveWindowCollection::IsPresentationInProgress(
        CImmersiveApp::CImmersiveWindowCollection *this)
{
  _QWORD *v1; // rbx
  char v2; // di
  _QWORD *v3; // rsi

  v1 = (_QWORD *)*((_QWORD *)this + 16);
  v2 = 0;
  v3 = &v1[*((_QWORD *)this + 17)];
  while ( v1 != v3 )
  {
    if ( (*(unsigned int (__fastcall **)(_QWORD))(*(_QWORD *)*v1 + 200LL))(*v1) == 3
      || (*(unsigned int (__fastcall **)(_QWORD))(*(_QWORD *)*v1 + 200LL))(*v1) == 1 )
    {
      return 1;
    }
    ++v1;
  }
  return v2;
}
