/*
 * XREFs of ?IsTcpIPInstalled@DataModel@SystemSettings@@YA_NXZ @ 0x1801C4638
 * Callers:
 *     ?GetComputerShortName@DataModel@SystemSettings@@YAJPEAGK_N@Z @ 0x1801C3BDC (-GetComputerShortName@DataModel@SystemSettings@@YAJPEAGK_N@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall SystemSettings::DataModel::IsTcpIPInstalled(SystemSettings::DataModel *this)
{
  char v1; // bl
  DWORD v3; // [rsp+50h] [rbp+8h] BYREF

  v1 = 0;
  v3 = 0;
  if ( !SHRegGetValueW(
          HKEY_LOCAL_MACHINE,
          L"System\\CurrentControlSet\\Services\\Tcpip\\Linkage",
          L"Export",
          0xFFFF,
          0LL,
          0LL,
          &v3) )
    return v3 > 2;
  return v1;
}
