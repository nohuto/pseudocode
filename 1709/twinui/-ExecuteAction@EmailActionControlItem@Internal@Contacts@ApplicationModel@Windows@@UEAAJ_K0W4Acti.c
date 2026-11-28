/*
 * XREFs of ?ExecuteAction@EmailActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UEAAJ_K0W4ActivationSource@2345@PEAUHSTRING__@@@Z @ 0x18021DF00
 * Callers:
 *     <none>
 * Callees:
 *     ?_ExecuteActionThroughUriScheme@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@IEAAJPEBGW4APPLICATION_VIEW_SIZE_PREFERENCE@@_KW4ActivationSource@2345@PEAUHSTRING__@@PEAUHWND__@@@Z @ 0x18021FE14 (-_ExecuteActionThroughUriScheme@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@.c)
 */

HRESULT __fastcall Windows::ApplicationModel::Contacts::Internal::EmailActionControlItem::ExecuteAction(
        Windows::ApplicationModel::Contacts::Internal::EmailActionControlItem *this,
        unsigned __int64 ullSourceHwnd,
        HWND__ *ullSearchResultsHwnd,
        Windows::ApplicationModel::Contacts::Internal::ActivationSource activationSource,
        HSTRING__ *hstrSourceAppUserModelId)
{
  return Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase::_ExecuteActionThroughUriScheme(
           (Windows::ApplicationModel::Contacts::Internal::EmailActionControlItem *)((char *)this - 40),
           L"mailto:%1",
           (APPLICATION_VIEW_SIZE_PREFERENCE)ullSearchResultsHwnd,
           ullSourceHwnd,
           activationSource,
           hstrSourceAppUserModelId,
           ullSearchResultsHwnd);
}
