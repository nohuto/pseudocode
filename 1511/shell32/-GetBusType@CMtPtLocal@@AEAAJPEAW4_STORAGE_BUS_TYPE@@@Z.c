/*
 * XREFs of ?GetBusType@CMtPtLocal@@AEAAJPEAW4_STORAGE_BUS_TYPE@@@Z @ 0x18037A520
 * Callers:
 *     ?IsSDCard@CMtPtLocal@@UEAAHXZ @ 0x18037B9B0 (-IsSDCard@CMtPtLocal@@UEAAHXZ.c)
 *     ?IsUsbDrive@CMtPtLocal@@UEAAHXZ @ 0x18037B9E0 (-IsUsbDrive@CMtPtLocal@@UEAAHXZ.c)
 * Callees:
 *     ?CanUseVolume@CMtPtLocal@@QEBAHXZ @ 0x1800AEF58 (-CanUseVolume@CMtPtLocal@@QEBAHXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180123690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18027CD8C (-Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?_GetHandleWithAccessAndShareMode@CMtPtLocal@@AEAAPEAXKK@Z @ 0x18037CA54 (-_GetHandleWithAccessAndShareMode@CMtPtLocal@@AEAAPEAXKK@Z.c)
 *     GetBusType @ 0x18057A92C (GetBusType.c)
 */

__int64 __fastcall CMtPtLocal::GetBusType(CMtPtLocal *this, enum _STORAGE_BUS_TYPE *a2)
{
  CMtPtLocal *v4; // rcx
  __int64 v5; // r8
  char *HandleWithAccessAndShareMode; // rbx
  const char *v7; // r9
  unsigned int LastErrorPreRelease; // edi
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
    BusType = GetBusType(HandleWithAccessAndShareMode);
    LastErrorPreRelease = BusType;
    if ( BusType < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x86D,
        (__int64)"shell\\shell32\\mtptl2.cpp",
        (const char *)(unsigned int)BusType);
      goto LABEL_8;
    }
    CloseHandle(HandleWithAccessAndShareMode);
    goto LABEL_12;
  }
  LastErrorPreRelease = wil::details::in1diag3::Return_GetLastErrorPreRelease(
                          retaddr,
                          (void *)0x86C,
                          (__int64)"shell\\shell32\\mtptl2.cpp",
                          v7);
LABEL_8:
  if ( (unsigned __int64)(HandleWithAccessAndShareMode - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(HandleWithAccessAndShareMode);
  return LastErrorPreRelease;
}
