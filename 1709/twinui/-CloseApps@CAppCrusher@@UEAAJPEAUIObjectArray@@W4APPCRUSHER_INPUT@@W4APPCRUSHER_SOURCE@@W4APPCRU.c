/*
 * XREFs of ?CloseApps@CAppCrusher@@UEAAJPEAUIObjectArray@@W4APPCRUSHER_INPUT@@W4APPCRUSHER_SOURCE@@W4APPCRUSHER_CLOSE_OPTIONS@@@Z @ 0x180178820
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAppCrusher::CloseApps(
        CAppCrusher *this,
        IObjectArray *pImmApps,
        unsigned int acInput,
        unsigned int acSource,
        APPCRUSHER_CLOSE_OPTIONS acCloseOptions)
{
  IObjectArray_vtbl *v5; // rax
  int v10; // edi
  unsigned int v11; // ebx
  APPCRUSHER_CLOSE_OPTIONS v12; // ebp
  Microsoft::WRL::ComPtr<IImmersiveApplication> spApp; // [rsp+30h] [rbp-38h] BYREF
  unsigned int cApps; // [rsp+78h] [rbp+10h] BYREF

  v5 = pImmApps->__vftable;
  cApps = 0;
  v10 = v5->GetCount(pImmApps, &cApps);
  if ( v10 >= 0 )
  {
    v11 = 0;
    if ( cApps )
    {
      v12 = acCloseOptions;
      do
      {
        if ( v10 < 0 )
          break;
        spApp.ptr_ = 0LL;
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spApp);
        v10 = pImmApps->GetAt(pImmApps, v11, &GUID_8b14e88b_5663_4caf_b196_c31479262831, (void **)&spApp);
        if ( v10 >= 0 )
          ((void (__fastcall *)(CAppCrusher *, IImmersiveApplication *, _QWORD, _QWORD, APPCRUSHER_CLOSE_OPTIONS))this->GetSite)(
            this,
            spApp.ptr_,
            acInput,
            acSource,
            v12);
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spApp);
        ++v11;
      }
      while ( v11 < cApps );
    }
  }
  return (unsigned int)v10;
}
