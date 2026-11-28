/*
 * XREFs of ??$GetCortanaRegistrySetting@_N@CortanaRegistrySettings@@YAJPEBGP6A_NK@Z_NPEA_N3@Z @ 0x1800A47DC
 * Callers:
 *     ?_IsActivityTrackingEnabled@ActivityTracker@@AEAA_NXZ @ 0x1800A3684 (-_IsActivityTrackingEnabled@ActivityTracker@@AEAA_NXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ?_Boolify@CortanaRegistrySettings@@YA_NK@Z @ 0x180578A10 (-_Boolify@CortanaRegistrySettings@@YA_NK@Z.c)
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
  unsigned int v9; // [rsp+40h] [rbp-18h] BYREF
  DWORD v10; // [rsp+44h] [rbp-14h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v9 = 0;
  *a4 = a3;
  v10 = 4;
  ValueW = RegGetValueW(
             HKEY_CURRENT_USER,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\Search",
             lpValue,
             0x10u,
             0LL,
             &v9,
             &v10);
  v7 = ValueW;
  if ( !ValueW )
  {
    *a4 = CortanaRegistrySettings::_Boolify((CortanaRegistrySettings *)v9, v6);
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
      (__int64)"internal\\onecoreuapshell\\inc\\cortanaregistrysettings.h",
      (const char *)v7);
  return v7;
}
