/*
 * XREFs of ?_GetLastActiveClassicWindow@CClassicWindowManager@@AEAAJPEAUIImmersiveMonitor@@PEAPEAUIClassicWindow@@@Z @ 0x180060F20
 * Callers:
 *     ?_GetLastActiveClassicWindowWithValidation@CClassicWindowManager@@AEAAJPEAUIImmersiveMonitor@@PEAPEAUIClassicWindow@@@Z @ 0x180060E70 (-_GetLastActiveClassicWindowWithValidation@CClassicWindowManager@@AEAAJPEAUIImmersiveMonitor@@PE.c)
 *     ?GetLastActiveDesktopWindow@CClassicWindowManager@@UEAAJPEAUIImmersiveMonitor@@PEAPEAUHWND__@@@Z @ 0x180297530 (-GetLastActiveDesktopWindow@CClassicWindowManager@@UEAAJPEAUIImmersiveMonitor@@PEAPEAUHWND__@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?IsValidAndVisibleWindow@CApplicationManagerUtility@@YA_NPEAUHWND__@@@Z @ 0x180061218 (-IsValidAndVisibleWindow@CApplicationManagerUtility@@YA_NPEAUHWND__@@@Z.c)
 *     ?IsUnownedNonTrayWindow@CClassicWindow@@UEBA_NXZ @ 0x1800F1880 (-IsUnownedNonTrayWindow@CClassicWindow@@UEBA_NXZ.c)
 *     ?InternalRelease@?$ComPtr@UIClassicWindow@@@WRL@Microsoft@@IEAAKXZ @ 0x180175480 (-InternalRelease@-$ComPtr@UIClassicWindow@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     SHIsSameObject_14 @ 0x18041D638 (SHIsSameObject_14.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CClassicWindowManager::_GetLastActiveClassicWindow(
        CClassicWindowManager *this,
        struct IImmersiveMonitor *a2,
        struct IClassicWindow **a3)
{
  unsigned int v4; // r13d
  unsigned __int64 v5; // rsi
  unsigned __int64 v6; // r14
  unsigned __int64 v7; // rdi
  CClassicWindow *v8; // rbx
  bool v9; // r12
  HWND v10; // rax
  BOOL v11; // eax
  bool v12; // cl
  bool (__fastcall *v13)(CClassicWindow *__hidden); // rax
  HWND v15; // rax
  HWND v16; // rdx
  __int64 v18[3]; // [rsp+20h] [rbp-18h] BYREF
  int v19; // [rsp+80h] [rbp+48h] BYREF
  struct IImmersiveMonitor *v20; // [rsp+88h] [rbp+50h]
  struct IClassicWindow **v21; // [rsp+90h] [rbp+58h]
  __int64 v22; // [rsp+98h] [rbp+60h] BYREF

  v21 = a3;
  v20 = a2;
  v18[1] = -2LL;
  *a3 = 0LL;
  v4 = -2147024809;
  v5 = *((_QWORD *)this + 23);
  v6 = v5;
  v7 = 0LL;
  if ( !v5 )
    return v4;
  while ( 1 )
  {
    v8 = *(CClassicWindow **)(*((_QWORD *)this + 22) + 8 * v7);
    v18[0] = (__int64)v8;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(v18);
    v9 = 1;
    if ( v20 )
    {
      v22 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
      if ( (*(int (__fastcall **)(CClassicWindow *, __int64 *))(*(_QWORD *)v8 + 80LL))(v8, &v22) >= 0
        && !(unsigned int)SHIsSameObject_14(v20, v22)
        && (*(int (__fastcall **)(_QWORD, __int64, int *))(**((_QWORD **)this + 31) + 80LL))(
             *((_QWORD *)this + 31),
             v22,
             &v19) >= 0 )
      {
        v9 = v19 == 0;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
      if ( !v9 )
        goto LABEL_14;
    }
    v10 = (HWND)(*(__int64 (__fastcall **)(CClassicWindow *))(*(_QWORD *)v8 + 24LL))(v8);
    v11 = IsIconic(v10);
    v12 = v9;
    if ( v11 )
      v12 = 0;
    if ( !v12 )
      goto LABEL_14;
    v13 = *(bool (__fastcall **)(CClassicWindow *__hidden))(*(_QWORD *)v8 + 152LL);
    if ( !(v13 == CClassicWindow::IsUnownedNonTrayWindow ? CClassicWindow::IsUnownedNonTrayWindow(v8) : v13(v8)) )
      break;
    v15 = (HWND)(*(__int64 (__fastcall **)(CClassicWindow *))(*(_QWORD *)v8 + 24LL))(v8);
    if ( CApplicationManagerUtility::IsValidAndVisibleWindow(v15, v16) )
      break;
    v6 = v7;
LABEL_14:
    Microsoft::WRL::ComPtr<IClassicWindow>::InternalRelease(v18);
    if ( ++v7 >= v5 )
      goto LABEL_11;
  }
  v18[0] = 0LL;
  *v21 = v8;
  v4 = 0;
  Microsoft::WRL::ComPtr<IClassicWindow>::InternalRelease(v18);
LABEL_11:
  if ( v6 != v5 )
    (*(void (__fastcall **)(char *, unsigned __int64))(*((_QWORD *)this + 21) + 16LL))((char *)this + 168, v6);
  return v4;
}
