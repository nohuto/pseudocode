/*
 * XREFs of ?GetMany@?$IVector_impl@U?$AggregateType@PEAVOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@PEAUIOnlineIdServiceTicketRequest@2345@@Internal@Foundation@Windows@@$00@Collections@Foundation@Windows@@UEAAJIIPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@4@PEAI@Z @ 0x1802DB940
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Windows::Foundation::Collections::IVector_impl<Windows::Foundation::Internal::AggregateType<Windows::Security::Authentication::OnlineId::OnlineIdServiceTicketRequest *,Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest *>,1>::GetMany(
        Windows::Foundation::Collections::IVector_impl<Windows::Storage::Pickers::IPickerFileType *,1> *this,
        unsigned int startIndex,
        unsigned int capacity,
        Windows::Storage::Pickers::IPickerFileType **value,
        unsigned int *actual)
{
  return Windows::Foundation::Collections::Detail::_VectorGetMany<Windows::Foundation::Collections::IVectorView_impl<Windows::ApplicationModel::Contacts::Internal::IContactDisplayInformation *,1>,Windows::ApplicationModel::Contacts::Internal::IContactDisplayInformation *>(
           this,
           startIndex,
           capacity,
           value,
           actual);
}
