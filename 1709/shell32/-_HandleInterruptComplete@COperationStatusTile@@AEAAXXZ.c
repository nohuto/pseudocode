/*
 * XREFs of ?_HandleInterruptComplete@COperationStatusTile@@AEAAXXZ @ 0x1802AB0CC
 * Callers:
 *     ?OnInterruptingComplete@COperationStatusTile@@UEAAXXZ @ 0x1802A3A60 (-OnInterruptingComplete@COperationStatusTile@@UEAAXXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ??$element_cast@VConflictItemTile@@@@YAPEAVConflictItemTile@@PEAVElement@DirectUI@@@Z @ 0x18029E800 (--$element_cast@VConflictItemTile@@@@YAPEAVConflictItemTile@@PEAVElement@DirectUI@@@Z.c)
 *     CEventSource_IOperationStatusSink_::s_CallSinksAdaptor__lambda_5c1b4b37e1ca1062a2a46d72ef3635b9___ @ 0x18029EA60 (CEventSource_IOperationStatusSink_--s_CallSinksAdaptor__lambda_5c1b4b37e1ca1062a2a46d72ef3635b9_.c)
 *     ?_CompleteSwitchFromInterrupt@COperationStatusTile@@AEAAXPEAUTILE_ANIMATION_NOTIFICATION_DATA@CopyTileAnimationUtils@@@Z @ 0x1802A7D64 (-_CompleteSwitchFromInterrupt@COperationStatusTile@@AEAAXPEAUTILE_ANIMATION_NOTIFICATION_DATA@Co.c)
 *     ?_StartAnimation@COperationStatusTile@@AEAAJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@@Z @ 0x1802B16C8 (-_StartAnimation@COperationStatusTile@@AEAAJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@@Z.c)
 *     McTemplateU0d @ 0x180374EC0 (McTemplateU0d.c)
 */

void __fastcall COperationStatusTile::_HandleInterruptComplete(COperationStatusTile *this)
{
  int v1; // ebp
  unsigned __int16 v3; // ax
  DirectUI::Element *Descendent; // rdi
  unsigned __int16 v5; // ax
  __int64 v6; // rcx
  unsigned __int16 v7; // ax
  __int64 v8; // rcx
  unsigned __int16 v9; // ax
  struct DirectUI::Element *v10; // rax
  __int64 v11; // rax
  __int64 v12; // rdi
  __int64 v13; // rcx
  __int64 v14; // rcx
  unsigned __int64 v15; // rdi
  __int64 v16; // rax
  __int64 v17; // rsi
  COperationStatusTile *i; // [rsp+20h] [rbp-18h] BYREF

  v1 = *((_DWORD *)this + 54);
  v3 = StrToID(L"eltInterruptPane");
  Descendent = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 19), v3);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    v5 = StrToID(L"eltConfirmationInterrupt");
    if ( DirectUI::Element::FindDescendent(Descendent, v5) )
    {
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) == 0 )
        goto LABEL_9;
      McTemplateU0d(v6, &OperationManager_ConfirmationFinished_Info, *((unsigned int *)this + 24));
    }
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    {
      v7 = StrToID(L"eltConflictInterrupt");
      if ( DirectUI::Element::FindDescendent(Descendent, v7) )
      {
        if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
          McTemplateU0d(v8, &OperationManager_ConflictFinished_Info, *((unsigned int *)this + 24));
      }
    }
  }
LABEL_9:
  v9 = StrToID(L"IdTileDecideForEach");
  v10 = DirectUI::Element::FindDescendent(Descendent, v9);
  v11 = element_cast<ConflictItemTile>((__int64)v10);
  v12 = v11;
  if ( v11 )
  {
    v13 = *(_QWORD *)(v11 + 208);
    if ( v13 )
    {
      *(_QWORD *)(v11 + 208) = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
    }
    v14 = *(_QWORD *)(v12 + 216);
    if ( v14 )
    {
      *(_QWORD *)(v12 + 216) = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
    }
  }
  v15 = 0LL;
  for ( i = this; v15 < *((_QWORD *)this + 14); ++v15 )
  {
    v16 = *((_QWORD *)this + 13);
    v17 = *(_QWORD *)(v16 + 8 * v15);
    if ( v17 )
    {
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v17 + 8LL))(*(_QWORD *)(v16 + 8 * v15));
      CEventSource_IOperationStatusSink_::s_CallSinksAdaptor__lambda_5c1b4b37e1ca1062a2a46d72ef3635b9___(
        v17,
        (__int64)&i);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
    }
  }
  if ( (unsigned int)(v1 - 8) > 2 && (int)COperationStatusTile::_StartAnimation(this, 3LL) < 0 )
    COperationStatusTile::_CompleteSwitchFromInterrupt((DirectUI::Element **)this, 0LL);
  CoTaskMemFree(*((LPVOID *)this + 48));
  *((_QWORD *)this + 48) = 0LL;
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 45) + 40LL))(*((_QWORD *)this + 45));
}
