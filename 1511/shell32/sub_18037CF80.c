/*
 * XREFs of sub_18037CF80 @ 0x18037CF80
 * Callers:
 *     ?_GetGVIDriveFlags@CMtPtLocal@@EEAAHXZ @ 0x1801490F0 (-_GetGVIDriveFlags@CMtPtLocal@@EEAAHXZ.c)
 *     ?IsFormatted@CMtPtLocal@@UEAAHXZ @ 0x180149210 (-IsFormatted@CMtPtLocal@@UEAAHXZ.c)
 *     ?GetFileSystemName@CMtPtLocal@@UEAAHPEAGK@Z @ 0x18037A760 (-GetFileSystemName@CMtPtLocal@@UEAAHPEAGK@Z.c)
 *     ?GetSerialNumber@CMtPtLocal@@UEAAJPEAK@Z @ 0x18037B080 (-GetSerialNumber@CMtPtLocal@@UEAAJPEAK@Z.c)
 *     ?GetVolumeInformationFlags@CMtPtLocal@@UEAAKXZ @ 0x18037B430 (-GetVolumeInformationFlags@CMtPtLocal@@UEAAKXZ.c)
 *     ?_GetGVILabel@CMtPtLocal@@EEAAHPEAGK@Z @ 0x18037C810 (-_GetGVILabel@CMtPtLocal@@EEAAHPEAGK@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180066A60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800AA3F0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?CallBOOLWithTimeout@@YAHPEAVCCallBOOLWithTimeoutParams@@@Z @ 0x18014AB90 (-CallBOOLWithTimeout@@YAHPEAVCCallBOOLWithTimeoutParams@@@Z.c)
 *     ?Release@CReferenceCounted@@QEAAXXZ @ 0x18014ACC8 (-Release@CReferenceCounted@@QEAAXXZ.c)
 *     ?GetOutParams@CGetVolumeInformationParams@@QEAAJPEAGKPEAK110K@Z @ 0x18037AF20 (-GetOutParams@CGetVolumeInformationParams@@QEAAJPEAGKPEAK110K@Z.c)
 */

__int64 __fastcall sub_18037CF80(
        char *a1,
        char *a2,
        unsigned int a3,
        unsigned int *a4,
        unsigned int *a5,
        unsigned int *a6,
        unsigned __int16 *a7,
        unsigned int a8)
{
  unsigned int v8; // ebx
  LPVOID v12; // rdi

  v8 = 0;
  if ( a2 )
    *(_WORD *)a2 = 0;
  if ( a4 )
    *a4 = 0;
  if ( a5 )
    *a5 = 0;
  if ( a6 )
    *a6 = 0;
  if ( a7 )
    *a7 = 0;
  v12 = DirectUI::HAllocAndZero((DirectUI *)0x650);
  if ( v12 )
  {
    *((_DWORD *)v12 + 2) = 1;
    *(_QWORD *)v12 = &CGetVolumeInformationParams::`vftable';
  }
  else
  {
    v12 = 0LL;
  }
  if ( v12 )
  {
    if ( (int)StringCchCopyW((char *)v12 + 32, 261LL, a1) >= 0
      && (unsigned int)CallBOOLWithTimeout((struct CCallBOOLWithTimeoutParams *)v12)
      && (int)CGetVolumeInformationParams::GetOutParams((CGetVolumeInformationParams *)v12, a2, a3, a4, a5, a6, a7, a8) >= 0 )
    {
      v8 = 1;
    }
    CReferenceCounted::Release((CReferenceCounted *)v12);
  }
  return v8;
}
