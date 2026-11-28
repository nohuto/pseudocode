/*
 * XREFs of ?NotifySettingUpdate@OsEvents@Diagnostics@Microsoft@@EEAAXXZ @ 0x1800353E0
 * Callers:
 *     <none>
 * Callees:
 *     memset @ 0x1800069D4 (memset.c)
 *     ?SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1KK@Z @ 0x1800326F4 (-SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1KK@Z.c)
 *     ?PropagateAISSettings@OsEvents@Diagnostics@Microsoft@@CA_NAEBUAISSettings@123@PEBG@Z @ 0x180037154 (-PropagateAISSettings@OsEvents@Diagnostics@Microsoft@@CA_NAEBUAISSettings@123@PEBG@Z.c)
 */

void __fastcall Microsoft::Diagnostics::OsEvents::NotifySettingUpdate(
        Microsoft::Diagnostics::OsEvents *this,
        const unsigned __int16 *a2)
{
  int v3; // r9d
  __int128 v4; // xmm1
  _OWORD v5[2]; // [rsp+30h] [rbp-20h] BYREF

  Microsoft::Diagnostics::OsEvents::PropagateAISSettings((Microsoft::Diagnostics::OsEvents *)((char *)this + 24), a2);
  memset(v5, 0, sizeof(v5));
  LODWORD(v5[0]) = 0;
  DWORD2(v5[0]) = 0;
  LODWORD(v5[1]) = 0;
  DWORD2(v5[1]) = 0;
  v3 = *((unsigned __int8 *)this + 56);
  BYTE4(v5[0]) = 0;
  BYTE12(v5[0]) = 0;
  BYTE4(v5[1]) = 0;
  BYTE12(v5[1]) = 0;
  v4 = v5[1];
  *(_OWORD *)((char *)this + 24) = v5[0];
  *(_OWORD *)((char *)this + 40) = v4;
  Microsoft::Diagnostics::Utils::Registry::SetDword(
    HKEY_LOCAL_MACHINE,
    L"SYSTEM\\CurrentControlSet\\Control\\Power",
    (const WCHAR *)L"OneSettingPowerButtonBugcheck",
    v3,
    0);
  *((_BYTE *)this + 56) = 0;
}
