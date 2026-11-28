/*
 * XREFs of _GetVolumeNameForVolumeMountPointWithTimeout @ 0x18007F1A0
 * Callers:
 *     ?_GetVolumeByMtPt@CMtPtLocal@@CAPEAVCVolume@@PEBG@Z @ 0x180015494 (-_GetVolumeByMtPt@CMtPtLocal@@CAPEAVCVolume@@PEBG@Z.c)
 *     ?_CreateVolumeFromReg@CMtPtLocal@@CAJPEBGPEAPEAVCVolume@@@Z @ 0x18013C388 (-_CreateVolumeFromReg@CMtPtLocal@@CAJPEBGPEAPEAVCVolume@@@Z.c)
 *     ?_GetHandleWithAccessAndShareMode@CMtPtLocal@@AEAAPEAXKK@Z @ 0x18037C154 (-_GetHandleWithAccessAndShareMode@CMtPtLocal@@AEAAPEAXKK@Z.c)
 * Callees:
 *     ?CallBOOLWithTimeout@@YAHPEAVCCallBOOLWithTimeoutParams@@@Z @ 0x18007F27C (-CallBOOLWithTimeout@@YAHPEAVCCallBOOLWithTimeoutParams@@@Z.c)
 *     ?Release@CReferenceCounted@@QEAAXXZ @ 0x18007F3A4 (-Release@CReferenceCounted@@QEAAXXZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800D7800 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801A36B4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 */

__int64 __fastcall GetVolumeNameForVolumeMountPointWithTimeout(unsigned __int16 *a1, unsigned __int16 *a2)
{
  unsigned int v4; // ebx
  _DWORD *v5; // rax
  void *v6; // rdi

  v4 = 0;
  *a2 = 0;
  v5 = operator new(0x438uLL, (const struct std::nothrow_t *)&TLV::nothrow);
  v6 = v5;
  if ( v5 )
  {
    v5[2] = 1;
    *((_QWORD *)v5 + 2) = 0LL;
    *((_QWORD *)v5 + 3) = 0LL;
    *(_QWORD *)v5 = &CGetVolumeNameForVolumeMountPointParams::`vftable';
    memset_0(v5 + 8, 0, 0x414uLL);
  }
  else
  {
    v6 = 0LL;
  }
  if ( v6 )
  {
    if ( (int)StringCchCopyW((unsigned __int16 *)v6 + 16, 0x105uLL, a1) >= 0
      && (unsigned int)CallBOOLWithTimeout((struct CCallBOOLWithTimeoutParams *)v6)
      && (int)StringCchCopyW(a2, 0x32uLL, (const unsigned __int16 *)v6 + 277) >= 0 )
    {
      v4 = 1;
    }
    CReferenceCounted::Release((CReferenceCounted *)v6);
  }
  return v4;
}
