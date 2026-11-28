/*
 * XREFs of ??$_GetCortanaRegistrySetting@_N@CortanaRegistrySettings@@YAJPEBGP6A_NK@Z_NPEA_N@Z @ 0x18056905C
 * Callers:
 *     ?IsCortanaEnabled@Environment@SystemSettings@@YAJPEA_N@Z @ 0x18056E380 (-IsCortanaEnabled@Environment@SystemSettings@@YAJPEA_N@Z.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180123690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Boolify@CortanaRegistrySettings@@YA_NK@Z @ 0x18056F788 (-_Boolify@CortanaRegistrySettings@@YA_NK@Z.c)
 */

__int64 __fastcall CortanaRegistrySettings::_GetCortanaRegistrySetting<bool>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _BYTE *a4)
{
  LSTATUS ValueW; // eax
  unsigned int v6; // edx
  unsigned int v7; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  DWORD v10; // [rsp+58h] [rbp+10h] BYREF
  int v11; // [rsp+5Ch] [rbp+14h]
  CortanaRegistrySettings *v12; // [rsp+60h] [rbp+18h] BYREF

  v11 = HIDWORD(a2);
  LODWORD(v12) = 0;
  *a4 = 0;
  v10 = 4;
  ValueW = RegGetValueW(
             HKEY_CURRENT_USER,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\Search",
             L"CortanaEnabled",
             0x10u,
             0LL,
             &v12,
             &v10);
  v7 = ValueW;
  if ( !ValueW )
  {
    *a4 = CortanaRegistrySettings::_Boolify((CortanaRegistrySettings *)(unsigned int)v12, v6);
    return 0LL;
  }
  if ( ValueW == 2 || ValueW == 1168 )
    return 0LL;
  if ( ValueW > 0 )
    v7 = (unsigned __int16)ValueW | 0x80070000;
  if ( (v7 & 0x80000000) != 0 )
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x47,
      (__int64)"shell\\inc\\cortanaregistrysettings.h",
      (const char *)v7);
  return v7;
}
