/*
 * XREFs of ??$_InitializeContract@UPrintFlow@@@CDevicesFlow@@AEAAJAEAV?$CTSmartPtr@UPrintFlow@@VCTContainer_PolicyNewMem@@@@P6AKPEAX@Z_NPEAPEAX@Z @ 0x1803F3B58
 * Callers:
 *     ?_InitializePrintContract@CDevicesFlow@@AEAAJXZ @ 0x1803F6230 (-_InitializePrintContract@CDevicesFlow@@AEAAJXZ.c)
 * Callees:
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180032B20 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ??1?$ComPtr@UIShellRotationManager@@@WRL@Microsoft@@QEAA@XZ @ 0x180073380 (--1-$ComPtr@UIShellRotationManager@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x180120EB4 (memset_0.c)
 */

__int64 __fastcall CDevicesFlow::_InitializeContract<PrintFlow>(
        CDevicesFlow *this,
        CTSmartPtr<PrintFlow,CTContainer_PolicyNewMem> *spContract,
        unsigned int (__fastcall *phThreadHandle)(void *),
        bool a4,
        void **pfnInitProc)
{
  unsigned int v5; // ebx
  char *v8; // rax
  char *v9; // rdi
  Microsoft::WRL::ComPtr<OneCoreDataHelpers::TileDataLayerProvider> *obj; // rbp
  unsigned int v11; // ebp

  v5 = 0;
  if ( pfnInitProc )
    *pfnInitProc = 0LL;
  if ( spContract->_obj )
  {
    spContract->_obj->contractSupportInfo.fEvaluationComplete = 0;
  }
  else
  {
    v8 = (char *)operator new(0x30uLL, &std::nothrow);
    v9 = v8;
    if ( v8 )
    {
      memset_0(v8, 0, 0x30uLL);
      *(_WORD *)v9 = 0;
      v9[2] = 0;
      *(_QWORD *)(v9 + 4) = 0LL;
      v9[12] = 0;
      *((_DWORD *)v9 + 4) = 0;
      Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::ComPtr<IShellPositionerViewHandoff> *)v9 + 4);
      Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::ComPtr<IShellPositionerViewHandoff> *)v9 + 5);
    }
    else
    {
      v9 = 0LL;
    }
    obj = (Microsoft::WRL::ComPtr<OneCoreDataHelpers::TileDataLayerProvider> *)spContract->_obj;
    spContract->_obj = 0LL;
    if ( obj )
    {
      Microsoft::WRL::ComPtr<IShellRotationManager>::~ComPtr<IShellRotationManager>(obj + 5);
      Microsoft::WRL::ComPtr<IShellRotationManager>::~ComPtr<IShellRotationManager>(obj + 4);
      operator delete(obj);
    }
    spContract->_obj = (PrintFlow *)v9;
    v11 = 0;
    if ( v9 )
    {
      if ( !SHCreateThreadWithHandle(CDevicesFlow::_InitPrintingThreadProc, this, 0x1000u, 0LL, pfnInitProc) )
        spContract->_obj->contractSupportInfo.fEvaluationComplete = 1;
    }
    else
    {
      return (unsigned int)-2147024882;
    }
    return v11;
  }
  return v5;
}
