/*
 * XREFs of ??$_IteratorGetMany@U?$IIterator_impl@PEAUIPickerFileType@Pickers@Storage@Windows@@$00@Collections@Foundation@Windows@@PEAUIPickerFileType@Pickers@Storage@4@@Detail@Collections@Foundation@Windows@@YAJPEAU?$IIterator_impl@PEAUIPickerFileType@Pickers@Storage@Windows@@$00@123@IPEAPEAUIPickerFileType@Pickers@Storage@3@PEAI@Z @ 0x1803A5B34
 * Callers:
 *     ?GetMany@?$IIterator_impl@U?$AggregateType@PEAVOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@PEAUIOnlineIdServiceTicketRequest@2345@@Internal@Foundation@Windows@@$00@Collections@Foundation@Windows@@UEAAJIPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@4@PEAI@Z @ 0x1803A8C30 (-GetMany@-$IIterator_impl@U-$AggregateType@PEAVOnlineIdServiceTicketRequest@OnlineId@Authenticat.c)
 * Callees:
 *     memset_0 @ 0x180120EB4 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$_Cleanup@UIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@I@Detail@Collections@Foundation@Windows@@YAXQEAPEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@3@I@Z @ 0x1802D8230 (--$_Cleanup@UIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@I@Detail@Coll.c)
 */

__int64 __fastcall Windows::Foundation::Collections::Detail::_IteratorGetMany<Windows::Foundation::Collections::IIterator_impl<Windows::Storage::Pickers::IPickerFileType *,1>,Windows::Storage::Pickers::IPickerFileType *>(
        Windows::Foundation::Collections::IIterator_impl<Windows::Storage::Pickers::IPickerFileType *,1> *pThis,
        unsigned int capacity,
        Windows::Storage::Pickers::IPickerFileType **value,
        unsigned int *actual)
{
  __int64 v8; // rdi
  int v9; // ebx
  unsigned __int8 fHasCurrent; // [rsp+48h] [rbp+10h] BYREF

  fHasCurrent = 0;
  v8 = 0LL;
  memset_0(value, 0, 8LL * capacity);
  *actual = 0;
  v9 = pThis->get_HasCurrent(pThis, &fHasCurrent);
  if ( v9 < 0 )
    goto LABEL_8;
  do
  {
    if ( !fHasCurrent || (unsigned int)v8 >= capacity )
      break;
    v9 = pThis->get_Current(pThis, &value[v8]);
    if ( v9 < 0 )
      goto LABEL_8;
    v8 = (unsigned int)(v8 + 1);
    v9 = pThis->MoveNext(pThis, &fHasCurrent);
  }
  while ( v9 >= 0 );
  if ( v9 < 0 )
LABEL_8:
    Windows::Foundation::Collections::Detail::_Cleanup<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem,unsigned int>(
      value,
      *actual);
  else
    *actual = v8;
  return (unsigned int)v9;
}
