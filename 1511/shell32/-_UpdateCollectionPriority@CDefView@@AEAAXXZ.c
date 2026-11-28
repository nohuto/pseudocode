/*
 * XREFs of ?_UpdateCollectionPriority@CDefView@@AEAAXXZ @ 0x180082BE0
 * Callers:
 *     ?_SetItemCollection@CDefView@@AEAAJPEAUIItemCollection@@IW4UPDATE_FLAGS@@PEAVCEventResult@@@Z @ 0x1800827CC (-_SetItemCollection@CDefView@@AEAAJPEAUIItemCollection@@IW4UPDATE_FLAGS@@PEAVCEventResult@@@Z.c)
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180087470 (-WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

void __fastcall CDefView::_UpdateCollectionPriority(IUnknown **this)
{
  BOOL v2; // esi
  bool v3; // zf
  unsigned int v4; // esi
  void *v5; // [rsp+20h] [rbp-18h] BYREF

  if ( this[154] )
  {
    if ( IUnknown_QueryService(
           this[69],
           &IID_IBrowserWithActivationNotification,
           &GUID_05a89298_6246_4c63_bb0d_9bdaf140bf3b,
           &v5) < 0
      || (v2 = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)v5 + 24LL))(v5) == 0,
          (*(void (__fastcall **)(void *))(*(_QWORD *)v5 + 16LL))(v5),
          v3 = !v2,
          v4 = 2,
          v3) )
    {
      v4 = 1;
    }
    ((void (__fastcall *)(IUnknown *, _QWORD))this[154]->lpVtbl[4].AddRef)(this[154], v4);
  }
}
