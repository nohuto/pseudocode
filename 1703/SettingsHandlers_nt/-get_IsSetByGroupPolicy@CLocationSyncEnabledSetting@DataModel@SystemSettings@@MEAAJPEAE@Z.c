/*
 * XREFs of ?get_IsSetByGroupPolicy@CLocationSyncEnabledSetting@DataModel@SystemSettings@@MEAAJPEAE@Z @ 0x1801E89F0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::DataModel::CLocationSyncEnabledSetting::get_IsSetByGroupPolicy(
        SystemSettings::DataModel::CLocationSyncEnabledSetting *this,
        bool *a2)
{
  int v2; // r8d
  __int64 (__fastcall *v3)(char *, int *); // rax
  int v5; // eax
  int v6; // ecx
  int v8; // [rsp+30h] [rbp+8h] BYREF
  char v9; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0;
  *a2 = 0;
  v3 = (__int64 (__fastcall *)(char *, int *))*((_QWORD *)this + 30);
  v8 = 0;
  if ( v3 )
  {
    v5 = v3(&v9, &v8);
    v2 = v8;
    v6 = v5;
  }
  else
  {
    v6 = -2147418113;
  }
  if ( v6 >= 0 )
    *a2 = v2 != 0;
  return (unsigned int)v6;
}
