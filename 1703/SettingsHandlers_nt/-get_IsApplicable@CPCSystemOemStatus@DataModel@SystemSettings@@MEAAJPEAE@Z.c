/*
 * XREFs of ?get_IsApplicable@CPCSystemOemStatus@DataModel@SystemSettings@@MEAAJPEAE@Z @ 0x1801C7110
 * Callers:
 *     <none>
 * Callees:
 *     ?GetInfo@COemInfo@DataModel@SystemSettings@@QEAAPEBGW4Type@123@@Z @ 0x1801C6028 (-GetInfo@COemInfo@DataModel@SystemSettings@@QEAAPEBGW4Type@123@@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CPCSystemOemStatus::get_IsApplicable(
        SystemSettings::DataModel::CPCSystemOemStatus *this,
        bool *a2)
{
  _WORD *Info; // rax
  bool v4; // cl

  Info = SystemSettings::DataModel::COemInfo::GetInfo(this, *(_DWORD *)(*((_QWORD *)this + 10) + 16LL));
  v4 = 0;
  if ( Info )
    v4 = *Info != 0;
  *a2 = v4;
  return 0LL;
}
