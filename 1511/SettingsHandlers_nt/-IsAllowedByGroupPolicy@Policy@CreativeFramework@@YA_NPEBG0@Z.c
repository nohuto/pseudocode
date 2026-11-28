/*
 * XREFs of ?IsAllowedByGroupPolicy@Policy@CreativeFramework@@YA_NPEBG0@Z @ 0x180274B5C
 * Callers:
 *     ?IsPolicyAllowed@Policy@CreativeFramework@@YA_NW4ContentDeliveryPolicy@12@@Z @ 0x180274C48 (-IsPolicyAllowed@Policy@CreativeFramework@@YA_NW4ContentDeliveryPolicy@12@@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall CreativeFramework::Policy::IsAllowedByGroupPolicy(
        CreativeFramework::Policy *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  char v3; // bl
  LSTATUS ValueW; // eax
  bool v5; // sf
  CreativeFramework::Policy *v7; // [rsp+50h] [rbp+8h] BYREF
  DWORD v8; // [rsp+58h] [rbp+10h] BYREF
  int v9; // [rsp+5Ch] [rbp+14h]

  v9 = HIDWORD(a2);
  v7 = this;
  v8 = 4;
  v3 = 0;
  ValueW = RegGetValueW(
             HKEY_LOCAL_MACHINE,
             L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
             L"DisableCAD",
             0x10u,
             0LL,
             &v7,
             &v8);
  v5 = ValueW < 0;
  if ( ValueW > 0 )
    v5 = 1;
  if ( v5 || !(_DWORD)v7 )
    return 1;
  return v3;
}
