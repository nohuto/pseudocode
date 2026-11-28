/*
 * XREFs of ?SetValue@CDwordRangeSetting@DataModel@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x18005B700
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::DataModel::CDwordRangeSetting::SetValue(
        SystemSettings::DataModel::CDwordRangeSetting *this,
        struct Windows::Foundation::IPropertyValue *a2)
{
  __int64 result; // rax
  unsigned int v4; // [rsp+38h] [rbp+10h] BYREF

  result = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValue *, unsigned int *))(*(_QWORD *)a2 + 96LL))(
             a2,
             &v4);
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(SystemSettings::DataModel::CDwordRangeSetting *, _QWORD))(*(_QWORD *)this + 264LL))(
             this,
             v4);
  return result;
}
