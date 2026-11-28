/*
 * XREFs of ?HasCortanaCapabilities@CortanaCapabilities@@YAJW4CapabilityFlags@1@PEA_N1@Z @ 0x18003B01C
 * Callers:
 *     CortanaHelpers::AllowCortanaAttractModeAboveLock @ 0x18003AF5C (CortanaHelpers--AllowCortanaAttractModeAboveLock.c)
 *     ?ShouldLaunchCortanaOnPPI@XamlLauncher@@AEAA_NPEAUHSTRING__@@@Z @ 0x18004E874 (-ShouldLaunchCortanaOnPPI@XamlLauncher@@AEAA_NPEAUHSTRING__@@@Z.c)
 *     ?FilterExtensionListForAllowedTargets@SharingUI@@AEAAJPEAUIExtensionList@@PEAPEAU2@@Z @ 0x1804F79E0 (-FilterExtensionListForAllowedTargets@SharingUI@@AEAAJPEAUIExtensionList@@PEAPEAU2@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$StaticCast@W4CapabilityFlags@CortanaCapabilities@@@CortanaRegistrySettings@@YA?AW4CapabilityFlags@CortanaCapabilities@@K@Z @ 0x1801A5640 (--$StaticCast@W4CapabilityFlags@CortanaCapabilities@@@CortanaRegistrySettings@@YA-AW4CapabilityF.c)
 */

__int64 __fastcall CortanaCapabilities::HasCortanaCapabilities(__int64 a1, bool *a2, __int64 a3)
{
  __int16 v3; // di
  LSTATUS ValueW; // eax
  unsigned int v6; // ebx
  int v8; // [rsp+20h] [rbp-28h]
  int v9; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  unsigned int v11; // [rsp+50h] [rbp+8h] BYREF
  DWORD v12; // [rsp+60h] [rbp+18h] BYREF
  int v13; // [rsp+64h] [rbp+1Ch]

  v13 = HIDWORD(a3);
  v3 = 0;
  *a2 = 0;
  v11 = 0;
  v12 = 4;
  ValueW = RegGetValueW(
             HKEY_CURRENT_USER,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\Search",
             L"CortanaCapabilityFlags",
             0x10u,
             0LL,
             &v11,
             &v12);
  v6 = ValueW;
  if ( !ValueW )
  {
    v3 = CortanaRegistrySettings::StaticCast<enum CortanaCapabilities::CapabilityFlags>(v11);
LABEL_3:
    v6 = 0;
    goto LABEL_4;
  }
  if ( ValueW == 2 || ValueW == 1168 )
    goto LABEL_3;
  if ( ValueW > 0 )
    v6 = (unsigned __int16)ValueW | 0x80070000;
  if ( (v6 & 0x80000000) == 0 )
    goto LABEL_5;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x6D,
    (unsigned int)"internal\\onecoreuapshell\\inc\\cortanaregistrysettings.h",
    (const char *)v6,
    v8);
LABEL_4:
  if ( (v6 & 0x80000000) == 0 )
  {
LABEL_5:
    *a2 = (v3 & 0x800) != 0;
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xB1,
    (unsigned int)"internal\\onecoreuapshell\\inc\\cortanacapabilities.h",
    (const char *)v6,
    v8);
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xD8,
    (unsigned int)"internal\\onecoreuapshell\\inc\\cortanacapabilities.h",
    (const char *)v6,
    v9);
  return v6;
}
