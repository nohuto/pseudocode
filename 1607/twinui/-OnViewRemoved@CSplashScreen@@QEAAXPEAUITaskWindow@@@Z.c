/*
 * XREFs of ?OnViewRemoved@CSplashScreen@@QEAAXPEAUITaskWindow@@@Z @ 0x1800B63E4
 * Callers:
 *     ?_RemoveWindow@CImmersiveWindowCollection@CImmersiveApp@@AEAAX_K@Z @ 0x1800B97A4 (-_RemoveWindow@CImmersiveWindowCollection@CImmersiveApp@@AEAAX_K@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_QueryIdentityIUnknown@@YAJPEAUIUnknown@@PEAPEAU1@@Z @ 0x1801409A0 (-_QueryIdentityIUnknown@@YAJPEAUIUnknown@@PEAPEAU1@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CSplashScreen::OnViewRemoved(CSplashScreen *this, struct IUnknown *a2, __int64 a3, const char *a4)
{
  struct IUnknown **v6; // rbx
  struct IUnknown **v7; // rdi
  struct IUnknown *v8; // r14
  char v9; // r14
  struct IUnknown **v10; // r14
  struct IUnknown **i; // rbx
  __int64 *v12; // rdi
  __int64 *j; // rbx
  int v14; // r14d
  struct IUnknown *v15; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  struct IUnknown *v17; // [rsp+60h] [rbp+8h] BYREF
  struct IUnknown *v18; // [rsp+68h] [rbp+10h] BYREF
  struct IUnknown *v19; // [rsp+70h] [rbp+18h] BYREF
  struct IUnknown **v20; // [rsp+78h] [rbp+20h]

  v6 = (struct IUnknown **)*((_QWORD *)this + 12);
  v7 = (struct IUnknown **)*((_QWORD *)this + 11);
  if ( v7 != v6 )
  {
    v20 = &v17;
    do
    {
      v17 = *v7;
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v17);
      v8 = v17;
      if ( !a2 || !v17 )
        goto LABEL_19;
      if ( a2 == v17 )
        goto LABEL_6;
      v19 = 0LL;
      v18 = 0LL;
      if ( (int)_QueryIdentityIUnknown(a2, &v19) < 0 )
        goto LABEL_19;
      v14 = _QueryIdentityIUnknown(v8, &v18);
      if ( v14 >= 0 )
        ((void (__fastcall *)(struct IUnknown *))v18->Release)(v18);
      ((void (__fastcall *)(struct IUnknown *))v19->Release)(v19);
      if ( v14 >= 0 && v19 == v18 )
LABEL_6:
        v9 = 1;
      else
LABEL_19:
        v9 = 0;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v17);
      if ( v9 )
        break;
      ++v7;
    }
    while ( v7 != v6 );
  }
  try
  {
    v10 = (struct IUnknown **)*((_QWORD *)this + 12);
    for ( i = v7 + 1; i != v10; ++i )
    {
      v15 = 0LL;
      if ( &v17 != i )
      {
        v15 = *i;
        *i = 0LL;
      }
      v17 = *(i - 1);
      *(i - 1) = v15;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v17);
    }
    v12 = (__int64 *)*((_QWORD *)this + 12);
    for ( j = v12 - 1; j != v12; ++j )
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(j);
    *((_QWORD *)this + 12) -= 8LL;
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x4C,
      (unsigned int)"shell\\twinui\\appmanager\\lib\\splashscreen.cpp",
      a4);
  }
}
