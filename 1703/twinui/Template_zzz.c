/*
 * XREFs of Template_zzz @ 0x180043BE0
 * Callers:
 *     ?SwitchToAppByIdWithArguments@CSwitchController@@UEAAJPEBG00PEBUSWITCH_TO_APP_OPTIONS@@@Z @ 0x18008A5A0 (-SwitchToAppByIdWithArguments@CSwitchController@@UEAAJPEBG00PEBUSWITCH_TO_APP_OPTIONS@@@Z.c)
 *     ?ActivateForBackStackMusicPlay@@YAJPEAUHSTRING__@@00PEAUIShellItemArray@@PEAUIUnknown@@@Z @ 0x1801E8524 (-ActivateForBackStackMusicPlay@@YAJPEAUHSTRING__@@00PEAUIShellItemArray@@PEAUIUnknown@@@Z.c)
 *     ?_AddErrorEventToXml@CUploadQueueManager@@AEAAJPEBUERROR_QUEUE_ENTRY@@PEAUIXmlDocument@Dom@Xml@Data@Windows@@@Z @ 0x180228650 (-_AddErrorEventToXml@CUploadQueueManager@@AEAAJPEBUERROR_QUEUE_ENTRY@@PEAUIXmlDocument@Dom@Xml@D.c)
 *     ?_FlushDefaultXLSQueueToXml@CUploadQueueManager@@AEAAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEAI@Z @ 0x1802290D4 (-_FlushDefaultXLSQueueToXml@CUploadQueueManager@@AEAAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEA.c)
 *     ?_FlushLayoutQueueToXml@CUploadQueueManager@@AEAAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEAI@Z @ 0x18022925C (-_FlushLayoutQueueToXml@CUploadQueueManager@@AEAAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEAI@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 */

ULONG __fastcall Template_zzz(
        unsigned __int64 Descriptor,
        const _EVENT_DESCRIPTOR *_Arg0,
        const wchar_t *_Arg1,
        const wchar_t *_Arg2,
        const wchar_t *RegHandle)
{
  __int64 v5; // rax
  unsigned int v7; // edx
  __int64 v8; // rcx
  unsigned int v9; // r10d
  __int64 v10; // rcx
  unsigned int v11; // r8d
  const wchar_t *v12; // rcx
  bool v13; // zf
  _EVENT_DATA_DESCRIPTOR EventData[3]; // [rsp+20h] [rbp-48h] BYREF

  v5 = -1LL;
  v7 = 10;
  if ( _Arg1 )
  {
    v8 = -1LL;
    do
      ++v8;
    while ( _Arg1[v8] );
    v9 = 2 * v8 + 2;
  }
  else
  {
    v9 = 10;
  }
  EventData[0].Size = v9;
  EventData[0].Reserved = 0;
  if ( !_Arg1 )
    _Arg1 = L"NULL";
  EventData[0].Ptr = (unsigned __int64)_Arg1;
  if ( _Arg2 )
  {
    v10 = -1LL;
    do
      ++v10;
    while ( _Arg2[v10] );
    v11 = 2 * v10 + 2;
  }
  else
  {
    v11 = 10;
  }
  v12 = RegHandle;
  EventData[1].Size = v11;
  if ( !_Arg2 )
    _Arg2 = L"NULL";
  EventData[1].Reserved = 0;
  EventData[1].Ptr = (unsigned __int64)_Arg2;
  v13 = RegHandle == 0LL;
  if ( RegHandle )
  {
    do
      ++v5;
    while ( RegHandle[v5] );
    v7 = 2 * v5 + 2;
    v13 = RegHandle == 0LL;
  }
  if ( v13 )
    v12 = L"NULL";
  EventData[2].Size = v7;
  EventData[2].Ptr = (unsigned __int64)v12;
  EventData[2].Reserved = 0;
  return EventWrite(Microsoft_Windows_Immersive_ShellHandle, _Arg0, 3u, EventData);
}
