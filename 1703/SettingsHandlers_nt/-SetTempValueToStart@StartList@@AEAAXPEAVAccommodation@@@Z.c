/*
 * XREFs of ?SetTempValueToStart@StartList@@AEAAXPEAVAccommodation@@@Z @ 0x18023DC7C
 * Callers:
 *     ?Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z @ 0x18023DD1C (-Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z.c)
 * Callees:
 *     ?Close@CRegKey@ATL@@QEAAJXZ @ 0x1800545FC (-Close@CRegKey@ATL@@QEAAJXZ.c)
 *     ?Create@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGPEAGKKPEAU_SECURITY_ATTRIBUTES@@PEAK@Z @ 0x180054698 (-Create@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGPEAGKKPEAU_SECURITY_ATTRIBUTES@@PEAK@Z.c)
 */

void __fastcall StartList::SetTempValueToStart(StartList *this, const WCHAR **a2, __int64 a3, unsigned __int16 *a4)
{
  const WCHAR *v5; // rdx
  HKEY v6; // [rsp+30h] [rbp-38h]
  HKEY hKey[5]; // [rsp+40h] [rbp-28h] BYREF
  StartList *Data; // [rsp+70h] [rbp+8h] BYREF

  Data = this;
  memset(hKey, 0, 24);
  if ( !(unsigned int)ATL::CRegKey::Create(
                        hKey,
                        HKEY_CURRENT_USER,
                        L"Software\\Microsoft\\Windows NT\\CurrentVersion\\AccessibilityTemp",
                        a4,
                        1u,
                        0x2001Fu,
                        v6,
                        0LL) )
  {
    v5 = *a2;
    LODWORD(Data) = 3;
    RegSetValueExW(hKey[0], v5, 0, 4u, (const BYTE *)&Data, 4u);
  }
  ATL::CRegKey::Close(hKey);
}
