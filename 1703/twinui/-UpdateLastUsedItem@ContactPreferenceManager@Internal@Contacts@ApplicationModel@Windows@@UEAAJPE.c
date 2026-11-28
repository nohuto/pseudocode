/*
 * XREFs of ?UpdateLastUsedItem@ContactPreferenceManager@Internal@Contacts@ApplicationModel@Windows@@UEAAJPEAUHSTRING__@@PEAUIContactActionControlItem@2345@@Z @ 0x1804E9080
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180033C1C (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     TemplateEventDescriptor @ 0x18008960C (TemplateEventDescriptor.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z @ 0x18021FAC4 (-SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z.c)
 *     ?GetHashOfControlItem@ContactPreferenceHelper@Internal@Contacts@ApplicationModel@Windows@@SAJPEAUIContactActionControlItem@2345@PEA_K@Z @ 0x1804E8A60 (-GetHashOfControlItem@ContactPreferenceHelper@Internal@Contacts@ApplicationModel@Windows@@SAJPEA.c)
 */

__int64 __fastcall Windows::ApplicationModel::Contacts::Internal::ContactPreferenceManager::UpdateLastUsedItem(
        Windows::ApplicationModel::Contacts::Internal::ContactPreferenceManager *this,
        HSTRING hstrActionControlId,
        Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *pSelectedActionControlItem)
{
  CAutoHandle<HKEY__ *> *p_shkeyContact; // rsi
  HKEY__ *obj; // rcx
  LSTATUS KeyW; // eax
  int HashOfControlItem; // ebx
  HKEY v10; // rcx
  const WCHAR *StringRawBuffer; // rax
  LSTATUS v12; // eax
  BYTE *v13; // rax
  unsigned __int8 fItemRemoved[8]; // [rsp+30h] [rbp-68h] BYREF
  unsigned __int64 ullControlItemHash; // [rsp+38h] [rbp-60h] BYREF
  WCHAR szRemovedItemHashString[20]; // [rsp+40h] [rbp-58h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &ActionsFramework_Contacts_MRU_Update_Start);
  p_shkeyContact = &this->_shkeyContact;
  if ( this->_shkeyContact._obj )
  {
    HashOfControlItem = this->_spContactsListManager.ptr_->UpdateExistingContact(
                          this->_spContactsListManager.ptr_,
                          this->_ullContactIdHash);
LABEL_15:
    if ( HashOfControlItem >= 0 )
    {
      HashOfControlItem = Windows::ApplicationModel::Contacts::Internal::ContactPreferenceHelper::GetHashOfControlItem(
                            pSelectedActionControlItem,
                            &ullControlItemHash);
      if ( HashOfControlItem >= 0 )
      {
        StringRawBuffer = WindowsGetStringRawBuffer(hstrActionControlId, 0LL);
        v12 = RegSetValueExW(p_shkeyContact->_obj, StringRawBuffer, 0, 0xBu, (const BYTE *)&ullControlItemHash, 8u);
        HashOfControlItem = v12;
        if ( v12 > 0 )
          HashOfControlItem = (unsigned __int16)v12 | 0x80070000;
        if ( HashOfControlItem >= 0 )
        {
          v13 = (BYTE *)WindowsGetStringRawBuffer(hstrActionControlId, 0LL);
          HashOfControlItem = SHRegSetString(p_shkeyContact->_obj, 0LL, L"LastAction", v13);
        }
      }
    }
    goto LABEL_21;
  }
  obj = this->_shkeyPeopleProviderApp._obj;
  ullControlItemHash = 0LL;
  fItemRemoved[0] = 0;
  KeyW = RegCreateKeyW(obj, this->_szContactIdHashString, &this->_shkeyContact._obj);
  HashOfControlItem = KeyW;
  if ( KeyW > 0 )
    HashOfControlItem = (unsigned __int16)KeyW | 0x80070000;
  if ( HashOfControlItem >= 0 )
  {
    HashOfControlItem = this->_spContactsListManager.ptr_->AddNewContact(
                          this->_spContactsListManager.ptr_,
                          this->_ullContactIdHash,
                          fItemRemoved,
                          &ullControlItemHash);
    if ( HashOfControlItem < 0 )
    {
      v10 = p_shkeyContact->_obj;
      p_shkeyContact->_obj = 0LL;
      if ( v10 )
        RegCloseKey(v10);
      RegDeleteTreeW(this->_shkeyPeopleProviderApp._obj, this->_szContactIdHashString);
      goto LABEL_21;
    }
    if ( fItemRemoved[0]
      && (int)StringCchPrintfW(szRemovedItemHashString, 0x11uLL, L"%016I64X", ullControlItemHash) >= 0 )
    {
      RegDeleteTreeW(this->_shkeyPeopleProviderApp._obj, szRemovedItemHashString);
    }
    goto LABEL_15;
  }
LABEL_21:
  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &ActionsFramework_Contacts_MRU_Update_Stop);
  return (unsigned int)HashOfControlItem;
}
