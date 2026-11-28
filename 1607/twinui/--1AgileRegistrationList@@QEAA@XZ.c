/*
 * XREFs of ??1AgileRegistrationList@@QEAA@XZ @ 0x18028CAF4
 * Callers:
 *     _CApplicationManager::CApplicationManager_::_1_::dtor$2 @ 0x1801EF9A8 (_CApplicationManager--CApplicationManager_--_1_--dtor$2.c)
 *     _CImmersiveMode::CImmersiveMode_::_1_::dtor$3 @ 0x1801F209F (_CImmersiveMode--CImmersiveMode_--_1_--dtor$3.c)
 *     _CImmersiveMode::CImmersiveMode_::_1_::dtor$4 @ 0x1801F20B2 (_CImmersiveMode--CImmersiveMode_--_1_--dtor$4.c)
 *     _CApplicationManager::_CApplicationManager_::_1_::dtor$2 @ 0x18028D081 (_CApplicationManager--_CApplicationManager_--_1_--dtor$2.c)
 *     _CImmersiveMode::_CImmersiveMode_::_1_::dtor$3 @ 0x180295E99 (_CImmersiveMode--_CImmersiveMode_--_1_--dtor$3.c)
 *     _CImmersiveMode::_CImmersiveMode_::_1_::dtor$4 @ 0x180295EAC (_CImmersiveMode--_CImmersiveMode_--_1_--dtor$4.c)
 *     _CApplicationViewManager::_CApplicationViewManager_::_1_::dtor$1 @ 0x1802BBDE9 (_CApplicationViewManager--_CApplicationViewManager_--_1_--dtor$1.c)
 *     _ApplicationViewManagerVisibilityDebouncer::_ApplicationViewManagerVisibilityDebouncer_::_1_::dtor$3 @ 0x1802BD78A (_ApplicationViewManagerVisibilityDebouncer--_ApplicationViewManagerVisibilityDeboun_ea_1802BD78A.c)
 * Callees:
 *     ?_Destroy@?$vector@UItem@AgileRegistrationList@@V?$allocator@UItem@AgileRegistrationList@@@std@@@std@@IEAAXPEAUItem@AgileRegistrationList@@0@Z @ 0x180272E94 (-_Destroy@-$vector@UItem@AgileRegistrationList@@V-$allocator@UItem@AgileRegistrationList@@@std@@.c)
 */

void __fastcall AgileRegistrationList::~AgileRegistrationList(AgileRegistrationList *this)
{
  if ( *(_QWORD *)this )
  {
    std::vector<AgileRegistrationList::Item>::_Destroy((__int64)this, *(_QWORD *)this, *((_QWORD *)this + 1));
    operator delete(*(void **)this);
    *(_QWORD *)this = 0LL;
    *((_QWORD *)this + 1) = 0LL;
    *((_QWORD *)this + 2) = 0LL;
  }
}
