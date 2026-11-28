/*
 * XREFs of ?InitializeElement@CSimpleAppList@@QEAAJPEAVElement@DirectUI@@PEAPEAUREGISTERED_NCB_ENTRY@@IW4SIMPLE_APPLIST_FLAGS@@@Z @ 0x1802B9E64
 * Callers:
 *     ?_InitializeContentionAppList@CLockScreenApplicationFlyout@@AEAAJPEAVCSimpleAppList@@PEAVElement@DirectUI@@@Z @ 0x1802B8D74 (-_InitializeContentionAppList@CLockScreenApplicationFlyout@@AEAAJPEAVCSimpleAppList@@PEAVElement.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18007E388 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CAppListHelper@@QEAA@PEAVCSimpleAppList@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@@Z @ 0x1802B98EC (--0CAppListHelper@@QEAA@PEAVCSimpleAppList@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@@Z.c)
 *     ?Release@CAppListHelper@@QEAAKXZ @ 0x1802BA220 (-Release@CAppListHelper@@QEAAKXZ.c)
 *     ?_InitializeElementInternal@CSimpleAppList@@AEAAJPEAVElement@DirectUI@@@Z @ 0x1802BA948 (-_InitializeElementInternal@CSimpleAppList@@AEAAJPEAVElement@DirectUI@@@Z.c)
 */

__int64 __fastcall CSimpleAppList::InitializeElement(
        CSimpleAppList *this,
        DirectUI::Element *peEmptyListMessage,
        REGISTERED_NCB_ENTRY **prgEntries,
        unsigned int cEntries,
        SIMPLE_APPLIST_FLAGS flags)
{
  int Error; // ebx
  CAppListHelper *v10; // rax
  CAppListHelper *v11; // rax
  CAppListHelper *v12; // rcx
  REGISTERED_NCB_ENTRY *v13; // rax

  this->_flags = flags;
  Error = -2147024882;
  v10 = (CAppListHelper *)operator new(0x60uLL, &std::nothrow);
  if ( v10 )
  {
    CAppListHelper::CAppListHelper(v10, this, LSAC_NONE);
    v12 = v11;
  }
  else
  {
    v12 = 0LL;
  }
  this->_pHelper = v12;
  if ( v12 )
  {
    v13 = *prgEntries;
    *prgEntries = 0LL;
    v12->_rgEntries = v13;
    v12->_cEntries = cEntries;
    Error = CSimpleAppList::_InitializeElementInternal(this, peEmptyListMessage);
    if ( Error >= 0 )
    {
      _InterlockedIncrement(&this->_pHelper->_cRef);
      if ( (unsigned int)SHQueueUserWorkItem(
                           CSimpleAppList::s_InitializeListWithEntries,
                           this->_pHelper,
                           0LL,
                           0LL,
                           0LL,
                           0LL,
                           16) )
      {
        return 0;
      }
      else
      {
        Error = ResultFromKnownLastError();
        if ( Error < 0 )
          CAppListHelper::Release(this->_pHelper);
      }
    }
  }
  return (unsigned int)Error;
}
