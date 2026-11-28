/*
 * XREFs of ?GetHalfSnappedViewFromToolWindow@CShellSnapComponent@@UEAAJPEAUHWND__@@PEAPEAUIApplicationView@@@Z @ 0x180503300
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@IEAAKXZ @ 0x180038AF8 (-InternalRelease@-$ComPtr@UISnappedWindow@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UISnappedWindowModel@@@WRL@Microsoft@@IEAAKXZ @ 0x1800417AC (-InternalRelease@-$ComPtr@UISnappedWindowModel@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E4CD4 (-InternalRelease@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CSnappedWindowModel_CreateInstance@@YAJPEAUIApplicationView@@PEAUIApplicationViewCollection@@PEAUIImmersiveMonitorManager@@W4SnappedWindowOcclusionModel@@AEBU_GUID@@PEAPEAX@Z @ 0x180102680 (-CSnappedWindowModel_CreateInstance@@YAJPEAUIApplicationView@@PEAUIApplicationViewCollection@@PE.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIWin32ApplicationView@@@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@@Details@12@@Z @ 0x1802729F8 (--$As@UIWin32ApplicationView@@@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$.c)
 */

__int64 __fastcall CShellSnapComponent::GetHalfSnappedViewFromToolWindow(
        CShellSnapComponent *this,
        HWND a2,
        struct IApplicationView **a3)
{
  __int64 v7; // rbx
  int v8; // eax
  unsigned int v9; // ebx
  int v10; // eax
  int v11; // eax
  __int64 v12; // r9
  __int64 v13; // rdx
  DWORD WindowThreadProcessId; // r15d
  __int64 *v15; // rdi
  __int64 *v16; // r14
  __int64 v17; // rbx
  HWND v18; // rax
  int v19; // eax
  unsigned int v20; // edx
  void *v21; // rcx
  __int64 v22; // rcx
  unsigned __int64 i; // rsi
  void *v24; // rcx
  __int64 v25; // rcx
  __int64 v26; // [rsp+30h] [rbp-50h] BYREF
  struct IApplicationView *v27; // [rsp+38h] [rbp-48h] BYREF
  __int64 v28; // [rsp+40h] [rbp-40h] BYREF
  int v29[2]; // [rsp+48h] [rbp-38h] BYREF
  __int64 v30; // [rsp+50h] [rbp-30h] BYREF
  LPVOID v31; // [rsp+58h] [rbp-28h] BYREF
  unsigned __int64 v32; // [rsp+60h] [rbp-20h]
  __int64 v33; // [rsp+68h] [rbp-18h]
  __int64 v34; // [rsp+70h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+38h]
  unsigned int v36; // [rsp+D0h] [rbp+50h] BYREF
  LPVOID pv; // [rsp+D8h] [rbp+58h] BYREF

  *a3 = 0LL;
  if ( (GetWindowLongPtrW(a2, -20) & 0x80080) != 0x80080 )
    return 2147942487LL;
  v7 = *((_QWORD *)this + 4);
  *(_QWORD *)v29 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v29);
  v8 = (*(__int64 (__fastcall **)(__int64, HWND, GUID *, GUID *))(*(_QWORD *)v7 + 88LL))(
         v7,
         a2,
         &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
         &GUID_880b26f8_9197_43d0_8045_8702d0d72000);
  v9 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x17B,
      (__int64)"shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
      (const char *)(unsigned int)v8);
    goto LABEL_32;
  }
  v28 = 0LL;
  Microsoft::WRL::ComPtr<ISnappedWindowModel>::InternalRelease(&v28);
  v10 = CSnappedWindowModel_CreateInstance(0LL, *((_QWORD *)this + 5), *((_QWORD *)this + 4), 2, (__int64)v29, &v28);
  v9 = v10;
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x183,
      (__int64)"shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
      (const char *)(unsigned int)v10);
    goto LABEL_31;
  }
  v31 = 0LL;
  v32 = 0LL;
  v33 = 0LL;
  v34 = 0LL;
  v11 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, LPVOID *))(*(_QWORD *)v28 + 24LL))(
          v28,
          *(_QWORD *)v29,
          2LL,
          &v31);
  v9 = v11;
  if ( v11 < 0 )
  {
    v12 = (unsigned int)v11;
    v13 = 393LL;
LABEL_11:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v13,
      (__int64)"shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
      (const char *)v12);
    goto LABEL_36;
  }
  WindowThreadProcessId = GetWindowThreadProcessId(a2, 0LL);
  if ( !WindowThreadProcessId )
  {
    v9 = -2147023496;
    v13 = 398LL;
    v12 = 2147943800LL;
    goto LABEL_11;
  }
  v15 = (__int64 *)v31;
  v16 = (__int64 *)((char *)v31 + 8 * v32);
  if ( v31 == v16 )
  {
LABEL_25:
    v9 = -2147467259;
    goto LABEL_26;
  }
  while ( 1 )
  {
    v30 = *v15;
    v17 = v30;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v30);
    (*(void (__fastcall **)(__int64, struct IApplicationView **))(*(_QWORD *)v17 + 112LL))(v17, &v27);
    v26 = 0LL;
    if ( (int)Microsoft::WRL::ComPtr<IApplicationView>::As<IWin32ApplicationView>(&v27, &v26) < 0 )
      goto LABEL_21;
    v18 = (HWND)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v17 + 80LL))(v17);
    if ( GetWindowThreadProcessId(v18, 0LL) != WindowThreadProcessId )
      goto LABEL_21;
    v36 = 0;
    pv = 0LL;
    v19 = (*(__int64 (__fastcall **)(__int64, unsigned int *, LPVOID *))(*(_QWORD *)v26 + 32LL))(v26, &v36, &pv);
    if ( v19 >= 0 )
      break;
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x19D,
      (__int64)"shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
      (const char *)(unsigned int)v19);
LABEL_20:
    v21 = pv;
    pv = 0LL;
    CoTaskMemFree(v21);
LABEL_21:
    v22 = v26;
    if ( v26 )
    {
      v26 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
    }
    Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease((__int64 *)&v27);
    Microsoft::WRL::ComPtr<ISnappedWindow>::InternalRelease(&v30);
    if ( ++v15 == v16 )
    {
      v15 = (__int64 *)v31;
      goto LABEL_25;
    }
  }
  v20 = 0;
  if ( !v36 )
    goto LABEL_20;
  while ( *((HWND *)pv + v20) != a2 )
  {
    if ( ++v20 >= v36 )
      goto LABEL_20;
  }
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v27);
  v24 = pv;
  *a3 = v27;
  pv = 0LL;
  CoTaskMemFree(v24);
  v25 = v26;
  if ( v26 )
  {
    v26 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 16LL))(v25);
  }
  Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease((__int64 *)&v27);
  Microsoft::WRL::ComPtr<ISnappedWindow>::InternalRelease(&v30);
  v9 = 0;
LABEL_36:
  v15 = (__int64 *)v31;
LABEL_26:
  if ( v15 )
  {
    for ( i = 0LL; i < v32; ++i )
    {
      Microsoft::WRL::ComPtr<ISnappedWindow>::InternalRelease(&v15[i]);
      v15 = (__int64 *)v31;
    }
    CoTaskMemFree(v15);
    v31 = 0LL;
  }
  v32 = 0LL;
  v34 = 0LL;
LABEL_31:
  Microsoft::WRL::ComPtr<ISnappedWindowModel>::InternalRelease(&v28);
LABEL_32:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v29);
  return v9;
}
