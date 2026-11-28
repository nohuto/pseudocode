/*
 * XREFs of ?GetValueString@CPCSystemOemStatus@DataModel@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z @ 0x1801C6430
 * Callers:
 *     <none>
 * Callees:
 *     ?GetInfo@COemInfo@DataModel@SystemSettings@@QEAAPEBGW4Type@123@@Z @ 0x1801C6028 (-GetInfo@COemInfo@DataModel@SystemSettings@@QEAAPEBGW4Type@123@@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CPCSystemOemStatus::GetValueString(
        SystemSettings::DataModel::CPCSystemOemStatus *this,
        HSTRING *a2)
{
  const WCHAR *Info; // rax
  HSTRING *v4; // r8

  Info = (const WCHAR *)SystemSettings::DataModel::COemInfo::GetInfo(this, *(_DWORD *)(*((_QWORD *)this + 10) + 16LL));
  return SystemSettings::DataModel::WindowsCreateString(Info, (unsigned __int16 *)a2, v4);
}
