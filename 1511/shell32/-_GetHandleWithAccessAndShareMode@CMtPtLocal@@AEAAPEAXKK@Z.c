/*
 * XREFs of ?_GetHandleWithAccessAndShareMode@CMtPtLocal@@AEAAPEAXKK@Z @ 0x18037CA54
 * Callers:
 *     ?CloseSession@CMtPtLocal@@UEAAXXZ @ 0x180379CB0 (-CloseSession@CMtPtLocal@@UEAAXXZ.c)
 *     ?Eject@CMtPtLocal@@UEAAJPEAUHWND__@@@Z @ 0x180379D40 (-Eject@CMtPtLocal@@UEAAJPEAUHWND__@@@Z.c)
 *     ?GetBusType@CMtPtLocal@@AEAAJPEAW4_STORAGE_BUS_TYPE@@@Z @ 0x18037A520 (-GetBusType@CMtPtLocal@@AEAAJPEAW4_STORAGE_BUS_TYPE@@@Z.c)
 *     ?IsDirty@CMtPtLocal@@UEAAHXZ @ 0x18037B6B0 (-IsDirty@CMtPtLocal@@UEAAHXZ.c)
 *     ?IsVirtualDevice@CMtPtLocal@@QEAAHXZ @ 0x18037BA10 (-IsVirtualDevice@CMtPtLocal@@QEAAHXZ.c)
 *     ?_ForceCheckMediaPresent@CMtPtLocal@@AEAAHXZ @ 0x18037C3BC (-_ForceCheckMediaPresent@CMtPtLocal@@AEAAHXZ.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800AA3F0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?CanUseVolume@CMtPtLocal@@QEBAHXZ @ 0x1800AEF58 (-CanUseVolume@CMtPtLocal@@QEBAHXZ.c)
 *     sub_18014AAD8 @ 0x18014AAD8 (sub_18014AAD8.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

HANDLE __fastcall CMtPtLocal::_GetHandleWithAccessAndShareMode(CMtPtLocal *this, DWORD a2, DWORD a3)
{
  __int64 v5; // rcx
  unsigned __int16 *v6; // rbx
  WCHAR FileName[56]; // [rsp+40h] [rbp-98h] BYREF

  if ( CMtPtLocal::CanUseVolume(this) )
  {
    StringCchCopyW((char *)FileName, 50LL, *(char **)(*(_QWORD *)(v5 + 576) + 8LL));
  }
  else
  {
    v6 = (unsigned __int16 *)(v5 + 52);
    if ( !(unsigned int)sub_18014AAD8((char *)(v5 + 52), (char *)FileName) )
    {
      StringCchCopyW((char *)FileName, 50LL, (char *)L"\\\\.\\A:");
      FileName[4] = (unsigned __int16)CharUpperW((LPWSTR)*v6);
      return CreateFileW(FileName, a2, a3, 0LL, 3u, 0, 0LL);
    }
  }
  FileName[48] = 0;
  return CreateFileW(FileName, a2, a3, 0LL, 3u, 0, 0LL);
}
