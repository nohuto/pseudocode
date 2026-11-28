/*
 * XREFs of ??1?$vector@UTimerApiOverride@CSystemStateManager@Diagnostics@Microsoft@@V?$allocator@UTimerApiOverride@CSystemStateManager@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1800EBEA8
 * Callers:
 *     _Microsoft::Diagnostics::CSystemStateManager::CSystemStateManager_::_1_::dtor$3 @ 0x180089F4C (_Microsoft--Diagnostics--CSystemStateManager--CSystemStateManager_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::CBlackBox::CBlackBox_::_1_::dtor$0 @ 0x18008C2F0 (_Microsoft--Diagnostics--CBlackBox--CBlackBox_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::CSystemStateManager::_CSystemStateManager_::_1_::dtor$3 @ 0x1800EC24D (_Microsoft--Diagnostics--CSystemStateManager--_CSystemStateManager_--_1_--dtor$3.c)
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x1800694AC (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 */

void __fastcall std::vector<Microsoft::Diagnostics::CSystemStateManager::TimerApiOverride>::~vector<Microsoft::Diagnostics::CSystemStateManager::TimerApiOverride>(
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
