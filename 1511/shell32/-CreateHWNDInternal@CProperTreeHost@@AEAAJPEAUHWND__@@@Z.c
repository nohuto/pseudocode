/*
 * XREFs of ?CreateHWNDInternal@CProperTreeHost@@AEAAJPEAUHWND__@@@Z @ 0x1800A26D0
 * Callers:
 *     ?CreateHWND@CProperTreeHost@@EEAAPEAUHWND__@@PEAU2@@Z @ 0x1800A2990 (-CreateHWND@CProperTreeHost@@EEAAPEAUHWND__@@PEAU2@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?IsImmersiveContextMenuEnabled@@YA_NXZ @ 0x180061D0C (-IsImmersiveContextMenuEnabled@@YA_NXZ.c)
 *     ?_SetColors@CProperTreeHost@@AEAAXXZ @ 0x1800A23E4 (-_SetColors@CProperTreeHost@@AEAAXXZ.c)
 *     ?SetupPinnedImageList@CProperTreeHost@@AEAAJPEAUHWND__@@@Z @ 0x1800A24A8 (-SetupPinnedImageList@CProperTreeHost@@AEAAJPEAUHWND__@@@Z.c)
 *     ?_SetPositioningValues@CProperTreeHost@@AEAAJXZ @ 0x1800A29B4 (-_SetPositioningValues@CProperTreeHost@@AEAAJXZ.c)
 *     ?UpdateFadingExpandoStyle@CProperTreeHost@@AEAAXXZ @ 0x1800A2B20 (-UpdateFadingExpandoStyle@CProperTreeHost@@AEAAXXZ.c)
 *     ?_RefreshCompColorSetting@CProperTreeHost@@AEAAXXZ @ 0x1800A2C70 (-_RefreshCompColorSetting@CProperTreeHost@@AEAAXXZ.c)
 *     ??$Make@VCImmersiveContextMenuOwnerDrawHelper@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCImmersiveContextMenuOwnerDrawHelper@@@12@XZ @ 0x1800DA390 (--$Make@VCImmersiveContextMenuOwnerDrawHelper@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCImmersive.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180123690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CProperTreeHost::CreateHWNDInternal(CProperTreeHost *this, HWND a2)
{
  IUnknown **v2; // r12
  HRESULT Instance; // eax
  unsigned int v6; // ebx
  int v7; // eax
  unsigned int v8; // esi
  int v9; // eax
  __int64 *v10; // rax
  __int64 v11; // rcx
  __int64 v12; // rbx
  __int64 v13; // rdi
  __int64 v15; // rdx
  __int64 v16; // r9
  __int64 v17; // rdx
  int ppv; // [rsp+20h] [rbp-30h]
  __int64 v19; // [rsp+30h] [rbp-20h] BYREF
  __int64 v20; // [rsp+38h] [rbp-18h] BYREF
  __int64 v21; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+38h]

  *((_QWORD *)this + 49) = 0LL;
  v2 = (IUnknown **)((char *)this + 408);
  *((_QWORD *)this + 50) = a2;
  Instance = CoCreateInstance(
               &CLSID_NamespaceTreeControl,
               0LL,
               1u,
               &GUID_7cc7aed8_290e_49bc_8945_c1401cc9306c,
               (LPVOID *)this + 51);
  v6 = Instance;
  if ( Instance < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x115,
      (unsigned int)"shell\\shell32\\propertreehost.cpp",
      (const char *)(unsigned int)Instance,
      ppv);
    return v6;
  }
  CProperTreeHost::_RefreshCompColorSetting(this);
  v21 = 0LL;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v21);
  v7 = ((__int64 (__fastcall *)(IUnknown *, GUID *, __int64 *))(*v2)->lpVtbl->QueryInterface)(
         *v2,
         &GUID_8f7aa51a_b125_40c9_b549_b1f63aa17ad7,
         &v21);
  v6 = v7;
  if ( v7 < 0 )
  {
    v15 = 284LL;
LABEL_30:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v15,
      (unsigned int)"shell\\shell32\\propertreehost.cpp",
      (const char *)(unsigned int)v7,
      ppv);
    goto LABEL_20;
  }
  v7 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v21 + 24LL))(v21, 14LL);
  v6 = v7;
  if ( v7 < 0 )
  {
    v15 = 285LL;
    goto LABEL_30;
  }
  v7 = ((__int64 (__fastcall *)(IUnknown *, HWND, _QWORD, __int64))(*v2)->lpVtbl[1].QueryInterface)(
         *v2,
         a2,
         0LL,
         268437193LL);
  v6 = v7;
  if ( v7 < 0 )
  {
    v15 = 288LL;
    goto LABEL_30;
  }
  v8 = 55;
  if ( GetSystemMetrics(4096) )
    v8 = 54;
  v7 = ((__int64 (__fastcall *)(IUnknown *, _QWORD, _QWORD))(*v2)->lpVtbl[8].QueryInterface)(*v2, v8, v8);
  v6 = v7;
  if ( v7 < 0 )
  {
    v15 = 294LL;
    goto LABEL_30;
  }
  v7 = CProperTreeHost::_SetPositioningValues(this);
  v6 = v7;
  if ( v7 < 0 )
  {
    v15 = 295LL;
    goto LABEL_30;
  }
  v7 = ((__int64 (__fastcall *)(IUnknown *, char *, char *))(*v2)->lpVtbl[1].AddRef)(
         *v2,
         (char *)this + 328,
         (char *)this + 428);
  v6 = v7;
  if ( v7 < 0 )
  {
    v15 = 296LL;
    goto LABEL_30;
  }
  v7 = CProperTreeHost::SetupPinnedImageList(this, a2);
  v6 = v7;
  if ( v7 < 0 )
  {
    v15 = 297LL;
    goto LABEL_30;
  }
  CProperTreeHost::_SetColors(this);
  IUnknown_GetWindow(*v2, (HWND *)this + 49);
  CProperTreeHost::UpdateFadingExpandoStyle(this);
  if ( IsImmersiveContextMenuEnabled() )
  {
    v20 = 0LL;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v20);
    v9 = ((__int64 (__fastcall *)(IUnknown *, GUID *, __int64 *))(*v2)->lpVtbl->QueryInterface)(
           *v2,
           &GUID_56857d4b_90bb_ac21_2a20_1776b5ae1154,
           &v20);
    v6 = v9;
    if ( v9 < 0 )
    {
      v16 = (unsigned int)v9;
      v17 = 304LL;
    }
    else
    {
      v10 = (__int64 *)Microsoft::WRL::Details::Make<CImmersiveContextMenuOwnerDrawHelper>(&v19);
      v11 = *v10;
      *v10 = 0LL;
      v12 = *((_QWORD *)this + 63);
      *((_QWORD *)this + 63) = v11;
      if ( v12 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
      v13 = v19;
      if ( v19 )
      {
        v19 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
      }
      if ( *((_QWORD *)this + 63) )
      {
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v20 + 40LL))(v20, *((_QWORD *)this + 63));
        Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v20);
        goto LABEL_19;
      }
      v6 = -2147024882;
      v17 = 306LL;
      v16 = 2147942414LL;
    }
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v17,
      (unsigned int)"shell\\shell32\\propertreehost.cpp",
      (const char *)v16,
      ppv);
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v20);
    goto LABEL_20;
  }
LABEL_19:
  v6 = 0;
LABEL_20:
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v21);
  return v6;
}
