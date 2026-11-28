/*
 * XREFs of ?CreateHWNDInternal@CProperTreeHost@@AEAAJPEAUHWND__@@@Z @ 0x18006B0FC
 * Callers:
 *     ?CreateHWND@CProperTreeHost@@EEAAPEAUHWND__@@PEAU2@@Z @ 0x18006B0E0 (-CreateHWND@CProperTreeHost@@EEAAPEAUHWND__@@PEAU2@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F028 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_SetPositioningValues@CProperTreeHost@@AEAAJXZ @ 0x18006AF48 (-_SetPositioningValues@CProperTreeHost@@AEAAJXZ.c)
 *     ?_RefreshCompColorSetting@CProperTreeHost@@AEAAXXZ @ 0x18006B36C (-_RefreshCompColorSetting@CProperTreeHost@@AEAAXXZ.c)
 *     ?_SetColors@CProperTreeHost@@AEAAXXZ @ 0x18006D054 (-_SetColors@CProperTreeHost@@AEAAXXZ.c)
 *     ?UpdateFadingExpandoStyle@CProperTreeHost@@AEAAXXZ @ 0x18006D1B4 (-UpdateFadingExpandoStyle@CProperTreeHost@@AEAAXXZ.c)
 *     ?SetupPinnedImageList@CProperTreeHost@@AEAAJPEAUHWND__@@@Z @ 0x18006D2B0 (-SetupPinnedImageList@CProperTreeHost@@AEAAJPEAUHWND__@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008428C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsImmersiveContextMenuEnabled@@YA_NXZ @ 0x180087F0C (-IsImmersiveContextMenuEnabled@@YA_NXZ.c)
 *     ??$Make@VCImmersiveContextMenuOwnerDrawHelper@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCImmersiveContextMenuOwnerDrawHelper@@@12@XZ @ 0x18008B190 (--$Make@VCImmersiveContextMenuOwnerDrawHelper@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCImmers.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CProperTreeHost::CreateHWNDInternal(CProperTreeHost *this, HWND a2)
{
  HWND *v2; // r15
  IUnknown **v3; // rsi
  HRESULT Instance; // eax
  unsigned int v7; // ebx
  int v8; // eax
  unsigned int v9; // ebx
  int v10; // eax
  __int64 *v11; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v16; // rdx
  int ppv; // [rsp+20h] [rbp-30h]
  __int64 v18; // [rsp+30h] [rbp-20h] BYREF
  __int64 v19; // [rsp+38h] [rbp-18h] BYREF
  __int64 v20; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]

  *((_QWORD *)this + 50) = a2;
  v2 = (HWND *)((char *)this + 392);
  *((_QWORD *)this + 49) = 0LL;
  v3 = (IUnknown **)((char *)this + 408);
  Instance = CoCreateInstance(
               &CLSID_NamespaceTreeControl,
               0LL,
               1u,
               &GUID_7cc7aed8_290e_49bc_8945_c1401cc9306c,
               (LPVOID *)this + 51);
  v7 = Instance;
  if ( Instance < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x10D,
      (unsigned int)"shell\\shell32\\propertreehost.cpp",
      (const char *)(unsigned int)Instance,
      ppv);
    return v7;
  }
  CProperTreeHost::_RefreshCompColorSetting(this);
  v20 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v20);
  v8 = ((__int64 (__fastcall *)(IUnknown *, GUID *, __int64 *))(*v3)->lpVtbl->QueryInterface)(
         *v3,
         &GUID_536e14ed_11f6_02db_49b8_63d48565d0ce,
         &v20);
  v7 = v8;
  if ( v8 < 0 )
  {
    v16 = 276LL;
LABEL_30:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v16,
      (unsigned int)"shell\\shell32\\propertreehost.cpp",
      (const char *)(unsigned int)v8,
      ppv);
    goto LABEL_20;
  }
  v8 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v20 + 24LL))(v20, 14LL);
  v7 = v8;
  if ( v8 < 0 )
  {
    v16 = 277LL;
    goto LABEL_30;
  }
  v8 = ((__int64 (__fastcall *)(IUnknown *, HWND, _QWORD, __int64))(*v3)->lpVtbl[1].QueryInterface)(
         *v3,
         a2,
         0LL,
         268437193LL);
  v7 = v8;
  if ( v8 < 0 )
  {
    v16 = 280LL;
    goto LABEL_30;
  }
  v9 = 55;
  if ( GetSystemMetrics(4096) )
    v9 = 54;
  v8 = ((__int64 (__fastcall *)(IUnknown *, _QWORD, _QWORD))(*v3)->lpVtbl[8].QueryInterface)(*v3, v9, v9);
  v7 = v8;
  if ( v8 < 0 )
  {
    v16 = 286LL;
    goto LABEL_30;
  }
  v8 = CProperTreeHost::_SetPositioningValues(this);
  v7 = v8;
  if ( v8 < 0 )
  {
    v16 = 287LL;
    goto LABEL_30;
  }
  v8 = ((__int64 (__fastcall *)(IUnknown *, unsigned __int64, char *))(*v3)->lpVtbl[1].AddRef)(
         *v3,
         -(__int64)(this != 0LL) & ((unsigned __int64)this + 328),
         (char *)this + 424);
  v7 = v8;
  if ( v8 < 0 )
  {
    v16 = 288LL;
    goto LABEL_30;
  }
  v8 = CProperTreeHost::SetupPinnedImageList(this, a2);
  v7 = v8;
  if ( v8 < 0 )
  {
    v16 = 289LL;
    goto LABEL_30;
  }
  CProperTreeHost::_SetColors(this);
  IUnknown_GetWindow(*v3, v2);
  CProperTreeHost::UpdateFadingExpandoStyle(this);
  if ( IsImmersiveContextMenuEnabled() )
  {
    v19 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v19);
    v10 = ((__int64 (__fastcall *)(IUnknown *, GUID *, __int64 *))(*v3)->lpVtbl->QueryInterface)(
            *v3,
            &GUID_bc42e041_204e_2427_8668_17a000d808e1,
            &v19);
    v7 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x128,
        (unsigned int)"shell\\shell32\\propertreehost.cpp",
        (const char *)(unsigned int)v10,
        ppv);
    }
    else
    {
      v11 = (__int64 *)Microsoft::WRL::Details::Make<CImmersiveContextMenuOwnerDrawHelper,>(&v18);
      v12 = *v11;
      *v11 = 0LL;
      v13 = *((_QWORD *)this + 63);
      *((_QWORD *)this + 63) = v12;
      if ( v13 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
      v14 = v18;
      if ( v18 )
      {
        v18 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
      }
      if ( *((_QWORD *)this + 63) )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 24LL))(v19);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v19);
        goto LABEL_19;
      }
      v7 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x12A,
        (unsigned int)"shell\\shell32\\propertreehost.cpp",
        (const char *)0x8007000ELL,
        ppv);
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v19);
    goto LABEL_20;
  }
LABEL_19:
  v7 = 0;
LABEL_20:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v20);
  return v7;
}
