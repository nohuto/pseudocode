/*
 * XREFs of ?_CreateMtPtLocal@CMtPtLocal@@CAJPEBG@Z @ 0x1802E40A8
 * Callers:
 *     ?_GetMountPointForDriveLetter@CMountPoint@@CAJHPEAPEAV1@@Z @ 0x1800A85BC (-_GetMountPointForDriveLetter@CMountPoint@@CAJHPEAPEAV1@@Z.c)
 *     ?_HandleSubstDrives@CMountPoint@@CAXPEAVCCritSecDelayInitBase@@@Z @ 0x180325800 (-_HandleSubstDrives@CMountPoint@@CAXPEAVCCritSecDelayInitBase@@@Z.c)
 *     ?_InitLocalDrives@CMountPoint@@CAJXZ @ 0x180325BD0 (-_InitLocalDrives@CMountPoint@@CAJXZ.c)
 *     ?HandleMountPointLocalEventThreadProc@CMountPoint@@SAKPEAX@Z @ 0x1803D4940 (-HandleMountPointLocalEventThreadProc@CMountPoint@@SAKPEAX@Z.c)
 * Callees:
 *     ??0CMtPtLocal@@QEAA@XZ @ 0x18008E25C (--0CMtPtLocal@@QEAA@XZ.c)
 *     ?SetLocal@CDriveLetterCache@@QEAAXHPEAVCMtPtLocal@@@Z @ 0x18008E9C0 (-SetLocal@CDriveLetterCache@@QEAAXHPEAVCMtPtLocal@@@Z.c)
 *     ?Release@CMountPoint@@QEAAKXZ @ 0x1800A9074 (-Release@CMountPoint@@QEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801040B0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?_Init@CMtPtLocal@@AEAAJPEBG@Z @ 0x1802E4B24 (-_Init@CMtPtLocal@@AEAAJPEBG@Z.c)
 */

__int64 __fastcall CMtPtLocal::_CreateMtPtLocal(const unsigned __int16 *a1)
{
  int v2; // ebx
  CMtPtLocal *v3; // rax
  CMtPtLocal *v4; // rdi
  __int64 v5; // rcx
  __int64 v6; // rbx
  unsigned int DriveNumberW; // eax

  v2 = -2147024882;
  v3 = (CMtPtLocal *)operator new((DirectUI *)0x258, (const struct std::nothrow_t *)&TLV::nothrow);
  if ( v3 )
    v4 = CMtPtLocal::CMtPtLocal(v3);
  else
    v4 = 0LL;
  if ( v4 )
  {
    v2 = CMtPtLocal::_Init(v4, a1);
    if ( v2 >= 0 )
    {
      v6 = Global_WindowsStorage_Untyped_MountPoint(v5);
      DriveNumberW = PathGetDriveNumberW(a1);
      CDriveLetterCache::SetLocal((CDriveLetterCache *)(v6 + 264), DriveNumberW, v4);
      v2 = 0;
    }
    CMountPoint::Release(v4);
  }
  return (unsigned int)v2;
}
