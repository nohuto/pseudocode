/*
 * XREFs of ?HasCortanaCapabilities@CortanaCapabilities@@YAJW4CapabilityFlags@1@PEA_N1@Z @ 0x180186E1C
 * Callers:
 *     ?get_Description@LockScreenOverlayEnabled@Personalization@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180187F10 (-get_Description@LockScreenOverlayEnabled@Personalization@SystemSettings@@UEAAJPEAPEAUHSTRING__@.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800115B0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180055F5C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$GetCortanaRegistrySetting@W4CapabilityFlags@CortanaCapabilities@@@CortanaRegistrySettings@@YAJPEBGP6A?AW4CapabilityFlags@CortanaCapabilities@@K@ZW412@PEAW412@PEA_N@Z @ 0x180186268 (--$GetCortanaRegistrySetting@W4CapabilityFlags@CortanaCapabilities@@@CortanaRegistrySettings@@YA.c)
 */

__int64 __fastcall CortanaCapabilities::HasCortanaCapabilities(__int64 a1, bool *a2, __int64 a3)
{
  int v4; // eax
  unsigned int v5; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int v8; // [rsp+40h] [rbp+8h] BYREF

  v8 = a1;
  *a2 = 0;
  v4 = CortanaRegistrySettings::GetCortanaRegistrySetting<enum CortanaCapabilities::CapabilityFlags>(
         a1,
         (__int64)a2,
         a3,
         &v8);
  v5 = v4;
  if ( v4 >= 0 )
  {
    *a2 = (v8 & 0x800) != 0;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xB2,
      (__int64)"internal\\onecoreuapshell\\inc\\cortanacapabilities.h",
      (const char *)(unsigned int)v4);
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0xD9,
      (__int64)"internal\\onecoreuapshell\\inc\\cortanacapabilities.h",
      (const char *)v5);
    return v5;
  }
}
