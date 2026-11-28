/*
 * XREFs of ??1CWaitForApplications@@QEAA@XZ @ 0x18039E694
 * Callers:
 *     _CPickerController::_PerformPostPickerTasks_::_1_::dtor$0 @ 0x1803A4762 (_CPickerController--_PerformPostPickerTasks_--_1_--dtor$0.c)
 * Callees:
 *     ?RemoveAll@?$CTSimpleArray@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@@@QEAAXXZ @ 0x180319CD4 (-RemoveAll@-$CTSimpleArray@V-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTPolicy.c)
 *     ??_GWaitInfo@CWaitForApplications@@QEAAPEAXI@Z @ 0x18039E7F4 (--_GWaitInfo@CWaitForApplications@@QEAAPEAXI@Z.c)
 */

void __fastcall CWaitForApplications::~CWaitForApplications(CWaitForApplications *this)
{
  unsigned int v2; // edx
  unsigned __int64 v3; // rdi
  __int64 v4; // rsi

  CTSimpleArray<Microsoft::WRL::ComPtr<IExtensionListItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IExtensionListItem>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IExtensionListItem>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IExtensionListItem>>>::RemoveAll((CTSimpleArray<Microsoft::WRL::ComPtr<IExtensionListItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IExtensionListItem> >,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IExtensionListItem> >,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IExtensionListItem> > > *)&this->_sarrayViewsToRelease);
  if ( this->_sarrayWaitInfos._parray )
  {
    v3 = 0LL;
    if ( this->_sarrayWaitInfos._celem )
    {
      v4 = 0LL;
      do
      {
        CWaitForApplications::WaitInfo::`scalar deleting destructor'(&this->_sarrayWaitInfos._parray[v4], v2);
        ++v3;
        ++v4;
      }
      while ( v3 < this->_sarrayWaitInfos._celem );
    }
    CoTaskMemFree(this->_sarrayWaitInfos._parray);
    this->_sarrayWaitInfos._parray = 0LL;
  }
  this->_sarrayWaitInfos._celem = 0LL;
  this->_sarrayWaitInfos._celemCapacity = 0LL;
}
