/*
 * XREFs of ?WndProc@CSimpleAppList@@QEAA_NI_K_J@Z @ 0x1803F3920
 * Callers:
 *     ?s_WndProc@CAppListHelper@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1803F4940 (-s_WndProc@CAppListHelper@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     TemplateEventDescriptor @ 0x18006E168 (TemplateEventDescriptor.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x1802E3008 (-Release@CValuePtr@@QEAAXXZ.c)
 *     ?GetScaleFactorForPart@CLauncherSettings@@QEAA?AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z @ 0x1803E8E74 (-GetScaleFactorForPart@CLauncherSettings@@QEAA-AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z.c)
 *     ??_GCSimpleUserDefaultLocaleCaseInsensitiveStringArray@@QEAAPEAXI@Z @ 0x1803F3198 (--_GCSimpleUserDefaultLocaleCaseInsensitiveStringArray@@QEAAPEAXI@Z.c)
 *     ?_CreatePackageElement@CSimpleAppList@@AEAAJPEBGPEAVCSimpleUserDefaultLocaleCaseInsensitiveStringArray@@PEAPEAVElement@DirectUI@@@Z @ 0x1803F3D84 (-_CreatePackageElement@CSimpleAppList@@AEAAJPEBGPEAVCSimpleUserDefaultLocaleCaseInsensitiveStrin.c)
 *     ?_OnChange@CSimpleAppList@@AEAAXJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x1803F4154 (-_OnChange@CSimpleAppList@@AEAAXJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     ?_SetEmptyListMessage@CSimpleAppList@@AEAAX_N@Z @ 0x1803F431C (-_SetEmptyListMessage@CSimpleAppList@@AEAAX_N@Z.c)
 */

