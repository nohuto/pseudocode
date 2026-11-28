/*
 * XREFs of ?_CreateMtPtRemote@CMtPtRemote@@CAJPEBG0H@Z @ 0x180496E6C
 * Callers:
 *     ?_InitNetDrivesHelper@CMountPoint@@CAJK@Z @ 0x18007E450 (-_InitNetDrivesHelper@CMountPoint@@CAJK@Z.c)
 *     ?OnNetShareArrival@CMountPoint@@SAXPEBG@Z @ 0x180461D64 (-OnNetShareArrival@CMountPoint@@SAXPEBG@Z.c)
 * Callees:
 *     ?SetRemote@CDriveLetterCache@@QEAAXHPEAVCMtPtRemote@@@Z @ 0x180019914 (-SetRemote@CDriveLetterCache@@QEAAXHPEAVCMtPtRemote@@@Z.c)
 *     ?Release@CMountPoint@@QEAAKXZ @ 0x1800AD268 (-Release@CMountPoint@@QEAAKXZ.c)
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x1800ADA80 (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801A36B4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CMtPtRemote@@QEAA@XZ @ 0x180496550 (--0CMtPtRemote@@QEAA@XZ.c)
 *     ?_Init@CMtPtRemote@@AEAAJPEBG0H@Z @ 0x1804973C4 (-_Init@CMtPtRemote@@AEAAJPEBG0H@Z.c)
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
