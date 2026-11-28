/*
 * XREFs of ?get_IsApplicable@CPCSystemOemHeaderNoLogo@DataModel@SystemSettings@@MEAAJPEAE@Z @ 0x1801C70E0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetInfo@COemInfo@DataModel@SystemSettings@@QEAAPEBGW4Type@123@@Z @ 0x1801C6028 (-GetInfo@COemInfo@DataModel@SystemSettings@@QEAAPEBGW4Type@123@@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CPCSystemOemHeaderNoLogo::get_IsApplicable(
        SystemSettings::DataModel::CPCSystemOemHeaderNoLogo *this,
        bool *a2)
{
  bool v3; // cl
  __int64 result; // rax

  v3 = SystemSettings::DataModel::COemInfo::GetInfo(this, 1) != 0LL;
  result = 0LL;
  *a2 = v3;
  return result;
}
