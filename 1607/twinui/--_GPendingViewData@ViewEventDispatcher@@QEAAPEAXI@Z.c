/*
 * XREFs of ??_GPendingViewData@ViewEventDispatcher@@QEAAPEAXI@Z @ 0x180277344
 * Callers:
 *     ??1?$CCoSimpleArray@UPendingViewData@ViewEventDispatcher@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UPendingViewData@ViewEventDispatcher@@@@@@QEAA@XZ @ 0x180541BD4 (--1-$CCoSimpleArray@UPendingViewData@ViewEventDispatcher@@$0PPPPPPPO@V-$CSimpleArrayStandardComp.c)
 *     ??1?$CTSimpleArray@UPendingViewData@ViewEventDispatcher@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UPendingViewData@ViewEventDispatcher@@@@V?$CSimpleArrayStandardCompareHelper@UPendingViewData@ViewEventDispatcher@@@@V?$CSimpleArrayStandardMergeHelper@UPendingViewData@ViewEventDispatcher@@@@@@QEAA@XZ @ 0x180541D8C (--1-$CTSimpleArray@UPendingViewData@ViewEventDispatcher@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@UPendin.c)
 *     ??1ViewEventDispatcher@@EEAA@XZ @ 0x180542158 (--1ViewEventDispatcher@@EEAA@XZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF7E8 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 */

CDCompAbstractThumbnail **__fastcall ViewEventDispatcher::PendingViewData::`scalar deleting destructor'(
        CDCompAbstractThumbnail **this)
{
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(this + 1);
  return this;
}
