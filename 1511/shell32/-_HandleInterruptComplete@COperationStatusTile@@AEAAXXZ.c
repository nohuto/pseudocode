/*
 * XREFs of ?_HandleInterruptComplete@COperationStatusTile@@AEAAXXZ @ 0x180366CC8
 * Callers:
 *     ?OnInterruptingComplete@COperationStatusTile@@UEAAXXZ @ 0x18035FA10 (-OnInterruptingComplete@COperationStatusTile@@UEAAXXZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ??$CallSinks@PEBV_lambda_a252e238442aa0985a5530fa1fb49cc9_@@@?$CEventSource@UIOperationStatusSink@@@@QEAAXP6AXPEAUIOperationStatusSink@@PEBV_lambda_a252e238442aa0985a5530fa1fb49cc9_@@@Z1@Z @ 0x180359AA4 (--$CallSinks@PEBV_lambda_a252e238442aa0985a5530fa1fb49cc9_@@@-$CEventSource@UIOperationStatusSin.c)
 *     ??$element_cast@VConflictItemTile@@@@YAPEAVConflictItemTile@@PEAVElement@DirectUI@@@Z @ 0x18035A63C (--$element_cast@VConflictItemTile@@@@YAPEAVConflictItemTile@@PEAVElement@DirectUI@@@Z.c)
 *     ?ReleaseConflictInterfaces@ConflictItemTile@@QEAAXXZ @ 0x180361E30 (-ReleaseConflictInterfaces@ConflictItemTile@@QEAAXXZ.c)
 *     ?_CompleteSwitchFromInterrupt@COperationStatusTile@@AEAAXPEAUTILE_ANIMATION_NOTIFICATION_DATA@CopyTileAnimationUtils@@@Z @ 0x1803639A4 (-_CompleteSwitchFromInterrupt@COperationStatusTile@@AEAAXPEAUTILE_ANIMATION_NOTIFICATION_DATA@Co.c)
 *     ?_StartAnimation@COperationStatusTile@@AEAAJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@@Z @ 0x18036D468 (-_StartAnimation@COperationStatusTile@@AEAAJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@@Z.c)
 *     Template_q @ 0x1803E12BC (Template_q.c)
 */

void __fastcall COperationStatusTile::_HandleInterruptComplete(COperationStatusTile *this)
{
  int v1; // esi
  unsigned __int16 v3; // ax
  DirectUI::Element *Descendent; // rbx
  unsigned __int16 v5; // ax
  __int64 v6; // rcx
  unsigned __int16 v7; // ax
  __int64 v8; // rcx
  unsigned __int16 v9; // ax
  struct DirectUI::Element *v10; // rax
  ConflictItemTile *v11; // rax
  __int64 v12; // rdx
  BOOL SecuritySet[2]; // [rsp+20h] [rbp-18h] BYREF

  v1 = *((_DWORD *)this + 52);
  v3 = StrToID(L"eltInterruptPane");
  Descendent = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 19), v3);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    v5 = StrToID(L"eltConfirmationInterrupt");
    if ( DirectUI::Element::FindDescendent(Descendent, v5) )
    {
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) == 0 )
        goto LABEL_9;
      Template_q(v6, &OperationManager_ConfirmationFinished_Info, *((unsigned int *)this + 24));
    }
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    {
      v7 = StrToID(L"eltConflictInterrupt");
      if ( DirectUI::Element::FindDescendent(Descendent, v7) )
      {
        if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
          Template_q(v8, &OperationManager_ConflictFinished_Info, *((unsigned int *)this + 24));
      }
    }
  }
LABEL_9:
  v9 = StrToID(L"IdTileDecideForEach");
  v10 = DirectUI::Element::FindDescendent(Descendent, v9);
  v11 = (ConflictItemTile *)element_cast<ConflictItemTile>((__int64)v10);
  if ( v11 )
    ConflictItemTile::ReleaseConflictInterfaces(v11);
  *(_QWORD *)SecuritySet = this;
  CEventSource<IOperationStatusSink>::CallSinks<_lambda_a252e238442aa0985a5530fa1fb49cc9_ const *>(
    (__int64 *)this + 13,
    v12,
    (__int64)SecuritySet);
  if ( (unsigned int)(v1 - 8) > 2 && (int)COperationStatusTile::_StartAnimation(this, 3LL) < 0 )
    COperationStatusTile::_CompleteSwitchFromInterrupt((DirectUI::Element **)this, 0LL);
  CoTaskMemFree(*((LPVOID *)this + 47));
  *((_QWORD *)this + 47) = 0LL;
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 44) + 40LL))(*((_QWORD *)this + 44));
}
