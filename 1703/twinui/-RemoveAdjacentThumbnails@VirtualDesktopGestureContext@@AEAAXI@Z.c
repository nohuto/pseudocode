/*
 * XREFs of ?RemoveAdjacentThumbnails@VirtualDesktopGestureContext@@AEAAXI@Z @ 0x18048BAFC
 * Callers:
 *     ?UpdateOffset@VirtualDesktopGestureContext@@QEAAXHH@Z @ 0x18048C4CC (-UpdateOffset@VirtualDesktopGestureContext@@QEAAXHH@Z.c)
 * Callees:
 *     ?RemoveAll@?$CTSimpleArray@V?$ComPtr@UIDCompThumbnail@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIDCompThumbnail@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIDCompThumbnail@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIDCompThumbnail@@@WRL@Microsoft@@@@@@QEAAXXZ @ 0x180249EA4 (-RemoveAll@-$CTSimpleArray@V-$ComPtr@UIDCompThumbnail@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTPolicyCoT.c)
 */

void __fastcall VirtualDesktopGestureContext::RemoveAdjacentThumbnails(
        VirtualDesktopGestureContext *this,
        unsigned int direction)
{
  Microsoft::WRL::ComPtr<VirtualDesktopGestureWindow> *parray; // rbx
  Microsoft::WRL::ComPtr<VirtualDesktopGestureWindow> *v4; // rdi
  __int64 v5; // rax

  parray = this->m_windows._parray;
  v4 = &parray[this->m_windows._celem];
  while ( parray != v4 )
  {
    v5 = 96LL;
    if ( direction == 3 )
      v5 = 64LL;
    CTSimpleArray<Microsoft::WRL::ComPtr<IDCompThumbnail>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IDCompThumbnail>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IDCompThumbnail>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IDCompThumbnail>>>::RemoveAll((CTSimpleArray<Microsoft::WRL::ComPtr<IDCompThumbnail>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IDCompThumbnail> >,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IDCompThumbnail> >,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IDCompThumbnail> > > *)((char *)parray->ptr_ + v5));
    ++parray;
  }
}
