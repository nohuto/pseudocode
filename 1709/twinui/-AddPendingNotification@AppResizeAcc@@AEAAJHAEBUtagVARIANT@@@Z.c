/*
 * XREFs of ?AddPendingNotification@AppResizeAcc@@AEAAJHAEBUtagVARIANT@@@Z @ 0x1804376C0
 * Callers:
 *     ?RaisePropertyChangeNotification@AppResizeAcc@@AEAAXH@Z @ 0x180437B08 (-RaisePropertyChangeNotification@AppResizeAcc@@AEAAXH@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18007E388 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z @ 0x1802EE60C (-_EnsureCapacity@-$CTSimpleArray@V-$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@$0PPPPPPPO@V-$C.c)
 *     ?RemoveAt@?$CTSimpleArray@PEAUUiaPropertyChangedEventArgs@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUUiaPropertyChangedEventArgs@@@@V?$CSimpleArrayStandardCompareHelper@PEAUUiaPropertyChangedEventArgs@@@@V?$CSimpleArrayStandardMergeHelper@PEAUUiaPropertyChangedEventArgs@@@@@@QEAAJ_K@Z @ 0x180437C4C (-RemoveAt@-$CTSimpleArray@PEAUUiaPropertyChangedEventArgs@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUU.c)
 */

__int64 __fastcall AppResizeAcc::AddPendingNotification(AppResizeAcc *this, int propId, const tagVARIANT *varNew)
{
  UiaPropertyChangedEventArgs *v6; // rax
  Microsoft::WRL::ComPtr<IAppLayoutOperationItem> *v7; // r8
  UiaPropertyChangedEventArgs *v8; // rsi
  int Error; // ebx
  IRecordInfo *pRecInfo; // xmm1_8
  unsigned __int64 celem; // rdx
  UiaPropertyChangedEventArgs **v12; // rdx

  v6 = (UiaPropertyChangedEventArgs *)operator new(0x40uLL, &std::nothrow);
  v8 = v6;
  if ( v6 )
  {
    v6->PropertyId = propId;
    v6->NewValue.0 = varNew->0;
    pRecInfo = varNew->pRecInfo;
    Error = 0;
    v6->NewValue.pRecInfo = pRecInfo;
    celem = this->m_pendingNotifications._celem;
    if ( celem != this->m_pendingNotifications._celemCapacity
      || (Error = CTSimpleArray<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>>::_EnsureCapacity(
                    (CTSimpleArray<Microsoft::WRL::ComPtr<IAppLayoutOperationItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IAppLayoutOperationItem> >,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IAppLayoutOperationItem> >,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IAppLayoutOperationItem> > > *)&this->m_pendingNotifications,
                    celem + 1,
                    v7),
          Error >= 0) )
    {
      v12 = &this->m_pendingNotifications._parray[this->m_pendingNotifications._celem++];
      if ( v12 )
        *v12 = v8;
    }
    if ( Error < 0 )
      goto LABEL_12;
    if ( this->m_pendingNotifications._celem == 1 && !PostMessageW(this->_hwnd, 0x8001u, 0LL, 0LL) )
      Error = ResultFromKnownLastError();
    if ( Error < 0 )
    {
LABEL_12:
      operator delete(v8);
      CTSimpleArray<UiaPropertyChangedEventArgs *,4294967294,CTPolicyCoTaskMem<UiaPropertyChangedEventArgs *>,CSimpleArrayStandardCompareHelper<UiaPropertyChangedEventArgs *>,CSimpleArrayStandardMergeHelper<UiaPropertyChangedEventArgs *>>::RemoveAt(
        &this->m_pendingNotifications,
        this->m_pendingNotifications._celem - 1);
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)Error;
}
