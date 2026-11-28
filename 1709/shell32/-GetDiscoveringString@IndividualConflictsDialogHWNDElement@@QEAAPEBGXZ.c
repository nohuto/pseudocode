/*
 * XREFs of ?GetDiscoveringString@IndividualConflictsDialogHWNDElement@@QEAAPEBGXZ @ 0x1803E6464
 * Callers:
 *     ?ResetTileContentToDiscovering@IndividualConflictTileElement@@QEAAJKK_N@Z @ 0x1803E7694 (-ResetTileContentToDiscovering@IndividualConflictTileElement@@QEAAJKK_N@Z.c)
 * Callees:
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z @ 0x180013B04 (--$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z.c)
 *     WPP_SF_d @ 0x1801B9698 (WPP_SF_d.c)
 */

const unsigned __int16 *__fastcall IndividualConflictsDialogHWNDElement::GetDiscoveringString(
        IndividualConflictsDialogHWNDElement *this)
{
  LPVOID *v1; // rbx
  unsigned __int16 v2; // r8
  int v3; // eax
  HRESULT v4; // eax
  void *v6; // [rsp+20h] [rbp-18h]

  v1 = (LPVOID *)((char *)this + 464);
  if ( !*((_QWORD *)this + 58) )
  {
    CoTaskMemFree(*v1);
    v3 = TResourceStringAllocCopyEx<unsigned short *>(
           g_hinst,
           33191LL,
           v2,
           (__int64 (__fastcall *)(_QWORD, size_t, char **))ResourceStringAllocCopyExCoAlloc,
           v6,
           (char *)v1);
    if ( v3 < 0 )
    {
      if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x29u,
          (__int64)&WPP_fcc33b89ed2a3739ea185002ab2d0895_Traceguids,
          v3);
      }
      CoTaskMemFree(*v1);
      v4 = SHStrDupW(&pszStart, (LPWSTR *)v1);
      if ( v4 < 0 )
      {
        if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x2Au,
            (__int64)&WPP_fcc33b89ed2a3739ea185002ab2d0895_Traceguids,
            v4);
        }
        *v1 = 0LL;
      }
    }
  }
  return (const unsigned __int16 *)*v1;
}
