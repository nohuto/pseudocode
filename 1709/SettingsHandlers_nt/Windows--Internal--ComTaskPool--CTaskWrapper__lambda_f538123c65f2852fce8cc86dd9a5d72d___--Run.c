/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_f538123c65f2852fce8cc86dd9a5d72d___::Run @ 0x1801B1450
 * Callers:
 *     <none>
 * Callees:
 *     SystemSettings::DataModel::CSingletonHelper_enum_SystemSettings::ContinuumSetting::ContinuumNotifyType_::_Notify__lambda_5e7505f1dc719c32350de7e1f88812c1___ @ 0x180077C98 (SystemSettings--DataModel--CSingletonHelper_enum_SystemSettings--ContinuumSetting--ContinuumNoti.c)
 */

void __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_f538123c65f2852fce8cc86dd9a5d72d___::Run(
        __int64 a1)
{
  __int64 v2; // rcx
  int v3; // [rsp+30h] [rbp+8h] BYREF
  unsigned int *v4; // [rsp+38h] [rbp+10h] BYREF

  SendMessageW(*(HWND *)(*(_QWORD *)(a1 + 16) + 232LL), 0x5CAu, 6uLL, *(unsigned int *)(a1 + 24));
  v3 = 0;
  v2 = *(_QWORD *)(a1 + 16);
  v4 = (unsigned int *)&v3;
  SystemSettings::DataModel::CSingletonHelper_enum_SystemSettings::ContinuumSetting::ContinuumNotifyType_::_Notify__lambda_5e7505f1dc719c32350de7e1f88812c1___(
    v2,
    &v4);
}
