/*
 * XREFs of ?_AddGlobalEvent@CChangeNotify@@AEAAXPEAVCNotifyEvent@@@Z @ 0x1800E755C
 * Callers:
 *     ?s_WndProc@CChangeNotify@@SA_JPEAUHWND__@@I_K_J@Z @ 0x1800E32D0 (-s_WndProc@CChangeNotify@@SA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z @ 0x1800E5D00 (-NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z.c)
 * Callees:
 *     ?_MaybeAddEvent@CCollapsingClient@@AEAAHPEAVCNotifyEvent@@H@Z @ 0x1800E3F30 (-_MaybeAddEvent@CCollapsingClient@@AEAAHPEAVCNotifyEvent@@H@Z.c)
 *     ?Notify@CCollapsingClient@@QEAAXPEAVCNotifyEvent@@H@Z @ 0x1800E456C (-Notify@CCollapsingClient@@QEAAXPEAVCNotifyEvent@@H@Z.c)
 *     ?Step@?$CLinkedWalk@VCAnyAlias@@@@QEAAHXZ @ 0x1800E4A9C (-Step@-$CLinkedWalk@VCAnyAlias@@@@QEAAHXZ.c)
 *     ?v_WantsEvent@CRegisteredClient@@MEAAHJ@Z @ 0x1800E50F0 (-v_WantsEvent@CRegisteredClient@@MEAAHJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CChangeNotify::_AddGlobalEvent(CChangeNotify *this, struct CNotifyEvent *a2)
{
  _QWORD *v3; // r14
  _QWORD *v5; // rbx
  __int64 v6; // rdx
  _BOOL8 (__fastcall *v7)(CRegisteredClient *, int); // rax
  CRegisteredClient *v8; // rcx
  BOOL v9; // eax
  CCollapsingClient *v10; // rcx
  char *v11; // [rsp+20h] [rbp-18h] BYREF
  __int64 v12; // [rsp+28h] [rbp-10h]

  v3 = (_QWORD *)((char *)this + 72);
  v5 = 0LL;
  while ( 1 )
  {
    if ( v5 )
    {
      v5 = (_QWORD *)*v5;
      goto LABEL_4;
    }
    if ( !v3 )
      break;
    v5 = (_QWORD *)*v3;
LABEL_4:
    if ( !v5 )
      break;
    v6 = *(unsigned int *)a2;
    v7 = *(_BOOL8 (__fastcall **)(CRegisteredClient *, int))(v5[1] + 24LL);
    v8 = (CRegisteredClient *)(v5 + 1);
    if ( v7 == CRegisteredClient::v_WantsEvent )
      v9 = CRegisteredClient::v_WantsEvent(v8, v6);
    else
      v9 = v7(v8, v6);
    if ( v9 )
      CCollapsingClient::_MaybeAddEvent((CCollapsingClient *)(v5 + 1), a2);
  }
  if ( (*(_DWORD *)a2 & 0x1E0) != 0 && (*((_DWORD *)a2 + 7) & 0x4000) == 0 )
  {
    v12 = 0LL;
    v11 = (char *)this + 80;
    while ( (unsigned int)CLinkedWalk<CAnyAlias>::Step((__int64)&v11) )
    {
      if ( v12 )
        v10 = (CCollapsingClient *)(v12 + 8);
      else
        v10 = 0LL;
      CCollapsingClient::Notify(v10, a2);
    }
  }
}
