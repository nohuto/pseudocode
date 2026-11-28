/*
 * XREFs of ?OnViewAdded@CSplashScreen@@QEAAXPEAUITaskWindow@@@Z @ 0x1800B6330
 * Callers:
 *     ?_InsertWindow@CImmersiveWindowCollection@CImmersiveApp@@AEAAJPEAUITaskWindow@@_K@Z @ 0x1800B96FC (-_InsertWindow@CImmersiveWindowCollection@CImmersiveApp@@AEAAJPEAUITaskWindow@@_K@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Reserve@?$vector@V?$ComPtr@UITaskWindow@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UITaskWindow@@@WRL@Microsoft@@@std@@@std@@IEAAX_K@Z @ 0x1800B5B1C (-_Reserve@-$vector@V-$ComPtr@UITaskWindow@@@WRL@Microsoft@@V-$allocator@V-$ComPtr@UITaskWindow@@.c)
 *     ?_CanSendDismissedEvent@CSplashScreen@@AEBA_NXZ @ 0x1800B6630 (-_CanSendDismissedEvent@CSplashScreen@@AEBA_NXZ.c)
 *     ?_get_ImageLocationInternal@CSplashScreen@@AEAA?AURect@Foundation@Windows@@XZ @ 0x1800B6644 (-_get_ImageLocationInternal@CSplashScreen@@AEAA-AURect@Foundation@Windows@@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CSplashScreen::OnViewAdded(CSplashScreen *this, struct ITaskWindow *a2)
{
  _QWORD *v4; // rbx
  unsigned __int64 v5; // rax
  __int64 *v6; // rax
  const char *v7; // r9
  __int64 v8; // rdi
  _QWORD *v9; // rdx
  _QWORD *v10; // rcx
  __int64 v11; // rdx
  __int128 v12; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  struct ITaskWindow *v14; // [rsp+50h] [rbp+8h] BYREF

  try
  {
    v14 = a2;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v14);
    v4 = (_QWORD *)((char *)this + 88);
    v5 = *((_QWORD *)this + 12);
    if ( (unsigned __int64)&v14 >= v5 || *v4 > (unsigned __int64)&v14 )
    {
      if ( v5 == *((_QWORD *)this + 13) )
        std::vector<Microsoft::WRL::ComPtr<ITaskWindow>>::_Reserve((_QWORD *)this + 11);
      v6 = (__int64 *)*((_QWORD *)this + 12);
      if ( v6 )
      {
        *v6 = 0LL;
        if ( v6 != (__int64 *)&v14 )
        {
          *v6 = (__int64)a2;
          v14 = 0LL;
        }
      }
    }
    else
    {
      v8 = ((__int64)&v14 - *v4) >> 3;
      if ( v5 == *((_QWORD *)this + 13) )
        std::vector<Microsoft::WRL::ComPtr<ITaskWindow>>::_Reserve((_QWORD *)this + 11);
      v9 = (_QWORD *)(*v4 + 8 * v8);
      v10 = (_QWORD *)*((_QWORD *)this + 12);
      if ( v10 )
      {
        *v10 = 0LL;
        if ( v10 != v9 )
        {
          *v10 = *v9;
          *v9 = 0LL;
        }
      }
    }
    *((_QWORD *)this + 12) += 8LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v14);
    if ( CSplashScreen::_CanSendDismissedEvent(this) )
    {
      v14 = 0LL;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v14);
      if ( (*(int (__fastcall **)(struct ITaskWindow *, GUID *, struct ITaskWindow **))(*(_QWORD *)a2 + 40LL))(
             a2,
             &GUID_fb905a43_f8f2_4a51_8159_e04ef755334d,
             &v14) >= 0 )
      {
        CSplashScreen::_get_ImageLocationInternal(this, &v12);
        (*(void (__fastcall **)(struct ITaskWindow *, __int128 *))(*(_QWORD *)v14 + 48LL))(v14, &v12);
        LOBYTE(v11) = 1;
        (*(void (__fastcall **)(struct ITaskWindow *, __int64))(*(_QWORD *)v14 + 56LL))(v14, v11);
      }
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v14);
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x37,
      (unsigned int)"shell\\twinui\\appmanager\\lib\\splashscreen.cpp",
      v7);
  }
}
