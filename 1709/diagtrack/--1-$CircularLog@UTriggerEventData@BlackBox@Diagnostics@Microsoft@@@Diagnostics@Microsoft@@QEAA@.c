/*
 * XREFs of ??1?$CircularLog@UTriggerEventData@BlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@QEAA@XZ @ 0x18002A984
 * Callers:
 *     _Microsoft::Diagnostics::LifetimeManager::LifetimeManager_::_1_::dtor$18 @ 0x180027A50 (_Microsoft--Diagnostics--LifetimeManager--LifetimeManager_--_1_--dtor$18.c)
 *     _Microsoft::Diagnostics::SystemStateManager::SystemStateManager_::_1_::dtor$3 @ 0x180074C24 (_Microsoft--Diagnostics--SystemStateManager--SystemStateManager_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::SystemStateManager::_SystemStateManager_::_1_::dtor$3 @ 0x180075193 (_Microsoft--Diagnostics--SystemStateManager--_SystemStateManager_--_1_--dtor$3.c)
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180004E20 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 */

void __fastcall Microsoft::Diagnostics::CircularLog<Microsoft::Diagnostics::BlackBox::TriggerEventData>::~CircularLog<Microsoft::Diagnostics::BlackBox::TriggerEventData>(
        __int64 a1)
{
  char *v2; // rcx

  v2 = *(char **)a1;
  if ( v2 )
  {
    std::_Deallocate(v2, (*(_QWORD *)(a1 + 16) - (_QWORD)v2) / 48LL, 0x30uLL);
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
