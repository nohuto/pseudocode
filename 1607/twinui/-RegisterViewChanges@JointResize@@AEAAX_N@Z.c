/*
 * XREFs of ?RegisterViewChanges@JointResize@@AEAAX_N@Z @ 0x180100D20
 * Callers:
 *     ?Cleanup@JointResize@@AEAAXXZ @ 0x180066644 (-Cleanup@JointResize@@AEAAXXZ.c)
 *     ?OnArrangedWindowSizeStarted@JointResize@@UEAAJPEAUIApplicationView@@UtagRECT@@HI@Z @ 0x1800666B0 (-OnArrangedWindowSizeStarted@JointResize@@UEAAJPEAUIApplicationView@@UtagRECT@@HI@Z.c)
 *     ?OnArrangedWindowBorderEnter@JointResize@@UEAAXPEAUHWND__@@HI@Z @ 0x180100DF0 (-OnArrangedWindowBorderEnter@JointResize@@UEAAXPEAUHWND__@@HI@Z.c)
 *     ?OnArrangedWindowBorderExit@JointResize@@UEAAXXZ @ 0x180100F00 (-OnArrangedWindowBorderExit@JointResize@@UEAAXXZ.c)
 * Callees:
 *     ?UnregisterForApplicationViewChanges@CApplicationViewManager@@UEAAJK@Z @ 0x18005FFE0 (-UnregisterForApplicationViewChanges@CApplicationViewManager@@UEAAJK@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

void __fastcall JointResize::RegisterViewChanges(JointResize *this, char a2)
{
  unsigned int v3; // edx
  unsigned int *v4; // r8
  struct IApplicationViewChangeListener *v5; // rdx
  CApplicationViewManager *v6; // rcx
  __int64 (__fastcall *v7)(CApplicationViewManager *, struct IApplicationViewChangeListener *, unsigned int *); // rax
  CApplicationViewManager *v8; // rcx
  __int64 (*v9)(void); // rax
  int v10; // eax
  int v11; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a2 )
  {
    v4 = (unsigned int *)((char *)this + 392);
    if ( !*((_DWORD *)this + 98) )
    {
      v5 = (JointResize *)((char *)this + 72);
      v6 = (CApplicationViewManager *)*((_QWORD *)this + 14);
      v7 = *(__int64 (__fastcall **)(CApplicationViewManager *, struct IApplicationViewChangeListener *, unsigned int *))(*(_QWORD *)v6 + 88LL);
      if ( v7 == CApplicationViewManager::RegisterForApplicationViewChanges )
        CApplicationViewManager::RegisterForApplicationViewChanges(v6, v5, v4);
      else
        ((void (__fastcall *)(CApplicationViewManager *, struct IApplicationViewChangeListener *))v7)(v6, v5);
    }
  }
  else
  {
    v3 = *((_DWORD *)this + 98);
    if ( v3 )
    {
      v8 = (CApplicationViewManager *)*((_QWORD *)this + 14);
      v9 = *(__int64 (**)(void))(*(_QWORD *)v8 + 96LL);
      if ( (char *)v9 == (char *)CApplicationViewManager::UnregisterForApplicationViewChanges )
        v10 = CApplicationViewManager::UnregisterForApplicationViewChanges(v8, v3);
      else
        v10 = v9();
      if ( v10 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x1EF,
          (unsigned int)"shell\\twinui\\jointresize\\lib\\jointresize.cpp",
          (const char *)(unsigned int)v10,
          v11);
      else
        *((_DWORD *)this + 98) = 0;
    }
  }
}
