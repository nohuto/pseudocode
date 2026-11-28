/*
 * XREFs of ?ReadInfo@OOBEScenarioEvents@details@Health@OOBE@@AEAAXAEAUHealthInfoHeader@234@HAEA_N1PEBG@Z @ 0x140047860
 * Callers:
 *     ??$SetHealthEventValueMember@H@OOBEScenarioEvents@details@Health@OOBE@@AEAAXAEAHAEBH@Z @ 0x140044DF0 (--$SetHealthEventValueMember@H@OOBEScenarioEvents@details@Health@OOBE@@AEAAXAEAHAEBH@Z.c)
 *     ??$SetHealthEventValueMember@_N@OOBEScenarioEvents@details@Health@OOBE@@AEAAXAEA_NAEB_N@Z @ 0x140044FC4 (--$SetHealthEventValueMember@_N@OOBEScenarioEvents@details@Health@OOBE@@AEAAXAEA_NAEB_N@Z.c)
 *     ?Evaluate@OOBEScenarioEvents@details@Health@OOBE@@AEAAJXZ @ 0x1400461F8 (-Evaluate@OOBEScenarioEvents@details@Health@OOBE@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall OOBE::Health::details::OOBEScenarioEvents::ReadInfo(
        OOBE::Health::details::OOBEScenarioEvents *this,
        struct OOBE::Health::details::HealthInfoHeader *a2,
        int a3,
        bool *a4,
        bool *a5,
        LPCWSTR lpValue)
{
  bool *v6; // rax
  DWORD v8; // [rsp+60h] [rbp+18h] BYREF

  v6 = a5;
  *a4 = 0;
  *v6 = 1;
  v8 = a3 + 4;
  if ( RegGetValueW(
         HKEY_LOCAL_MACHINE,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\OOBE\\Health",
         lpValue,
         8u,
         0LL,
         a2,
         &v8)
    || v8 <= 4
    || *(_BYTE *)a2 != 6 )
  {
    *(_DWORD *)a2 = 0;
    *(_BYTE *)a2 = 6;
  }
}
