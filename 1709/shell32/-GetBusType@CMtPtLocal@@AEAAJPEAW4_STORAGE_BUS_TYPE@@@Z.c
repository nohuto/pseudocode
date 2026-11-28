/*
 * XREFs of ?GetBusType@CMtPtLocal@@AEAAJPEAW4_STORAGE_BUS_TYPE@@@Z @ 0x1802E264C
 * Callers:
 *     ?IsSDCard@CMtPtLocal@@UEAAHXZ @ 0x1802E3AA0 (-IsSDCard@CMtPtLocal@@UEAAHXZ.c)
 *     ?IsUsbDrive@CMtPtLocal@@UEAAHXZ @ 0x1802E3AD0 (-IsUsbDrive@CMtPtLocal@@UEAAHXZ.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CanUseVolume@CMtPtLocal@@QEBAHXZ @ 0x18008DF9C (-CanUseVolume@CMtPtLocal@@QEBAHXZ.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800ACEAC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?GetBusType@@YAJPEAXPEAW4_STORAGE_BUS_TYPE@@@Z @ 0x1802E24EC (-GetBusType@@YAJPEAXPEAW4_STORAGE_BUS_TYPE@@@Z.c)
 *     ?_GetHandleWithAccessAndShareMode@CMtPtLocal@@AEAAPEAXKK@Z @ 0x1802E49B0 (-_GetHandleWithAccessAndShareMode@CMtPtLocal@@AEAAPEAXKK@Z.c)
 */

__int64 __fastcall CMtPtLocal::GetBusType(CMtPtLocal *this, enum _STORAGE_BUS_TYPE *a2)
{
  CMtPtLocal *v4; // rcx
  __int64 v5; // r8
  char *HandleWithAccessAndShareMode; // rbx
  const char *v7; // r9
  unsigned int LastError; // edi
  int BusType; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  *a2 = BusTypeUnknown;
  if ( !*((_QWORD *)this + 72) )
    return 0LL;
  if ( CMtPtLocal::CanUseVolume(this) || *(_DWORD *)(v5 + 84) )
  {
LABEL_12:
    *a2 = *(enum _STORAGE_BUS_TYPE *)(*((_QWORD *)this + 72) + 84LL);
    return 0LL;
  }
  HandleWithAccessAndShareMode = (char *)CMtPtLocal::_GetHandleWithAccessAndShareMode(v4, 0, 3u);
  if ( ((unsigned __int64)(HandleWithAccessAndShareMode + 1) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
  {
    BusType = GetBusType(HandleWithAccessAndShareMode, (enum _STORAGE_BUS_TYPE *)(*((_QWORD *)this + 72) + 84LL));
    LastError = BusType;
    if ( BusType < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x853,
        (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\mtptl2.cpp",
        (const char *)(unsigned int)BusType);
      goto LABEL_8;
    }
    CloseHandle(HandleWithAccessAndShareMode);
    goto LABEL_12;
  }
  LastError = wil::details::in1diag3::Return_GetLastError(
                retaddr,
                (void *)0x852,
                (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\mtptl2.cpp",
                v7);
LABEL_8:
  if ( (unsigned __int64)(HandleWithAccessAndShareMode - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(HandleWithAccessAndShareMode);
  return LastError;
}
