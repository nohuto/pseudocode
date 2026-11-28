/*
 * XREFs of ?_CreateMtPtRemote@CMtPtRemote@@CAJPEBG0H@Z @ 0x18040AEB4
 * Callers:
 *     ?_InitNetDrivesHelper@CMountPoint@@CAJK@Z @ 0x18008EA1C (-_InitNetDrivesHelper@CMountPoint@@CAJK@Z.c)
 *     ?OnNetShareArrival@CMountPoint@@SAXPEBG@Z @ 0x1803D51A4 (-OnNetShareArrival@CMountPoint@@SAXPEBG@Z.c)
 * Callees:
 *     ?SetRemote@CDriveLetterCache@@QEAAXHPEAVCMtPtRemote@@@Z @ 0x18001A6E0 (-SetRemote@CDriveLetterCache@@QEAAXHPEAVCMtPtRemote@@@Z.c)
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x1800837E8 (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     ?Release@CMountPoint@@QEAAKXZ @ 0x1800A9074 (-Release@CMountPoint@@QEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801040B0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CMtPtRemote@@QEAA@XZ @ 0x18040A628 (--0CMtPtRemote@@QEAA@XZ.c)
 *     ?_Init@CMtPtRemote@@AEAAJPEBG0H@Z @ 0x18040B3DC (-_Init@CMtPtRemote@@AEAAJPEBG0H@Z.c)
 */

__int64 __fastcall CMtPtRemote::_CreateMtPtRemote(const unsigned __int16 *a1, PCWSTR pszSrch, int a3)
{
  int v6; // esi
  CMtPtRemote *v7; // rax
  CMtPtRemote *v8; // rdi
  __int64 v9; // rcx
  _RTL_RUN_ONCE *v10; // rax
  __int64 v11; // rcx
  __int64 v12; // rbx
  int DriveNumberW; // eax
  __int64 v14; // rcx
  __int64 v15; // rax

  v6 = -2147024882;
  v7 = (CMtPtRemote *)operator new((DirectUI *)0x260, (const struct std::nothrow_t *)&TLV::nothrow);
  if ( v7 )
    v8 = CMtPtRemote::CMtPtRemote(v7);
  else
    v8 = 0LL;
  if ( v8 )
  {
    v6 = CMtPtRemote::_Init(v8, a1, pszSrch, a3);
    if ( v6 >= 0 )
    {
      v10 = (_RTL_RUN_ONCE *)Global_WindowsStorage_Untyped_MountPoint(v9);
      CCritSecDelayInitBase::Enter(v10 + 7);
      v12 = Global_WindowsStorage_Untyped_MountPoint(v11);
      DriveNumberW = PathGetDriveNumberW(a1);
      CDriveLetterCache::SetRemote((CDriveLetterCache *)(v12 + 264), DriveNumberW, v8);
      v15 = Global_WindowsStorage_Untyped_MountPoint(v14);
      LeaveCriticalSection((LPCRITICAL_SECTION)(v15 + 56));
    }
    CMountPoint::Release(v8);
  }
  return (unsigned int)v6;
}
