/*
 * XREFs of ?ClearRecentlyInstalledInList@CImmersiveOpenWithUI@@AEAAXPEAVAppItemList@@@Z @ 0x180279964
 * Callers:
 *     ?ClearRecentlyInstalled@CImmersiveOpenWithUI@@AEAAXXZ @ 0x1802798D0 (-ClearRecentlyInstalled@CImmersiveOpenWithUI@@AEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIAssocHandlerPromptCount@@@?$ComPtr@UIAssocHandler@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIAssocHandlerPromptCount@@@WRL@Microsoft@@@Details@12@@Z @ 0x18016748C (--$As@UIAssocHandlerPromptCount@@@-$ComPtr@UIAssocHandler@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$.c)
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x1801BB4F4 (-Release@CValuePtr@@QEAAXXZ.c)
 *     ?GetItem@?$CSimpleHashTable@PEAVElement@DirectUI@@PEAUElementData@CImmersiveOpenWithUI@@V?$CDefaultHashPolicy@PEAVElement@DirectUI@@@@V?$CDefaultKeyCompare@PEAVElement@DirectUI@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEBAJAEBQEAVElement@DirectUI@@AEAPEAUElementData@CImmersiveOpenWithUI@@@Z @ 0x18027ABDC (-GetItem@-$CSimpleHashTable@PEAVElement@DirectUI@@PEAUElementData@CImmersiveOpenWithUI@@V-$CDefa.c)
 *     ?IsStoreTile@CImmersiveOpenWithUI@@CA_NPEAVElement@DirectUI@@@Z @ 0x18027B7B8 (-IsStoreTile@CImmersiveOpenWithUI@@CA_NPEAVElement@DirectUI@@@Z.c)
 */

void __fastcall CImmersiveOpenWithUI::ClearRecentlyInstalledInList(CImmersiveOpenWithUI *this, AppItemList *itemList)
{
  _DWORD *Children; // rax
  _DWORD *v4; // rbx
  int v5; // edx
  __int64 v6; // rdi
  _DWORD *v7; // rcx
  CImmersiveOpenWithUI::ElementData *pElementData; // [rsp+20h] [rbp-28h] BYREF
  Microsoft::WRL::ComPtr<IAssocHandlerPromptCount> spAssocHandlerPromptCount; // [rsp+60h] [rbp+18h] BYREF
  CValuePtr spvChildren; // [rsp+68h] [rbp+20h] BYREF

  spvChildren._pv = 0LL;
  Children = (_DWORD *)DirectUI::Element::GetChildren(itemList, &spvChildren);
  v4 = Children;
  if ( Children )
  {
    v5 = *Children;
    v6 = 0LL;
    if ( (*Children & 0xFFFFFFF) != 0 )
    {
      do
      {
        if ( (v5 & 0x10000000) != 0 )
          v7 = (_DWORD *)*((_QWORD *)v4 + 1);
        else
          v7 = v4 + 2;
        spAssocHandlerPromptCount.ptr_ = *(IAssocHandlerPromptCount **)&v7[2 * v6];
        if ( !CImmersiveOpenWithUI::IsStoreTile((DirectUI::Element *)spAssocHandlerPromptCount.ptr_)
          && CSimpleHashTable<DirectUI::Element *,CImmersiveOpenWithUI::ElementData *,CDefaultHashPolicy<DirectUI::Element *>,CDefaultKeyCompare<DirectUI::Element *>,CDefaultResizePolicy,CDefaultRehashPolicy>::GetItem(
               &this->_htElementData,
               (DirectUI::Element *const *)&spAssocHandlerPromptCount,
               &pElementData) >= 0 )
        {
          spAssocHandlerPromptCount.ptr_ = 0LL;
          if ( (int)Microsoft::WRL::ComPtr<IAssocHandler>::As<IAssocHandlerPromptCount>(
                      &pElementData->spAssocHandler,
                      (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IAssocHandlerPromptCount> >)&spAssocHandlerPromptCount) >= 0 )
            spAssocHandlerPromptCount.ptr_->UpdatePromptCount(
              spAssocHandlerPromptCount.ptr_,
              ASSOCHANDLER_PROMPTUPDATE_BEHAVIOR_CLEAR);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spAssocHandlerPromptCount);
        }
        v5 = *v4;
        v6 = (unsigned int)(v6 + 1);
      }
      while ( (unsigned int)v6 < (*v4 & 0xFFFFFFFu) );
    }
  }
  CValuePtr::Release(&spvChildren);
}
