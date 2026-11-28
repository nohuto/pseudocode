/*
 * XREFs of shell::TaskScheduler::CSimpleRunnableTask__lambda_8022a4fe3e91619b1da70de7513bd20b___::CSimpleRunnableTask__lambda_8022a4fe3e91619b1da70de7513bd20b___ @ 0x1804A3400
 * Callers:
 *     shell::TaskScheduler::AddTask__lambda_8022a4fe3e91619b1da70de7513bd20b___ @ 0x1804A2FD8 (shell--TaskScheduler--AddTask__lambda_8022a4fe3e91619b1da70de7513bd20b___.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 */

void __fastcall shell::TaskScheduler::CSimpleRunnableTask__lambda_8022a4fe3e91619b1da70de7513bd20b___::CSimpleRunnableTask__lambda_8022a4fe3e91619b1da70de7513bd20b___(
        const CTransportControlsManager::_BindAlbumArt::__l11::<lambda_8022a4fe3e91619b1da70de7513bd20b> *func,
        __int64 a2)
{
  Microsoft::WRL::ComPtr<IAppLayoutItem> *p_spStream; // rcx

  func[1].sizePixels = (const tagSIZE)1LL;
  LODWORD(func[2].__this) = 0;
  func[2].spStream.ptr_ = 0LL;
  func[2].sizePixels.cx = 0;
  func->__this = (CTransportControlsManager *const)shell::TaskScheduler::CSimpleRunnableTask__lambda_8022a4fe3e91619b1da70de7513bd20b___::_vftable_;
  func->spStream.ptr_ = (IStream *)CAppBarTask::`vftable'{for `IServiceProvider'};
  func->sizePixels = (const tagSIZE)CAppBarTask::`vftable'{for `IQueryContinue'};
  func[1].__this = (CTransportControlsManager *const)CAppBarTask::`vftable'{for `IObjectWithCancelEvent'};
  func[1].spStream.ptr_ = (IStream *)CAppBarTask::`vftable'{for `ITestRunnableTask'};
  func[3].__this = *(CTransportControlsManager *const *)a2;
  p_spStream = (Microsoft::WRL::ComPtr<IAppLayoutItem> *)&func[3].spStream;
  p_spStream->ptr_ = *(IAppLayoutItem **)(a2 + 8);
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(p_spStream);
  func[3].sizePixels = *(const tagSIZE *)(a2 + 16);
}
