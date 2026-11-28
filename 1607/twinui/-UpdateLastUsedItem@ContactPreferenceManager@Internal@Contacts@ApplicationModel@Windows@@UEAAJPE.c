/*
 * XREFs of ?UpdateLastUsedItem@ContactPreferenceManager@Internal@Contacts@ApplicationModel@Windows@@UEAAJPEAUHSTRING__@@PEAUIContactActionControlItem@2345@@Z @ 0x1805B21B0
 * Callers:
 *     <none>
 * Callees:
 *     TemplateEventDescriptor @ 0x18006E168 (TemplateEventDescriptor.c)
 *     ??1?$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ @ 0x1800CA8A4 (--1-$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180150650 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z @ 0x18031F828 (-SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z.c)
 *     ?GetHashOfControlItem@ContactPreferenceHelper@Internal@Contacts@ApplicationModel@Windows@@SAJPEAUIContactActionControlItem@2345@PEA_K@Z @ 0x1805B1B18 (-GetHashOfControlItem@ContactPreferenceHelper@Internal@Contacts@ApplicationModel@Windows@@SAJPEA.c)
 */

__int64 __fastcall Windows::ApplicationModel::Contacts::Internal::ContactPreferenceManager::UpdateLastUsedItem(
        Windows::ApplicationModel::Contacts::Internal::ContactPreferenceManager *this,
        HSTRING a2,
        struct Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *a3)
{
  HKEY *v6; // rsi
  HKEY v7; // rcx
  LSTATUS KeyW; // eax
  int HashOfControlItem; // ebx
  const WCHAR *StringRawBuffer; // rax
  LSTATUS v11; // eax
  BYTE *v12; // rax
  _BYTE v14[8]; // [rsp+30h] [rbp-68h] BYREF
  BYTE Data[8]; // [rsp+38h] [rbp-60h] BYREF
  WCHAR SubKey[20]; // [rsp+40h] [rbp-58h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &ActionsFramework_Contacts_MRU_Update_Start);
  v6 = (HKEY *)((char *)this + 40);
  if ( *((_QWORD *)this + 5) )
  {
    HashOfControlItem = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 6) + 64LL))(
                          *((_QWORD *)this + 6),
                          *((_QWORD *)this + 7));
LABEL_13:
    if ( HashOfControlItem >= 0 )
    {
      HashOfControlItem = Windows::ApplicationModel::Contacts::Internal::ContactPreferenceHelper::GetHashOfControlItem(
                            a3,
                            (unsigned __int64 *)Data);
      if ( HashOfControlItem >= 0 )
      {
        StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
        v11 = RegSetValueExW(*v6, StringRawBuffer, 0, 0xBu, Data, 8u);
        HashOfControlItem = v11;
        if ( v11 > 0 )
          HashOfControlItem = (unsigned __int16)v11 | 0x80070000;
        if ( HashOfControlItem >= 0 )
        {
          v12 = (BYTE *)WindowsGetStringRawBuffer(a2, 0LL);
          HashOfControlItem = SHRegSetString(*v6, 0LL, (const WCHAR *)L"LastAction", v12);
        }
      }
    }
    goto LABEL_19;
  }
  v7 = (HKEY)*((_QWORD *)this + 4);
  *(_QWORD *)Data = 0LL;
  v14[0] = 0;
  KeyW = RegCreateKeyW(v7, (LPCWSTR)this + 32, (PHKEY)this + 5);
  HashOfControlItem = KeyW;
  if ( KeyW > 0 )
    HashOfControlItem = (unsigned __int16)KeyW | 0x80070000;
  if ( HashOfControlItem >= 0 )
  {
    HashOfControlItem = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _BYTE *, BYTE *))(**((_QWORD **)this + 6) + 56LL))(
                          *((_QWORD *)this + 6),
                          *((_QWORD *)this + 7),
                          v14,
                          Data);
    if ( HashOfControlItem < 0 )
    {
      CAutoHandle<HKEY__ *>::~CAutoHandle<HKEY__ *>((HKEY *)this + 5);
      RegDeleteTreeW(*((HKEY *)this + 4), (LPCWSTR)this + 32);
      goto LABEL_19;
    }
    if ( v14[0] && (int)StringCchPrintfW((wchar_t *)SubKey, 17LL, L"%016I64X", *(_QWORD *)Data) >= 0 )
      RegDeleteTreeW(*((HKEY *)this + 4), SubKey);
    goto LABEL_13;
  }
LABEL_19:
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &ActionsFramework_Contacts_MRU_Update_Stop);
  return (unsigned int)HashOfControlItem;
}
