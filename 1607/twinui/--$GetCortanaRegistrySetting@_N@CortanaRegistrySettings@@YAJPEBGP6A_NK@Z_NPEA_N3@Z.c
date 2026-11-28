/*
 * XREFs of ??$GetCortanaRegistrySetting@_N@CortanaRegistrySettings@@YAJPEBGP6A_NK@Z_NPEA_N3@Z @ 0x18003B0BC
 * Callers:
 *     CortanaHelpers::AllowCortanaAttractModeAboveLock @ 0x18003AF5C (CortanaHelpers--AllowCortanaAttractModeAboveLock.c)
 *     CortanaHelpers::IsCortanaInAmbientMode @ 0x18035C1A0 (CortanaHelpers--IsCortanaInAmbientMode.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Boolify@CortanaRegistrySettings@@YA_NK@Z @ 0x18035D66C (-_Boolify@CortanaRegistrySettings@@YA_NK@Z.c)
 */

__int64 __fastcall CortanaRegistrySettings::GetCortanaRegistrySetting<bool>(
        LPCWSTR lpValue,
        __int64 a2,
        char a3,
        _BYTE *a4)
{
  LSTATUS ValueW; // eax
  unsigned int v6; // edx
  unsigned int v7; // ebx
  int v9; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  DWORD v11; // [rsp+58h] [rbp+10h] BYREF
  int v12; // [rsp+5Ch] [rbp+14h]
  CortanaRegistrySettings *v13; // [rsp+60h] [rbp+18h] BYREF

  v12 = HIDWORD(a2);
  LODWORD(v13) = 0;
  *a4 = a3;
  v11 = 4;
  ValueW = RegGetValueW(
             HKEY_CURRENT_USER,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\Search",
             lpValue,
             0x10u,
             0LL,
             &v13,
             &v11);
  v7 = ValueW;
  if ( !ValueW )
  {
    *a4 = CortanaRegistrySettings::_Boolify((CortanaRegistrySettings *)(unsigned int)v13, v6);
    return 0LL;
  }
  if ( ValueW == 2 || ValueW == 1168 )
    return 0LL;
  if ( ValueW > 0 )
    v7 = (unsigned __int16)ValueW | 0x80070000;
  if ( (v7 & 0x80000000) != 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x6D,
      (unsigned int)"internal\\onecoreuapshell\\inc\\cortanaregistrysettings.h",
      (const char *)v7,
      v9);
  return v7;
}
