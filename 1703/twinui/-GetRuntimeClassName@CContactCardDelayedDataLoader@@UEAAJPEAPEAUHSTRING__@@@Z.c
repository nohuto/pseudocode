/*
 * XREFs of ?GetRuntimeClassName@CContactCardDelayedDataLoader@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18022DDB0
 * Callers:
 *     ?GetRuntimeClassName@CContactCardDelayedDataLoader@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x18012D520 (-GetRuntimeClassName@CContactCardDelayedDataLoader@@WBA@EAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CContactCardDelayedDataLoader::GetRuntimeClassName(
        CContactCardDelayedDataLoader *this,
        HSTRING__ **runtimeName)
{
  *runtimeName = 0LL;
  return WindowsCreateString(L"Windows.ApplicationModel.Contacts.ContactCardDelayedDataLoader", 0x3Eu, runtimeName);
}
