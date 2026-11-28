/*
 * XREFs of ?_PublishMessageToOfflineCache@CWSDPublisher@@AEAAJAEBU_GUID@@PEBG@Z @ 0x180390614
 * Callers:
 *     ?_UpdatePublishedMessage@CWSDPublisher@@AEAAJAEBU_GUID@@PEAUIUsersFilesDescription@@PEAUIObjectCollection@@@Z @ 0x1803916F0 (-_UpdatePublishedMessage@CWSDPublisher@@AEAAJAEBU_GUID@@PEAUIUsersFilesDescription@@PEAUIObjectC.c)
 * Callees:
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     WPP_SF_d @ 0x18032319C (WPP_SF_d.c)
 *     WPP_SF__guid_ @ 0x180370674 (WPP_SF__guid_.c)
 *     ?GetPublicationIdentifier@@YAJAEBU_GUID@@PEBGPEAG_K@Z @ 0x18038AD04 (-GetPublicationIdentifier@@YAJAEBU_GUID@@PEBGPEAG_K@Z.c)
 *     WPP_SF__guid_d @ 0x1803926A8 (WPP_SF__guid_d.c)
 *     SHRegSetStringW @ 0x180562720 (SHRegSetStringW.c)
 */

__int64 __fastcall CWSDPublisher::_PublishMessageToOfflineCache(
        const unsigned __int16 **this,
        const struct _GUID *a2,
        const unsigned __int16 *a3,
        void *a4)
{
  int PublicationIdentifier; // eax
  unsigned int v8; // ebx
  int v9; // eax
  unsigned __int16 v11[264]; // [rsp+30h] [rbp-238h] BYREF

  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 108LL) & 1) != 0 )
    WPP_SF__guid_(
      *(_QWORD *)(WPP_GLOBAL_Control + 96LL),
      0x4Bu,
      (__int64)&WPP_34f60de19057af4245ae6fad3a11c6a9_Traceguids,
      (__int64)a2);
  PublicationIdentifier = GetPublicationIdentifier(a2, this[138], v11, a4);
  v8 = PublicationIdentifier;
  if ( PublicationIdentifier < 0 )
  {
    if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 108LL) & 4) != 0 )
      WPP_SF_d(
        *(_QWORD *)(WPP_GLOBAL_Control + 96LL),
        0x4Du,
        (__int64)&WPP_34f60de19057af4245ae6fad3a11c6a9_Traceguids,
        PublicationIdentifier);
  }
  else
  {
    v9 = SHRegSetStringW(
           -2147483646LL,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\HomeGroup\\PublishedMessageOfflineCache",
           v11,
           a3);
    v8 = v9;
    if ( v9 < 0
      && (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*(_BYTE *)(WPP_GLOBAL_Control + 108LL) & 4) != 0 )
    {
      WPP_SF__guid_d(
        *(_QWORD *)(WPP_GLOBAL_Control + 96LL),
        76LL,
        &WPP_34f60de19057af4245ae6fad3a11c6a9_Traceguids,
        a2,
        v9);
    }
  }
  return v8;
}
