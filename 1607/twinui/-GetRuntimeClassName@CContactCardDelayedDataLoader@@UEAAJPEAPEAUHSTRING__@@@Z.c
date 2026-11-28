/*
 * XREFs of ?GetRuntimeClassName@CContactCardDelayedDataLoader@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18032C880
 * Callers:
 *     ?GetRuntimeClassName@CContactCardDelayedDataLoader@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1801DF540 (-GetRuntimeClassName@CContactCardDelayedDataLoader@@WBA@EAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CContactCardDelayedDataLoader::GetRuntimeClassName(CContactCardDelayedDataLoader *this, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(L"Windows.ApplicationModel.Contacts.ContactCardDelayedDataLoader", 0x3Eu, a2);
}
