/*
 * XREFs of ?GetValue@CAdvertisingIdEnabled@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x1800AA9D0
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z @ 0x18005771C (-CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z.c)
 *     ?QueryAdvertisingIdStatus@AdvertisingIdHelpers@@YAJPEBGPEAW4AdvertisingIdStatus@1@PEAW4AdvertisingIdDisableReason@1@@Z @ 0x1801E5E18 (-QueryAdvertisingIdStatus@AdvertisingIdHelpers@@YAJPEBGPEAW4AdvertisingIdStatus@1@PEAW4Advertisi.c)
 */

__int64 __fastcall SystemSettings::DataModel::CAdvertisingIdEnabled::GetValue(
        SystemSettings::DataModel::CAdvertisingIdEnabled *this,
        struct IInspectable **a2,
        __int64 a3,
        enum AdvertisingIdHelpers::AdvertisingIdDisableReason *a4)
{
  _DWORD *v4; // rdi
  __int64 result; // rax

  *a2 = 0LL;
  v4 = (_DWORD *)((char *)this + 216);
  result = AdvertisingIdHelpers::QueryAdvertisingIdStatus(
             this,
             (const unsigned __int16 *)this + 108,
             (SystemSettings::DataModel::CAdvertisingIdEnabled *)((char *)this + 220),
             a4);
  if ( (int)result >= 0 )
    return SystemSettings::DataModel::PropValueHelper::CreateBoolean(*v4 == 1, a2);
  return result;
}
