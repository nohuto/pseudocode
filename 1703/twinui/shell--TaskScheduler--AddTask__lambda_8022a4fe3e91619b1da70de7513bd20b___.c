/*
 * XREFs of shell::TaskScheduler::AddTask__lambda_8022a4fe3e91619b1da70de7513bd20b___ @ 0x1804A2FD8
 * Callers:
 *     ?_BindAlbumArt@CTransportControlsManager@@AEAAJXZ @ 0x1804A5A90 (-_BindAlbumArt@CTransportControlsManager@@AEAAJXZ.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     shell::TaskScheduler::CSimpleRunnableTask__lambda_8022a4fe3e91619b1da70de7513bd20b___::CSimpleRunnableTask__lambda_8022a4fe3e91619b1da70de7513bd20b___ @ 0x1804A3400 (shell--TaskScheduler--CSimpleRunnableTask__lambda_8022a4fe3e91619b1da70de7513bd20b___--CSimpleRu.c)
 */

__int64 __fastcall shell::TaskScheduler::AddTask__lambda_8022a4fe3e91619b1da70de7513bd20b___(
        const CTransportControlsManager::_BindAlbumArt::__l11::<lambda_8022a4fe3e91619b1da70de7513bd20b> *func)
{
  const CTransportControlsManager::_BindAlbumArt::__l11::<lambda_8022a4fe3e91619b1da70de7513bd20b> *v2; // rax
  __int64 v3; // rax
  __int64 v4; // rdi
  unsigned int v5; // ebx

  v2 = (const CTransportControlsManager::_BindAlbumArt::__l11::<lambda_8022a4fe3e91619b1da70de7513bd20b> *)operator new(0x60uLL, &std::nothrow);
  if ( v2 )
  {
    shell::TaskScheduler::CSimpleRunnableTask__lambda_8022a4fe3e91619b1da70de7513bd20b___::CSimpleRunnableTask__lambda_8022a4fe3e91619b1da70de7513bd20b___(v2);
    v4 = v3;
  }
  else
  {
    v4 = 0LL;
  }
  v5 = v4 == 0 ? 0x8007000E : 0;
  if ( v4 )
  {
    v5 = (*(__int64 (__fastcall **)(_QWORD, __int64, const CTransportControlsManager::_BindAlbumArt::__l11::<lambda_8022a4fe3e91619b1da70de7513bd20b> *, const CTransportControlsManager::_BindAlbumArt::__l11::<lambda_8022a4fe3e91619b1da70de7513bd20b> *, int))(**(_QWORD **)&func->sizePixels + 24LL))(
           *(_QWORD *)&func->sizePixels,
           v4,
           func,
           func,
           0x10000000);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  return v5;
}
