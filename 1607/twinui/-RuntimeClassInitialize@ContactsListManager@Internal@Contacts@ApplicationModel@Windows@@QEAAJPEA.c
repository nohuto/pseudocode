/*
 * XREFs of ?RuntimeClassInitialize@ContactsListManager@Internal@Contacts@ApplicationModel@Windows@@QEAAJPEAUHSTRING__@@@Z @ 0x1805B2030
 * Callers:
 *     ??$MakeAndInitialize@VContactsListManager@Internal@Contacts@ApplicationModel@Windows@@UIContactsListManager@2345@PEAUHSTRING__@@@Details@WRL@Microsoft@@YAJPEAPEAUIContactsListManager@Internal@Contacts@ApplicationModel@Windows@@$$QEAPEAUHSTRING__@@@Z @ 0x18032D274 (--$MakeAndInitialize@VContactsListManager@Internal@Contacts@ApplicationModel@Windows@@UIContacts.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x18006E168 (TemplateEventDescriptor.c)
 *     ?_OpenRootRegistryKey@ContactsListManager@Internal@Contacts@ApplicationModel@Windows@@AEAAJPEAPEAUHKEY__@@@Z @ 0x1805B2448 (-_OpenRootRegistryKey@ContactsListManager@Internal@Contacts@ApplicationModel@Windows@@AEAAJPEAPE.c)
 */

__int64 __fastcall Windows::ApplicationModel::Contacts::Internal::ContactsListManager::RuntimeClassInitialize(
        HKEY *this,
        HSTRING a2)
{
  HKEY *v4; // rsi
  signed int v5; // ebx
  HKEY *v6; // r14
  const WCHAR *StringRawBuffer; // rax
  LSTATUS v8; // eax
  PCWSTR v9; // rax
  HKEY v10; // rdi
  const WCHAR *v11; // rbx
  LSTATUS KeyW; // eax

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &ActionsFramework_Contacts_MRU_Initialize_Start);
  v4 = this + 4;
  v5 = Windows::ApplicationModel::Contacts::Internal::ContactsListManager::_OpenRootRegistryKey(
         (Windows::ApplicationModel::Contacts::Internal::ContactsListManager *)this,
         this + 4);
  if ( v5 >= 0 )
  {
    v6 = this + 5;
    StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
    v8 = RegOpenKeyExW(*v4, StringRawBuffer, 0, 0xF003Fu, this + 5);
    v5 = v8;
    if ( v8 > 0 )
      v5 = (unsigned __int16)v8 | 0x80070000;
    if ( v5 == -2147024894 )
    {
      v9 = WindowsGetStringRawBuffer(a2, 0LL);
      v10 = *v4;
      v11 = v9;
      RegDeleteTreeW(*v4, 0LL);
      KeyW = RegCreateKeyW(v10, v11, v6);
      v5 = KeyW;
      if ( KeyW > 0 )
        v5 = (unsigned __int16)KeyW | 0x80070000;
    }
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &ActionsFramework_Contacts_MRU_Initialize_Stop);
  return (unsigned int)v5;
}
