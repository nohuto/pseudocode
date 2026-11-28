/*
 * XREFs of ?_EnumApplications@SharingUI@@AEAAJPEAVElement@DirectUI@@PEAI@Z @ 0x1804F92F4
 * Callers:
 *     ?OnEvent@SharingUI@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1804F8100 (-OnEvent@SharingUI@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?_EnumSharingTargets@SharingUI@@AEAAJXZ @ 0x1804F9A50 (-_EnumSharingTargets@SharingUI@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CreateInstance@CExtensionList@@SAJPEBG0AEBU_GUID@@PEAPEAX@Z @ 0x18003047C (-CreateInstance@CExtensionList@@SAJPEBG0AEBU_GUID@@PEAPEAX@Z.c)
 *     TemplateEventDescriptor @ 0x18006E168 (TemplateEventDescriptor.c)
 *     Template_q @ 0x18006E17C (Template_q.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?_EnumApps@SharingUI@@AEAAJPEAUIExtensionList@@I0PEAVElement@DirectUI@@PEAI@Z @ 0x1804F9568 (-_EnumApps@SharingUI@@AEAAJPEAUIExtensionList@@I0PEAVElement@DirectUI@@PEAI@Z.c)
 *     ?_EnumMFUApps@SharingUI@@AEAAJPEAUIExtensionList@@IPEAVElement@DirectUI@@PEAPEAU2@PEAI@Z @ 0x1804F972C (-_EnumMFUApps@SharingUI@@AEAAJPEAUIExtensionList@@IPEAVElement@DirectUI@@PEAPEAU2@PEAI@Z.c)
 *     ?_EnumPinnedApps@SharingUI@@AEAAJPEAUIExtensionList@@IPEAVElement@DirectUI@@PEAI@Z @ 0x1804F98D0 (-_EnumPinnedApps@SharingUI@@AEAAJPEAUIExtensionList@@IPEAVElement@DirectUI@@PEAI@Z.c)
 *     ?_SqmAppListInfo@SharingUI@@AEAAJPEAUIExtensionList@@I@Z @ 0x1804FAA14 (-_SqmAppListInfo@SharingUI@@AEAAJPEAUIExtensionList@@I@Z.c)
 *     WPP_SF_qdddd @ 0x1804FB45C (WPP_SF_qdddd.c)
 */

__int64 __fastcall SharingUI::_EnumApplications(SharingUI *this, struct DirectUI::Element *a2, unsigned int *a3)
{
  unsigned int v5; // r14d
  __int64 *ppv; // rdi
  unsigned int v7; // r12d
  unsigned int v8; // esi
  __int64 v9; // rdx
  int Instance; // ebx
  __int64 v11; // r8
  __int64 *v12; // rdi
  __int64 v13; // rbx
  struct IExtensionList *v14; // rbx
  unsigned __int16 v15; // ax
  DirectUI::Element *v16; // rdi
  struct DirectUI::Element *Descendent; // rax
  unsigned int v18; // r8d
  struct IExtensionList *v19; // rbx
  unsigned __int16 v20; // ax
  struct DirectUI::Element *v21; // rax
  unsigned int v22; // r8d
  int v23; // eax
  struct IExtensionList *v24; // rbx
  unsigned __int16 v25; // ax
  struct DirectUI::Element *v26; // rax
  unsigned int v27; // r8d
  int v28; // eax
  struct IExtensionList *v30; // [rsp+40h] [rbp-18h] BYREF
  struct IExtensionList *v31[2]; // [rsp+48h] [rbp-10h] BYREF
  unsigned int v32; // [rsp+A0h] [rbp+48h] BYREF
  DirectUI::Element *v33; // [rsp+A8h] [rbp+50h]
  unsigned int v34; // [rsp+B0h] [rbp+58h] BYREF
  unsigned int v35; // [rsp+B8h] [rbp+60h] BYREF

  v33 = a2;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &SharingTargetAppList_QueryTargets_Start);
  if ( a3 )
    *a3 = 0;
  v5 = 0;
  ppv = (__int64 *)((char *)this + 496);
  v7 = 0;
  v34 = 0;
  v8 = 0;
  v35 = 0;
  v32 = 0;
  if ( *((_QWORD *)this + 62) )
    goto LABEL_9;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(ppv);
  Instance = CoCreateInstance(
               &CLSID_TileElementFactory,
               0LL,
               1u,
               &GUID_45dd8ce8_d6ab_494e_b39a_1c98706464fe,
               (LPVOID *)ppv);
  if ( Instance >= 0 )
  {
    v12 = (__int64 *)*ppv;
    v13 = *v12;
    DirectUI::Element::GetElementScaleFactor(this);
    Instance = (*(__int64 (__fastcall **)(__int64 *))(v13 + 32))(v12);
  }
  if ( Instance >= 0 )
  {
LABEL_9:
    v30 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v30);
    Instance = CExtensionList::CreateInstance(
                 L"Windows.ShareTarget",
                 0LL,
                 &GUID_d4a2dedc_093c_4f38_8499_10818ff121e2,
                 &v30);
    if ( Instance >= 0 )
    {
      v14 = v30;
      v15 = StrToID(L"ilPinnedApps");
      v16 = v33;
      Descendent = DirectUI::Element::FindDescendent(v33, v15);
      Instance = SharingUI::_EnumPinnedApps(this, v14, v18, Descendent, &v34);
      if ( Instance < 0 )
      {
        v5 = v34;
      }
      else
      {
        v31[0] = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v31);
        v19 = v30;
        v20 = StrToID(L"ilMFUApps");
        v21 = DirectUI::Element::FindDescendent(v16, v20);
        v23 = SharingUI::_EnumMFUApps(this, v19, v22, v21, v31, &v35);
        v5 = v34;
        Instance = v23;
        v7 = v35;
        if ( v23 >= 0 )
        {
          v24 = v30;
          v25 = StrToID(L"ilApps");
          v26 = DirectUI::Element::FindDescendent(v16, v25);
          v28 = SharingUI::_EnumApps(this, v24, v27, v31[0], v26, &v32);
          v8 = v32;
          Instance = v28;
          if ( v28 >= 0 )
          {
            if ( a3 )
              *a3 = v5 + v32 + v7;
            SharingUI::_SqmAppListInfo(this, v30, v5 + v8 + v7);
          }
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v31);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v30);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    Template_q(Microsoft_Windows_Immersive_ShellHandle, &SharingTargetAppList_QueryTargets_Stop, Instance);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_qdddd(*((_QWORD *)WPP_GLOBAL_Control + 12), v9, v11, this, Instance, v5, v7, v8);
  }
  return (unsigned int)Instance;
}
