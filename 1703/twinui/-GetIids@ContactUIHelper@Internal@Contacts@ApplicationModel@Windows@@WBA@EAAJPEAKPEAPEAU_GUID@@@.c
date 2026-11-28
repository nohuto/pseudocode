/*
 * XREFs of ?GetIids@ContactUIHelper@Internal@Contacts@ApplicationModel@Windows@@WBA@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x18012D7C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall Windows::ApplicationModel::Contacts::Internal::ContactUIHelper::GetIids(
        __int64 a1,
        unsigned int *a2,
        _GUID **a3)
{
  return Windows::ApplicationModel::Contacts::Internal::ContactUIHelper::GetIids(
           (Windows::ApplicationModel::Contacts::Internal::ContactUIHelper *)(a1 - 16),
           a2,
           a3);
}
