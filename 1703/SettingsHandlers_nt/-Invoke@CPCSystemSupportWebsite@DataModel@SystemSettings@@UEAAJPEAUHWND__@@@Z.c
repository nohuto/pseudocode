/*
 * XREFs of ?Invoke@CPCSystemSupportWebsite@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1801C67F0
 * Callers:
 *     <none>
 * Callees:
 *     ?LaunchImmersive@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBG@Z @ 0x180154A0C (-LaunchImmersive@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBG@Z.c)
 *     ?GetInfo@COemInfo@DataModel@SystemSettings@@QEAAPEBGW4Type@123@@Z @ 0x1801C6028 (-GetInfo@COemInfo@DataModel@SystemSettings@@QEAAPEBGW4Type@123@@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CPCSystemSupportWebsite::Invoke(
        SystemSettings::DataModel::CPCSystemSupportWebsite *this,
        SystemSettings::DataModel *a2)
{
  const WCHAR *Info; // rax
  const unsigned __int16 *v4; // r8
  const WCHAR *v5; // rdx

  Info = (const WCHAR *)SystemSettings::DataModel::COemInfo::GetInfo(this, 4);
  v5 = (const WCHAR *)L"https://support.microsoft.com/";
  if ( Info )
    v5 = Info;
  SystemSettings::DataModel::LaunchImmersive(a2, v5, v4);
  return 0LL;
}
