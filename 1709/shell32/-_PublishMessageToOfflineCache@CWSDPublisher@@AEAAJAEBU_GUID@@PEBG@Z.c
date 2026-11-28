/*
 * XREFs of ?_PublishMessageToOfflineCache@CWSDPublisher@@AEAAJAEBU_GUID@@PEBG@Z @ 0x180320620
 * Callers:
 *     ?_UpdatePublishedMessage@CWSDPublisher@@AEAAJAEBU_GUID@@PEAUIUsersFilesDescription@@PEAUIObjectCollection@@@Z @ 0x1803215F8 (-_UpdatePublishedMessage@CWSDPublisher@@AEAAJAEBU_GUID@@PEAUIUsersFilesDescription@@PEAUIObjectC.c)
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ?SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z @ 0x1801A52A0 (-SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z.c)
 *     WPP_SF_d @ 0x1801B9698 (WPP_SF_d.c)
 *     ?GetPublicationIdentifier@@YAJAEBU_GUID@@PEBGPEAG_K@Z @ 0x18031B284 (-GetPublicationIdentifier@@YAJAEBU_GUID@@PEBGPEAG_K@Z.c)
 *     WPP_SF__guid_ @ 0x18032245C (WPP_SF__guid_.c)
 *     WPP_SF__guid_d @ 0x180322488 (WPP_SF__guid_d.c)
 */

__int64 __fastcall CWSDPublisher::_PublishMessageToOfflineCache(
        const unsigned __int16 **this,
        const struct _GUID *a2,
        BYTE *a3,
        void *a4)
{
  int PublicationIdentifier; // eax
  unsigned int v8; // ebx
  int v9; // eax
  unsigned __int16 v11[264]; // [rsp+30h] [rbp-238h] BYREF

  if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0 )
  {
    WPP_SF__guid_(*((_QWORD *)WPP_GLOBAL_Control + 12), 75LL, &WPP_fe25f349c86f3303632f8a5d267d5223_Traceguids, a2);
  }
  PublicationIdentifier = GetPublicationIdentifier(a2, this[138], v11, a4);
  v8 = PublicationIdentifier;
  if ( PublicationIdentifier < 0 )
  {
    if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 12),
        0x4Du,
        (__int64)&WPP_fe25f349c86f3303632f8a5d267d5223_Traceguids,
        PublicationIdentifier);
    }
  }
  else
  {
    v9 = SHRegSetString(
           HKEY_LOCAL_MACHINE,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\HomeGroup\\PublishedMessageOfflineCache",
           v11,
           a3);
    v8 = v9;
    if ( v9 < 0
      && WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
    {
      WPP_SF__guid_d(
        *((_QWORD *)WPP_GLOBAL_Control + 12),
        76LL,
        &WPP_fe25f349c86f3303632f8a5d267d5223_Traceguids,
        a2,
        v9);
    }
  }
  return v8;
}
