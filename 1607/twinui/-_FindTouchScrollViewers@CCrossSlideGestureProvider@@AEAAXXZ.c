/*
 * XREFs of ?_FindTouchScrollViewers@CCrossSlideGestureProvider@@AEAAXXZ @ 0x1803F84E8
 * Callers:
 *     ?OnAttach@CCrossSlideGestureProvider@@UEAAJPEAVElement@DirectUI@@@Z @ 0x1803F7CE0 (-OnAttach@CCrossSlideGestureProvider@@UEAAJPEAVElement@DirectUI@@@Z.c)
 *     ?_InitializeManipulationManager@CCrossSlideGestureProvider@@AEAAJXZ @ 0x1803F878C (-_InitializeManipulationManager@CCrossSlideGestureProvider@@AEAAJXZ.c)
 * Callees:
 *     ?RemoveAll@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAXXZ @ 0x180178FD8 (-RemoveAll@-$CTSimpleArray@I$0PPPPPPPO@V-$CTPolicyCoTaskMem@I@@V-$CSimpleArrayStandardCompareHel.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z @ 0x1802744C0 (-_EnsureCapacity@-$CTSimpleArray@V-$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@$0PPPPPPPO@V-$C.c)
 *     ??$element_cast@VTouchScrollViewer@DirectUI@@@@YAPEAVTouchScrollViewer@DirectUI@@PEAVElement@1@@Z @ 0x1802E0F88 (--$element_cast@VTouchScrollViewer@DirectUI@@@@YAPEAVTouchScrollViewer@DirectUI@@PEAVElement@1@@.c)
 */

void __fastcall CCrossSlideGestureProvider::_FindTouchScrollViewers(CCrossSlideGestureProvider *this)
{
  _QWORD *v1; // rdi
  DirectUI::Element *i; // rcx
  __int64 v4; // rsi
  void *v5; // r8
  __int64 v6; // rdx
  __int64 *v7; // rdx
  struct DirectUI::Element *Parent; // rax
  DirectUI::Element *v9; // rbx

  v1 = (_QWORD *)((char *)this + 136);
  CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((__int64)this + 136);
  for ( i = (DirectUI::Element *)*((_QWORD *)this + 35); ; i = v9 )
  {
    Parent = DirectUI::Element::GetParent(i);
    v9 = Parent;
    if ( !Parent )
      break;
    v4 = element_cast<DirectUI::TouchScrollViewer>((__int64)Parent);
    if ( v4 )
    {
      v6 = v1[1];
      if ( v6 != v1[3]
        || (int)CTSimpleArray<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>>::_EnsureCapacity(
                  (__int64)v1,
                  v6 + 1,
                  v5) >= 0 )
      {
        v7 = (__int64 *)(*v1 + 8 * v1[1]++);
        if ( v7 )
          *v7 = v4;
      }
    }
  }
}
