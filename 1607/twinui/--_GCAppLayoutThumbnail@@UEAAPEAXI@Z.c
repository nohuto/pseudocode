/*
 * XREFs of ??_GCAppLayoutThumbnail@@UEAAPEAXI@Z @ 0x180344DF0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1CDCompAbstractThumbnail@@IEAA@XZ @ 0x1800A8B80 (--1CDCompAbstractThumbnail@@IEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF7E8 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1?$CTSimpleArray@V?$ComPtr@UICondition@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UICondition@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UICondition@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UICondition@@@WRL@Microsoft@@@@@@QEAA@XZ @ 0x180273C78 (--1-$CTSimpleArray@V-$ComPtr@UICondition@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@V-$Com.c)
 */

CAppLayoutThumbnail *__fastcall CAppLayoutThumbnail::`scalar deleting destructor'(CAppLayoutThumbnail *this, char a2)
{
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CDCompAbstractThumbnail **)this + 83);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 82);
  CTSimpleArray<Microsoft::WRL::ComPtr<ICondition>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<ICondition>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<ICondition>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<ICondition>>>::~CTSimpleArray<Microsoft::WRL::ComPtr<ICondition>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<ICondition>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<ICondition>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<ICondition>>>((__int64)this + 624);
  CTSimpleArray<Microsoft::WRL::ComPtr<ICondition>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<ICondition>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<ICondition>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<ICondition>>>::~CTSimpleArray<Microsoft::WRL::ComPtr<ICondition>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<ICondition>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<ICondition>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<ICondition>>>((__int64)this + 592);
  *((_DWORD *)this + 145) = -1073741823;
  CDCompAbstractThumbnail::~CDCompAbstractThumbnail(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
