/*
 * XREFs of ?Destroy@?$DestroyThreadPoolTimer@$01@details@wil@@SAXPEAU_TP_TIMER@@@Z @ 0x18018CF2C
 * Callers:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@$01@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18018CB54 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$_ea_18018CB54.c)
 *     ??_ECShellExperienceDispatcher@@UEAAPEAXI@Z @ 0x18018CE0C (--_ECShellExperienceDispatcher@@UEAAPEAXI@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@$01@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_TIMER@@@Z @ 0x18018DA0C (-reset@-$unique_storage@U-$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1-Destroy@-$_ea_18018DA0C.c)
 *     ??1NotesManager@@UEAA@XZ @ 0x180344520 (--1NotesManager@@UEAA@XZ.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::details::DestroyThreadPoolTimer<2>::Destroy(_TP_TIMER *threadpoolTimer)
{
  SetThreadpoolTimer(threadpoolTimer, 0LL, 0, 0);
  CloseThreadpoolTimer(threadpoolTimer);
}
