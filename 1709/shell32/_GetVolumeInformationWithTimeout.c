/*
 * XREFs of _GetVolumeInformationWithTimeout @ 0x1800167DC
 * Callers:
 *     ?GetVolumeInformationFlags@CMtPtLocal@@UEAAKXZ @ 0x180016770 (-GetVolumeInformationFlags@CMtPtLocal@@UEAAKXZ.c)
 *     ?GetFileSystemName@CMtPtLocal@@UEAAHPEAGK@Z @ 0x1802E28F0 (-GetFileSystemName@CMtPtLocal@@UEAAHPEAGK@Z.c)
 *     ?GetSerialNumber@CMtPtLocal@@UEAAJPEAK@Z @ 0x1802E2FD0 (-GetSerialNumber@CMtPtLocal@@UEAAJPEAK@Z.c)
 *     ?IsFormatted@CMtPtLocal@@UEAAHXZ @ 0x1802E3900 (-IsFormatted@CMtPtLocal@@UEAAHXZ.c)
 *     ?_GetGVIDriveFlags@CMtPtLocal@@EEAAHXZ @ 0x1802E46C0 (-_GetGVIDriveFlags@CMtPtLocal@@EEAAHXZ.c)
 *     ?_GetGVILabel@CMtPtLocal@@EEAAHPEAGK@Z @ 0x1802E47B0 (-_GetGVILabel@CMtPtLocal@@EEAAHPEAGK@Z.c)
 * Callees:
 *     ?GetOutParams@CGetVolumeInformationParams@@QEAAJPEAGKPEAK110K@Z @ 0x180016970 (-GetOutParams@CGetVolumeInformationParams@@QEAAJPEAGKPEAK110K@Z.c)
 *     ?CallBOOLWithTimeout@@YAHPEAVCCallBOOLWithTimeoutParams@@@Z @ 0x180082638 (-CallBOOLWithTimeout@@YAHPEAVCCallBOOLWithTimeoutParams@@@Z.c)
 *     ?Release@CReferenceCounted@@QEAAXXZ @ 0x180082748 (-Release@CReferenceCounted@@QEAAXXZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800CA960 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801040B0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1801044B8 (memset_0.c)
 */

__int64 __fastcall GetVolumeInformationWithTimeout(
        unsigned __int16 *a1,
        unsigned __int16 *a2,
        unsigned int a3,
        unsigned int *a4,
        unsigned int *a5,
        unsigned int *a6,
        unsigned __int16 *a7,
        unsigned int a8)
{
  unsigned int v8; // ebx
  char *v12; // rdi

  v8 = 0;
  if ( a2 )
    *a2 = 0;
  if ( a4 )
    *a4 = 0;
  if ( a5 )
    *a5 = 0;
  if ( a6 )
    *a6 = 0;
  if ( a7 )
    *a7 = 0;
  v12 = (char *)operator new(0x650uLL, (const struct std::nothrow_t *)&TLV::nothrow);
  if ( v12 )
  {
    *((_DWORD *)v12 + 2) = 1;
    *((_QWORD *)v12 + 2) = 0LL;
    *(_QWORD *)v12 = &CGetVolumeInformationParams::`vftable';
    *((_QWORD *)v12 + 3) = 0LL;
    memset_0(v12 + 32, 0, 0x414uLL);
    *(_QWORD *)(v12 + 1076) = 0LL;
    *((_DWORD *)v12 + 271) = 0;
    memset_0(v12 + 1088, 0, 0x20AuLL);
  }
  else
  {
    v12 = 0LL;
  }
  if ( v12 )
  {
    if ( (int)StringCchCopyW((unsigned __int16 *)v12 + 16, 0x105uLL, a1) >= 0
      && (unsigned int)CallBOOLWithTimeout((struct CCallBOOLWithTimeoutParams *)v12)
      && CGetVolumeInformationParams::GetOutParams((CGetVolumeInformationParams *)v12, a2, a3, a4, a5, a6, a7, a8) >= 0 )
    {
      v8 = 1;
    }
    CReferenceCounted::Release((CReferenceCounted *)v12);
  }
  return v8;
}
