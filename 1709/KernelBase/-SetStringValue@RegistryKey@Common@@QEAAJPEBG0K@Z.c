/*
 * XREFs of ?SetStringValue@RegistryKey@Common@@QEAAJPEBG0K@Z @ 0x1800092E0
 * Callers:
 *     AddExtensionProgId @ 0x180008D80 (AddExtensionProgId.c)
 *     SetExtensionProperty @ 0x180009070 (SetExtensionProperty.c)
 * Callees:
 *     RegSetValueExW @ 0x18001F050 (RegSetValueExW.c)
 *     ?StringCchLengthW@@YAJPEBG_KPEA_K@Z @ 0x18004EC20 (-StringCchLengthW@@YAJPEBG_KPEA_K@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800535D0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

LSTATUS __fastcall Common::RegistryKey::SetStringValue(HKEY *this, const unsigned __int16 *a2, const BYTE *a3)
{
  int v3; // eax
  const BYTE *v4; // r11
  int v7; // eax
  int v8; // ebx
  LSTATUS result; // eax
  int lpData; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  unsigned __int64 v12; // [rsp+50h] [rbp+18h] BYREF

  v3 = 0;
  v4 = a3;
  v12 = 0LL;
  if ( a3 )
  {
    v7 = StringCchLengthW((const unsigned __int16 *)a3, 0x7FFFFFFFuLL, &v12);
    v8 = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x172,
        (unsigned int)"onecore\\base\\appmodel\\common\\registrykey.cpp",
        (const char *)(unsigned int)v7,
        lpData);
      return v8;
    }
    v3 = v12 + 1;
  }
  result = RegSetValueExW(*this, a2, 0, 1u, v4, 2 * v3);
  if ( result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
