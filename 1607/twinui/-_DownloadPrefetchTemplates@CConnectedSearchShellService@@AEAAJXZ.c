/*
 * XREFs of ?_DownloadPrefetchTemplates@CConnectedSearchShellService@@AEAAJXZ @ 0x180314CFC
 * Callers:
 *     ?LogPerfImagesComplete@CConnectedSearchShellService@@UEAAJXZ @ 0x180310850 (-LogPerfImagesComplete@CConnectedSearchShellService@@UEAAJXZ.c)
 *     ?LogPerfRenderComplete@CConnectedSearchShellService@@UEAAJXZ @ 0x180310C80 (-LogPerfRenderComplete@CConnectedSearchShellService@@UEAAJXZ.c)
 *     ?LogPerfRequestAbandoned@CConnectedSearchShellService@@UEAAJH@Z @ 0x180310DB0 (-LogPerfRequestAbandoned@CConnectedSearchShellService@@UEAAJH@Z.c)
 * Callees:
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockExclusive@Details@234@XZ @ 0x1800882B0 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockExclusive@Details@234@XZ.c)
 *     ?RemoveAll@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAXXZ @ 0x180178FD8 (-RemoveAll@-$CTSimpleArray@I$0PPPPPPPO@V-$CTPolicyCoTaskMem@I@@V-$CSimpleArrayStandardCompareHel.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180181E98 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?_EnsureDownloaderInitialized@CConnectedSearchShellService@@AEAAJXZ @ 0x180314F38 (-_EnsureDownloaderInitialized@CConnectedSearchShellService@@AEAAJXZ.c)
 *     ?DownloadMissingTemplates@CTemplateDownloader@@QEAAJPEBQEBG_K_NPEBG@Z @ 0x18031AC74 (-DownloadMissingTemplates@CTemplateDownloader@@QEAAJPEBQEBG_K_NPEBG@Z.c)
 */

__int64 __fastcall CConnectedSearchShellService::_DownloadPrefetchTemplates(CTemplateDownloader **this)
{
  unsigned __int64 v2; // rbx
  int v3; // esi
  const unsigned __int16 *const *v4; // r14
  unsigned __int64 v5; // rbp
  CTemplateDownloader *v6; // rax
  _QWORD v8[4]; // [rsp+30h] [rbp-38h] BYREF
  RTL_SRWLOCK *v9; // [rsp+78h] [rbp+10h] BYREF

  v2 = 0LL;
  v3 = CConnectedSearchShellService::_EnsureDownloaderInitialized((CConnectedSearchShellService *)this);
  if ( v3 >= 0 )
  {
    Microsoft::WRL::Wrappers::SRWLock::LockExclusive((__int64)(this + 35), (__int64)&v9);
    v4 = (const unsigned __int16 *const *)this[44];
    v5 = (unsigned __int64)this[45];
    v6 = this[47];
    v8[2] = this[46];
    v8[0] = v4;
    v8[1] = v5;
    v8[3] = v6;
    this[44] = 0LL;
    this[46] = 0LL;
    this[45] = 0LL;
    this[47] = 0LL;
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v9);
    if ( v5 )
    {
      v3 = CTemplateDownloader::DownloadMissingTemplates(this[82], v4, v5, 1, 0LL);
      do
        CoTaskMemFree((LPVOID)v4[v2++]);
      while ( v2 < v5 );
    }
    CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((__int64)v8);
    CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((__int64)v8);
  }
  return (unsigned int)v3;
}
