/*
 * XREFs of ?GetLastUsedItemIndex@ContactPreferenceManager@Internal@Contacts@ApplicationModel@Windows@@UEAAJPEAUHSTRING__@@PEAU?$IVectorView@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@5@PEAI@Z @ 0x1804AD060
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?GetHashOfControlItem@ContactPreferenceHelper@Internal@Contacts@ApplicationModel@Windows@@SAJPEAUIContactActionControlItem@2345@PEA_K@Z @ 0x1804ACF10 (-GetHashOfControlItem@ContactPreferenceHelper@Internal@Contacts@ApplicationModel@Windows@@SAJPEA.c)
 */

__int64 __fastcall Windows::ApplicationModel::Contacts::Internal::ContactPreferenceManager::GetLastUsedItemIndex(
        Windows::ApplicationModel::Contacts::Internal::ContactPreferenceManager *this,
        HSTRING hstrActionControlId,
        Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *> *pListOfItems,
        unsigned int *puIndex)
{
  unsigned int v4; // edi
  signed int HashOfControlItem; // ebx
  const WCHAR *StringRawBuffer; // rax
  LSTATUS ValueW; // eax
  char v12; // si
  const WCHAR *v13; // rax
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem> spItem; // [rsp+40h] [rbp-20h] BYREF
  unsigned __int64 ullHashInRegistry; // [rsp+48h] [rbp-18h] BYREF
  unsigned __int64 ullHashOfItem; // [rsp+50h] [rbp-10h] BYREF
  unsigned int uListSize; // [rsp+A0h] [rbp+40h] BYREF
  unsigned int dwDataSize; // [rsp+B8h] [rbp+58h] BYREF

  v4 = 0;
  *puIndex = 0;
  HashOfControlItem = this->_shkeyContact._obj == 0LL ? 0x80070002 : 0;
  if ( this->_shkeyContact._obj )
  {
    dwDataSize = 8;
    StringRawBuffer = WindowsGetStringRawBuffer(hstrActionControlId, 0LL);
    ValueW = RegGetValueW(this->_shkeyContact._obj, 0LL, StringRawBuffer, 0x48u, 0LL, &ullHashInRegistry, &dwDataSize);
    HashOfControlItem = ValueW;
    if ( ValueW > 0 )
      HashOfControlItem = (unsigned __int16)ValueW | 0x80070000;
    if ( HashOfControlItem >= 0 )
    {
      v12 = 0;
      HashOfControlItem = pListOfItems->get_Size(pListOfItems, &uListSize);
      if ( HashOfControlItem >= 0 )
      {
        if ( uListSize )
        {
          do
          {
            if ( v12 )
              break;
            if ( HashOfControlItem < 0 )
              return (unsigned int)HashOfControlItem;
            spItem.ptr_ = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spItem);
            HashOfControlItem = pListOfItems->GetAt(
                                  pListOfItems,
                                  v4,
                                  (Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem **)&spItem);
            if ( HashOfControlItem >= 0 )
            {
              HashOfControlItem = Windows::ApplicationModel::Contacts::Internal::ContactPreferenceHelper::GetHashOfControlItem(
                                    spItem.ptr_,
                                    &ullHashOfItem);
              if ( HashOfControlItem >= 0 && ullHashOfItem == ullHashInRegistry )
              {
                *puIndex = v4;
                v12 = 1;
              }
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spItem);
            ++v4;
          }
          while ( v4 < uListSize );
        }
        if ( HashOfControlItem >= 0 && !v12 )
        {
          v13 = WindowsGetStringRawBuffer(hstrActionControlId, 0LL);
          RegDeleteValueW(this->_shkeyContact._obj, v13);
        }
      }
    }
  }
  return (unsigned int)HashOfControlItem;
}
