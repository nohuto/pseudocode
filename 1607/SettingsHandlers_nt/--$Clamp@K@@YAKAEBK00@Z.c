/*
 * XREFs of ??$Clamp@K@@YAKAEBK00@Z @ 0x180225B20
 * Callers:
 *     ?GetTaskbarSetting@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAAJW4TaskbarSettingId@23@PEAK@Z @ 0x180225CBC (-GetTaskbarSetting@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAAJW4TaskbarSettingId@23@P.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Clamp<unsigned long>(unsigned int *a1, unsigned int *a2, unsigned int *a3)
{
  unsigned int v3; // r9d
  __int64 result; // rax

  v3 = *a1;
  result = *a2;
  if ( *a1 >= (unsigned int)result )
  {
    result = v3;
    if ( v3 > *a3 )
      return *a3;
  }
  return result;
}
