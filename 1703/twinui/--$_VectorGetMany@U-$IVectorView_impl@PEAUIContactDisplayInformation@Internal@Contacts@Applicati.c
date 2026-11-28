/*
 * XREFs of ??$_VectorGetMany@U?$IVectorView_impl@PEAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@$00@Collections@Foundation@Windows@@PEAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@4@@Detail@Collections@Foundation@Windows@@YAJPEAU?$IVectorView_impl@PEAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@$00@123@IIPEAPEAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@3@PEAI@Z @ 0x1802D8354
 * Callers:
 *     ?GetMany@?$IVector_impl@U?$AggregateType@PEAVOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@PEAUIOnlineIdServiceTicketRequest@2345@@Internal@Foundation@Windows@@$00@Collections@Foundation@Windows@@UEAAJIIPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@4@PEAI@Z @ 0x1802DB940 (-GetMany@-$IVector_impl@U-$AggregateType@PEAVOnlineIdServiceTicketRequest@OnlineId@Authenticatio.c)
 * Callees:
 *     memset_0 @ 0x180120EB4 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$_Cleanup@UIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@I@Detail@Collections@Foundation@Windows@@YAXQEAPEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@3@I@Z @ 0x1802D8230 (--$_Cleanup@UIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@I@Detail@Coll.c)
 */

__int64 __fastcall Windows::Foundation::Collections::Detail::_VectorGetMany<Windows::Foundation::Collections::IVectorView_impl<Windows::ApplicationModel::Contacts::Internal::IContactDisplayInformation *,1>,Windows::ApplicationModel::Contacts::Internal::IContactDisplayInformation *>(
        Windows::Foundation::Collections::IVector_impl<Windows::Storage::Pickers::IPickerFileType *,1> *pThis,
        unsigned int startIndex,
        unsigned int capacity,
        Windows::Storage::Pickers::IPickerFileType **value,
        unsigned int *actual)
{
  unsigned int v9; // esi
  unsigned int *v10; // r12
  int v11; // edi
  unsigned int v12; // ecx
  __int64 v14; // rbx
  __int64 v15; // rdx
  unsigned int size; // [rsp+60h] [rbp+18h] BYREF

  size = 0;
  v9 = 0;
  memset_0(value, 0, 8LL * capacity);
  v10 = actual;
  *actual = 0;
  v11 = pThis->get_Size(pThis, &size);
  if ( v11 < 0 )
    goto LABEL_4;
  v12 = size;
  if ( startIndex > size )
  {
    v11 = -2147483637;
LABEL_4:
    Windows::Foundation::Collections::Detail::_Cleanup<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem,unsigned int>(
      value,
      v9);
    return (unsigned int)v11;
  }
  v14 = 0LL;
  if ( capacity )
  {
    while ( 1 )
    {
      v15 = (unsigned int)v14 + startIndex;
      if ( (unsigned int)v15 >= v12 )
        break;
      v11 = pThis->GetAt(pThis, v15, &value[v14]);
      if ( v11 < 0 )
        goto LABEL_4;
      ++v9;
      v14 = (unsigned int)(v14 + 1);
      if ( (unsigned int)v14 >= capacity )
        break;
      v12 = size;
    }
  }
  *v10 = v14;
  return (unsigned int)v11;
}
