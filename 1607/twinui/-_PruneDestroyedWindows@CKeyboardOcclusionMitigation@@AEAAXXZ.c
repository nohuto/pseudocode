/*
 * XREFs of ?_PruneDestroyedWindows@CKeyboardOcclusionMitigation@@AEAAXXZ @ 0x1803E7648
 * Callers:
 *     ?_MitigateWindow@CKeyboardOcclusionMitigation@@AEAA_NPEAUHWND__@@@Z @ 0x18010AA3C (-_MitigateWindow@CKeyboardOcclusionMitigation@@AEAA_NPEAUHWND__@@@Z.c)
 * Callees:
 *     ?RemoveAt@?$CTSimpleArray@UDisplacedWindow@CKeyboardOcclusionMitigation@@$0PPPPPPPO@V?$CTPolicyLocalMem@UDisplacedWindow@CKeyboardOcclusionMitigation@@@@V?$CSimpleArrayStandardCompareHelper@UDisplacedWindow@CKeyboardOcclusionMitigation@@@@V?$CSimpleArrayStandardMergeHelper@UDisplacedWindow@CKeyboardOcclusionMitigation@@@@@@QEAAJ_K@Z @ 0x1803E7244 (-RemoveAt@-$CTSimpleArray@UDisplacedWindow@CKeyboardOcclusionMitigation@@$0PPPPPPPO@V-$CTPolicyL.c)
 */

void __fastcall CKeyboardOcclusionMitigation::_PruneDestroyedWindows(CKeyboardOcclusionMitigation *this)
{
  unsigned __int64 v1; // rbx
  __int64 v2; // rdi
  _QWORD *v3; // rsi

  v1 = *((_QWORD *)this + 11);
  if ( v1 )
  {
    v2 = 48 * v1;
    v3 = (_QWORD *)((char *)this + 80);
    do
    {
      v2 -= 48LL;
      --v1;
      if ( !IsWindow(*(HWND *)(v2 + *v3)) )
        CTSimpleArray<CKeyboardOcclusionMitigation::DisplacedWindow,4294967294,CTPolicyLocalMem<CKeyboardOcclusionMitigation::DisplacedWindow>,CSimpleArrayStandardCompareHelper<CKeyboardOcclusionMitigation::DisplacedWindow>,CSimpleArrayStandardMergeHelper<CKeyboardOcclusionMitigation::DisplacedWindow>>::RemoveAt(
          v3,
          v1);
    }
    while ( v1 );
  }
}
