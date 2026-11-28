/*
 * XREFs of ?RegisterForTransitionNotifications@TransitionCoordinator@@UEAAJPEAUITransitionNotification@@PEAK@Z @ 0x1801310D0
 * Callers:
 *     ?SubscribeToServices@TabletModePositioner@@UEAAJPEAUIServiceProvider@@@Z @ 0x18006CB00 (-SubscribeToServices@TabletModePositioner@@UEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_AddUpdateItem@?$CSimpleHashTable@KV?$ComPtr@UITransitionNotification@@@WRL@Microsoft@@V?$CDefaultHashPolicy@K@@V?$CDefaultKeyCompare@K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBKAEBV?$ComPtr@UITransitionNotification@@@WRL@Microsoft@@PEAV234@@Z @ 0x1801323A4 (-_AddUpdateItem@-$CSimpleHashTable@KV-$ComPtr@UITransitionNotification@@@WRL@Microsoft@@V-$CDefa.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TransitionCoordinator::RegisterForTransitionNotifications(
        TransitionCoordinator *this,
        struct ITransitionNotification *a2,
        unsigned int *a3)
{
  _DWORD *v6; // rdi
  __int64 v7; // rdx
  int updated; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  struct ITransitionNotification *v11; // [rsp+40h] [rbp+8h] BYREF

  *a3 = 0;
  v11 = a2;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v11);
  v6 = (_DWORD *)((char *)this + 80);
  updated = CSimpleHashTable<unsigned long,Microsoft::WRL::ComPtr<ITransitionNotification>,CDefaultHashPolicy<unsigned long>,CDefaultKeyCompare<unsigned long>,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
              (char *)this + 88,
              v7,
              (char *)this + 80,
              &v11);
  if ( a2 )
    (*(void (__fastcall **)(struct ITransitionNotification *))(*(_QWORD *)a2 + 16LL))(a2);
  if ( updated < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xB4,
      (__int64)"shell\\twinui\\transitioncoordinator\\lib\\transitioncoordinator.cpp",
      (const char *)(unsigned int)updated);
    return (unsigned int)updated;
  }
  else
  {
    *a3 = (*v6)++;
    return 0LL;
  }
}
