/*
 * XREFs of ?_EnumApplications@SharingUI@@AEAAJPEAVElement@DirectUI@@PEAI@Z @ 0x1804108A0
 * Callers:
 *     ?OnEvent@SharingUI@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x18040F310 (-OnEvent@SharingUI@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?_EnumSharingTargets@SharingUI@@AEAAJXZ @ 0x1804110D8 (-_EnumSharingTargets@SharingUI@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     Template_q @ 0x1800818DC (Template_q.c)
 *     TemplateEventDescriptor @ 0x18008960C (TemplateEventDescriptor.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?_EnumApps@SharingUI@@AEAAJPEAUIExtensionList@@I0PEAVElement@DirectUI@@PEAI@Z @ 0x180410B10 (-_EnumApps@SharingUI@@AEAAJPEAUIExtensionList@@I0PEAVElement@DirectUI@@PEAI@Z.c)
 *     ?_EnumMFUApps@SharingUI@@AEAAJPEAUIExtensionList@@IPEAVElement@DirectUI@@PEAPEAU2@PEAI@Z @ 0x180410D2C (-_EnumMFUApps@SharingUI@@AEAAJPEAUIExtensionList@@IPEAVElement@DirectUI@@PEAPEAU2@PEAI@Z.c)
 *     ?_EnumPinnedApps@SharingUI@@AEAAJPEAUIExtensionList@@IPEAVElement@DirectUI@@PEAI@Z @ 0x180410F1C (-_EnumPinnedApps@SharingUI@@AEAAJPEAUIExtensionList@@IPEAVElement@DirectUI@@PEAI@Z.c)
 *     ?_SqmAppListInfo@SharingUI@@AEAAJPEAUIExtensionList@@I@Z @ 0x180412088 (-_SqmAppListInfo@SharingUI@@AEAAJPEAUIExtensionList@@I@Z.c)
 *     WPP_SF_qdddd @ 0x180412B7C (WPP_SF_qdddd.c)
 *     ?CreateInstance@CExtensionList@@SAJPEBG0AEBU_GUID@@PEAPEAX@Z @ 0x1804BB400 (-CreateInstance@CExtensionList@@SAJPEBG0AEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall SharingUI::_EnumApplications(SharingUI *this, DirectUI::Element *peMainList, unsigned int *pcApps)
{
  unsigned int v5; // r14d
  Microsoft::WRL::ComPtr<IExtensionListTileFactory> *ppv; // rdi
  unsigned int Logger; // r12d
  unsigned int id; // esi
  unsigned __int16 v9; // dx
  HRESULT Instance; // ebx
  const _GUID *v11; // r8
  __int64 *ptr; // rdi
  __int64 v13; // rbx
  IExtensionList *v14; // rbx
  unsigned __int16 v15; // ax
  DirectUI::Element *v16; // rdi
  DirectUI::Element *Descendent; // rax
  unsigned int v18; // r8d
  IExtensionList *v19; // rbx
  unsigned __int16 v20; // ax
  DirectUI::Element *v21; // rax
  unsigned int v22; // r8d
  int v23; // eax
  IExtensionList *v24; // rbx
  unsigned __int16 v25; // ax
  DirectUI::Element *v26; // rax
  unsigned int v27; // r8d
  int v28; // eax
  Microsoft::WRL::ComPtr<IExtensionList> spelExtensions; // [rsp+40h] [rbp-18h] BYREF
  Microsoft::WRL::ComPtr<IExtensionList> spelMFUExtensions; // [rsp+48h] [rbp-10h] BYREF
  unsigned int cRemainingApps; // [rsp+A0h] [rbp+48h] BYREF
  DirectUI::Element *v33; // [rsp+A8h] [rbp+50h]
  unsigned int cPinnedApps; // [rsp+B0h] [rbp+58h] BYREF
  unsigned int cMFUApps; // [rsp+B8h] [rbp+60h] BYREF

  v33 = peMainList;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &SharingTargetAppList_QueryTargets_Start);
  if ( pcApps )
    *pcApps = 0;
  v5 = 0;
  ppv = &this->_spTileFactory;
  Logger = 0;
  cPinnedApps = 0;
  id = 0;
  cMFUApps = 0;
  cRemainingApps = 0;
  if ( this->_spTileFactory.ptr_ )
    goto LABEL_9;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)ppv);
  Instance = CoCreateInstance(
               &CLSID_TileElementFactory,
               0LL,
               1u,
               &GUID_45dd8ce8_d6ab_494e_b39a_1c98706464fe,
               (LPVOID *)&ppv->ptr_);
  if ( Instance >= 0 )
  {
    ptr = (__int64 *)ppv->ptr_;
    v13 = *ptr;
    DirectUI::Element::GetElementScaleFactor(this);
    Instance = (*(__int64 (__fastcall **)(__int64 *))(v13 + 32))(ptr);
  }
  if ( Instance >= 0 )
  {
LABEL_9:
    spelExtensions.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spelExtensions);
    Instance = CExtensionList::CreateInstance(
                 L"Windows.ShareTarget",
                 0LL,
                 &GUID_d4a2dedc_093c_4f38_8499_10818ff121e2,
                 (void **)&spelExtensions.ptr_);
    if ( Instance >= 0 )
    {
      v14 = spelExtensions.ptr_;
      v15 = StrToID(L"ilPinnedApps");
      v16 = v33;
      Descendent = DirectUI::Element::FindDescendent(v33, v15);
      Instance = SharingUI::_EnumPinnedApps(this, v14, v18, Descendent, &cPinnedApps);
      if ( Instance < 0 )
      {
        v5 = cPinnedApps;
      }
      else
      {
        spelMFUExtensions.ptr_ = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spelMFUExtensions);
        v19 = spelExtensions.ptr_;
        v20 = StrToID(L"ilMFUApps");
        v21 = DirectUI::Element::FindDescendent(v16, v20);
        v23 = SharingUI::_EnumMFUApps(this, v19, v22, v21, &spelMFUExtensions.ptr_, &cMFUApps);
        v5 = cPinnedApps;
        Instance = v23;
        Logger = cMFUApps;
        if ( v23 >= 0 )
        {
          v24 = spelExtensions.ptr_;
          v25 = StrToID(L"ilApps");
          v26 = DirectUI::Element::FindDescendent(v16, v25);
          v28 = SharingUI::_EnumApps(this, v24, v27, spelMFUExtensions.ptr_, v26, &cRemainingApps);
          id = cRemainingApps;
          Instance = v28;
          if ( v28 >= 0 )
          {
            if ( pcApps )
              *pcApps = v5 + cRemainingApps + Logger;
            SharingUI::_SqmAppListInfo(this, spelExtensions.ptr_, v5 + id + Logger);
          }
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spelMFUExtensions);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spelExtensions);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    Template_q(Microsoft_Windows_Immersive_ShellHandle, &SharingTargetAppList_QueryTargets_Stop, Instance);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_qdddd(*((_QWORD *)WPP_GLOBAL_Control + 12), v9, v11, this, Instance, v5, Logger, id);
  }
  return (unsigned int)Instance;
}
