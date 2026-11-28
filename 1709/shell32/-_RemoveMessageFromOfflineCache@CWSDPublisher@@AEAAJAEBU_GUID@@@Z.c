/*
 * XREFs of ?_RemoveMessageFromOfflineCache@CWSDPublisher@@AEAAJAEBU_GUID@@@Z @ 0x180320ED0
 * Callers:
 *     ?_UpdatePublishedMessage@CWSDPublisher@@AEAAJAEBU_GUID@@PEAUIUsersFilesDescription@@PEAUIObjectCollection@@@Z @ 0x1803215F8 (-_UpdatePublishedMessage@CWSDPublisher@@AEAAJAEBU_GUID@@PEAUIUsersFilesDescription@@PEAUIObjectC.c)
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     WPP_SF_d @ 0x1801B9698 (WPP_SF_d.c)
 *     ?GetPublicationIdentifier@@YAJAEBU_GUID@@PEBGPEAG_K@Z @ 0x18031B284 (-GetPublicationIdentifier@@YAJAEBU_GUID@@PEBGPEAG_K@Z.c)
 *     WPP_SF__guid_ @ 0x18032245C (WPP_SF__guid_.c)
 *     WPP_SF__guid_d @ 0x180322488 (WPP_SF__guid_d.c)
 */

__int64 __fastcall CWSDPublisher::_RemoveMessageFromOfflineCache(
        const unsigned __int16 **this,
        const struct _GUID *a2,
        __int64 a3,
        void *a4)
{
  int PublicationIdentifier; // eax
  unsigned int v7; // ebx
  LSTATUS v8; // eax
  WCHAR pszValue[264]; // [rsp+30h] [rbp-228h] BYREF

  if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0 )
  {
    WPP_SF__guid_(*((_QWORD *)WPP_GLOBAL_Control + 12), 78LL, &WPP_fe25f349c86f3303632f8a5d267d5223_Traceguids, a2);
  }
  PublicationIdentifier = GetPublicationIdentifier(a2, this[138], pszValue, a4);
  v7 = PublicationIdentifier;
  if ( PublicationIdentifier < 0 )
  {
    if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 12),
        0x50u,
        (__int64)&WPP_fe25f349c86f3303632f8a5d267d5223_Traceguids,
        PublicationIdentifier);
    }
  }
  else
  {
    v8 = SHDeleteValueW(
           HKEY_LOCAL_MACHINE,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\HomeGroup\\PublishedMessageOfflineCache",
           pszValue);
    v7 = v8;
    if ( v8 < 0
      && WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
    {
      WPP_SF__guid_d(
        *((_QWORD *)WPP_GLOBAL_Control + 12),
        79LL,
        &WPP_fe25f349c86f3303632f8a5d267d5223_Traceguids,
        a2,
        v8);
    }
  }
  return v7;
}
