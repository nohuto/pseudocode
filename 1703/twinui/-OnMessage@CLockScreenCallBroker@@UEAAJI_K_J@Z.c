/*
 * XREFs of ?OnMessage@CLockScreenCallBroker@@UEAAJI_K_J@Z @ 0x1802FD560
 * Callers:
 *     <none>
 * Callees:
 *     ?EndCall@CLockScreenCallBroker@@UEAAJAEBU_GUID@@U_FILETIME@@@Z @ 0x1802FD480 (-EndCall@CLockScreenCallBroker@@UEAAJAEBU_GUID@@U_FILETIME@@@Z.c)
 */

__int64 __fastcall CLockScreenCallBroker::OnMessage(
        CLockScreenCallBroker *this,
        unsigned int msg,
        unsigned __int64 wParam,
        __int64 lParam)
{
  char *v5; // rax
  _FILETIME ftNow; // [rsp+20h] [rbp-18h] BYREF

  if ( msg == 689 && (wParam == 2 || wParam == 4) )
  {
    v5 = (char *)this->_rgThumbnailVisualRecords[0].spdcVisual.ptr_ - *(_QWORD *)&GUID_NULL.Data1;
    if ( !v5 )
      v5 = (char *)this->_rgThumbnailVisualRecords[0].hThumbnail - *(_QWORD *)GUID_NULL.Data4;
    if ( v5 )
    {
      GetSystemTimeAsFileTime(&ftNow);
      CLockScreenCallBroker::EndCall(
        (CLockScreenCallBroker *)((char *)this - 32),
        (const _GUID *)this->_rgThumbnailVisualRecords,
        ftNow);
    }
  }
  return 0LL;
}
