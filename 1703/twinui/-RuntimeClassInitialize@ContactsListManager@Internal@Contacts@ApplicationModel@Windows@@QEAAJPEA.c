/*
 * XREFs of ?RuntimeClassInitialize@ContactsListManager@Internal@Contacts@ApplicationModel@Windows@@QEAAJPEAUHSTRING__@@@Z @ 0x1804E8F0C
 * Callers:
 *     ??$MakeAndInitialize@VContactsListManager@Internal@Contacts@ApplicationModel@Windows@@UIContactsListManager@2345@PEAUHSTRING__@@@Details@WRL@Microsoft@@YAJPEAPEAUIContactsListManager@Internal@Contacts@ApplicationModel@Windows@@$$QEAPEAUHSTRING__@@@Z @ 0x180230BAC (--$MakeAndInitialize@VContactsListManager@Internal@Contacts@ApplicationModel@Windows@@UIContacts.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x18008960C (TemplateEventDescriptor.c)
 *     ?_OpenRootRegistryKey@ContactsListManager@Internal@Contacts@ApplicationModel@Windows@@AEAAJPEAPEAUHKEY__@@@Z @ 0x1804E9318 (-_OpenRootRegistryKey@ContactsListManager@Internal@Contacts@ApplicationModel@Windows@@AEAAJPEAPE.c)
 */

__int64 __fastcall Windows::ApplicationModel::Contacts::Internal::ContactsListManager::RuntimeClassInitialize(
        Windows::ApplicationModel::Contacts::Internal::ContactsListManager *this,
        HSTRING hstrPeopleProviderAppId)
{
  CAutoHandle<HKEY__ *> *p_shkeyRoot; // rsi
  signed int v5; // ebx
  CAutoHandle<HKEY__ *> *p_shkeyPeopleProviderApp; // r14
  const WCHAR *StringRawBuffer; // rax
  LSTATUS v8; // eax
  PCWSTR v9; // rax
  HKEY obj; // rdi
  const WCHAR *v11; // rbx
  LSTATUS KeyW; // eax

  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &ActionsFramework_Contacts_MRU_Initialize_Start);
  p_shkeyRoot = &this->_shkeyRoot;
  v5 = Windows::ApplicationModel::Contacts::Internal::ContactsListManager::_OpenRootRegistryKey(
         this,
         &this->_shkeyRoot._obj);
  if ( v5 >= 0 )
  {
    p_shkeyPeopleProviderApp = &this->_shkeyPeopleProviderApp;
    StringRawBuffer = WindowsGetStringRawBuffer(hstrPeopleProviderAppId, 0LL);
    v8 = RegOpenKeyExW(p_shkeyRoot->_obj, StringRawBuffer, 0, 0xF003Fu, &this->_shkeyPeopleProviderApp._obj);
    v5 = v8;
    if ( v8 > 0 )
      v5 = (unsigned __int16)v8 | 0x80070000;
    if ( v5 == -2147024894 )
    {
      v9 = WindowsGetStringRawBuffer(hstrPeopleProviderAppId, 0LL);
      obj = p_shkeyRoot->_obj;
      v11 = v9;
      RegDeleteTreeW(p_shkeyRoot->_obj, 0LL);
      KeyW = RegCreateKeyW(obj, v11, &p_shkeyPeopleProviderApp->_obj);
      v5 = KeyW;
      if ( KeyW > 0 )
        v5 = (unsigned __int16)KeyW | 0x80070000;
    }
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &ActionsFramework_Contacts_MRU_Initialize_Stop);
  return (unsigned int)v5;
}