char __fastcall CSimpleAppList::WndProc(CSimpleAppList *this, int a2, void *a3, ITEMIDLIST *a4)
{
  char v4; // di
  int v8; // edx
  int v9; // edx
  int v10; // edx
  int v11; // edx
  unsigned int v12; // edx
  __int64 v13; // rcx
  int v14; // eax
  LPITEMIDLIST *v15; // r15
  void *v16; // rcx
  __int64 v17; // rax
  struct DirectUI::Element *Descendent; // rdx
  struct DirectUI::Element **v19; // rdx
  DirectUI::Element *Parent; // rbx
  unsigned __int16 v21; // ax
  HANDLE v22; // rbx
  const struct _ITEMIDLIST_ABSOLUTE *v23; // r9
  void *v24; // rbx
  _DWORD *Children; // rax
  _DWORD *v26; // r15
  struct DirectUI::Element *v27; // r12
  unsigned __int32 v28; // ebx
  unsigned __int32 v29; // r13d
  _DWORD *v30; // rcx
  struct DirectUI::Element *v31; // rcx
  const WCHAR *v32; // rbx
  const WCHAR *v33; // rax
  int v34; // eax
  bool v35; // dl
  __int64 v36; // rcx
  unsigned int v37; // edx
  __int64 v38; // rcx
  int ScaleFactorForPart; // eax
  LPVOID pv; // [rsp+30h] [rbp-30h] BYREF
  void *ppvItem; // [rsp+38h] [rbp-28h] BYREF
  LPITEMIDLIST *pppidl; // [rsp+40h] [rbp-20h] BYREF
  __int64 v44; // [rsp+48h] [rbp-18h] BYREF
  struct DirectUI::Element *v45; // [rsp+50h] [rbp-10h]
  LONG plEvent; // [rsp+98h] [rbp+38h] BYREF

  v4 = 0;
  v8 = a2 - 1034;
  if ( !v8 )
  {
    ppvItem = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppvItem);
    if ( SHCreateItemWithParent(
           *(LPCITEMIDLIST *)(*((_QWORD *)this + 24) + 24LL),
           0LL,
           a4,
           &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
           &ppvItem) >= 0
      && (*(int (__fastcall **)(_QWORD, void *, __int64, LPVOID *))(**((_QWORD **)this + 28) + 48LL))(
           *((_QWORD *)this + 28),
           ppvItem,
           2LL,
           &pv) >= 0 )
    {
      ScaleFactorForPart = CLauncherSettings::GetScaleFactorForPart(v38, v37);
      DirectUI::Element::SetWidth((DirectUI::Element *)pv, 344 * ScaleFactorForPart / 100);
      if ( (int)DirectUI::Element::Add(
                  this,
                  (struct DirectUI::Element *)pv,
                  (int (*)(const void *, const void *))CSimpleAppList::_s_SortItemsProc) < 0 )
        DirectUI::Element::Destroy((DirectUI::Element *)pv, 0);
    }
    ILFree(a4);
    v4 = 1;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppvItem);
    return v4;
  }
  v9 = v8 - 1;
  if ( !v9 )
  {
    pv = 0LL;
    ppvItem = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvItem);
    if ( SHCreateItemWithParent(
           *(LPCITEMIDLIST *)(*((_QWORD *)this + 24) + 24LL),
           0LL,
           a4,
           &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
           &ppvItem) >= 0 )
    {
      v24 = ppvItem;
      CoTaskMemFree(pv);
      (*(void (__fastcall **)(void *, const PROPERTYKEY *, LPVOID *))(*(_QWORD *)v24 + 136LL))(
        v24,
        &PKEY_AppUserModel_ID,
        &pv);
    }
    if ( pv && *(_WORD *)pv )
    {
      pppidl = 0LL;
      Children = (_DWORD *)DirectUI::Element::GetChildren(this, &pppidl);
      v26 = Children;
      if ( Children )
      {
        v27 = 0LL;
        v28 = *Children & 0xFFFFFFF;
        v29 = 0;
        plEvent = v28;
        do
        {
          if ( v29 >= v28 )
            break;
          if ( (*v26 & 0x10000000) != 0 )
            v30 = (_DWORD *)*((_QWORD *)v26 + 1);
          else
            v30 = v26 + 2;
          v31 = *(struct DirectUI::Element **)&v30[2 * v29];
          v45 = v31;
          if ( v31 )
          {
            if ( (*(int (__fastcall **)(struct DirectUI::Element *, GUID *, __int64 *))(*(_QWORD *)v31 + 200LL))(
                   v31,
                   &GUID_5b485fb6_49e4_4d60_9ac4_19ea5e074d57,
                   &v44) >= 0 )
            {
              v32 = (const WCHAR *)pv;
              v33 = (const WCHAR *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v44 + 8LL))(v44);
              v34 = CompareStringOrdinal(v32, -1, v33, -1, 1);
              v28 = plEvent;
              if ( v34 != 2 )
                v27 = v45;
            }
          }
          ++v29;
        }
        while ( !v27 );
        if ( v27 )
        {
          if ( (int)DirectUI::Element::Remove(this, v27) >= 0 && v28 == 1 )
          {
            CSimpleAppList::_SetEmptyListMessage(this, v35);
            v36 = *((_QWORD *)this + 25);
            if ( v36 )
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v36 + 168LL))(v36);
          }
        }
      }
      CValuePtr::Release((DirectUI::Value **)&pppidl);
    }
    ILFree(a4);
    v4 = 1;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvItem);
    v16 = pv;
    goto LABEL_12;
  }
  v10 = v9 - 1;
  if ( !v10 )
  {
    v22 = SHChangeNotification_Lock(a3, (DWORD)a4, &pppidl, &plEvent);
    if ( v22 )
    {
      CSimpleAppList::_OnChange(this, plEvent, (const struct _ITEMIDLIST_ABSOLUTE *)*pppidl, v23);
      SHChangeNotification_Unlock(v22);
    }
    return 1;
  }
  v11 = v10 - 1;
  if ( !v11 )
  {
    ppvItem = 0LL;
    v17 = DirectUI::Element::GetChildren(this, &ppvItem);
    if ( !v17
      || (*(_DWORD *)v17 & 0xFFFFFFF) == 0
      || ((*(_DWORD *)v17 & 0x10000000) == 0
        ? (v19 = (struct DirectUI::Element **)(v17 + 8))
        : (v19 = *(struct DirectUI::Element ***)(v17 + 8)),
          (Descendent = *v19) == 0LL) )
    {
      if ( *((_QWORD *)this + 25) )
      {
        CSimpleAppList::_SetEmptyListMessage(this, (bool)Descendent);
        (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 25) + 168LL))(*((_QWORD *)this + 25));
      }
      goto LABEL_26;
    }
    if ( (*((_BYTE *)this + 236) & 1) != 0 )
    {
      Parent = DirectUI::Element::GetParent(this);
      if ( !Parent )
      {
LABEL_26:
        v4 = 1;
        if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
          TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &LockscreenApplications_LoadPopup_Stop);
        CValuePtr::Release((DirectUI::Value **)&ppvItem);
        return v4;
      }
      v21 = StrToID(L"LockScreenRemoveApp");
      Descendent = DirectUI::Element::FindDescendent(Parent, v21);
    }
    if ( Descendent )
      (*(void (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)Descendent + 168LL))(Descendent);
    goto LABEL_26;
  }
  if ( v11 == 1 )
  {
    if ( (int)CSimpleAppList::_CreatePackageElement(
                this,
                (const unsigned __int16 *)a3,
                (struct CSimpleUserDefaultLocaleCaseInsensitiveStringArray *)a4,
                (struct DirectUI::Element **)&pppidl) >= 0 )
    {
      v14 = CLauncherSettings::GetScaleFactorForPart(v13, v12);
      v15 = pppidl;
      DirectUI::Element::SetWidth((DirectUI::Element *)pppidl, 344 * v14 / 100);
      if ( (int)DirectUI::Element::Add(this, (struct DirectUI::Element *)v15) < 0 )
        DirectUI::Element::Destroy((DirectUI::Element *)v15, 0);
    }
    if ( a4 )
      CSimpleUserDefaultLocaleCaseInsensitiveStringArray::`scalar deleting destructor'((CSimpleUserDefaultLocaleCaseInsensitiveStringArray *)a4);
    v16 = a3;
LABEL_12:
    CoTaskMemFree(v16);
  }
  return v4;
}
