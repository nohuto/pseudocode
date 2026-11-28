/*
 * XREFs of ?GetUnmarshalClass@CFTMCrossProcBase@@UEAAJAEBU_GUID@@PEAXK1KPEAU2@@Z @ 0x18048D080
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?_GetFTM@CFTMCrossProcBase@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18048D378 (-_GetFTM@CFTMCrossProcBase@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_HasCustomMarshaler@CFTMCrossProcBase@@IEAA_NXZ @ 0x18048D474 (-_HasCustomMarshaler@CFTMCrossProcBase@@IEAA_NXZ.c)
 */

__int64 __fastcall CFTMCrossProcBase::GetUnmarshalClass(
        CFTMCrossProcBase *this,
        const _GUID *riid,
        void *pv,
        unsigned int dwDestContext,
        void *pvDestContext,
        unsigned int mshlflags,
        _GUID *pclsid)
{
  _GUID *v7; // rdi
  const _GUID *v12; // rax
  int FTM; // ebx
  const _GUID *v14; // rdx

  v7 = pclsid;
  *pclsid = GUID_NULL;
  if ( dwDestContext == 3 || !CFTMCrossProcBase::_HasCustomMarshaler(this) )
  {
    pclsid = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&pclsid);
    FTM = CFTMCrossProcBase::_GetFTM(this, v14, (void **)&pclsid);
    if ( FTM >= 0 )
      FTM = (*(__int64 (__fastcall **)(_GUID *, const _GUID *, void *, _QWORD, void *, unsigned int, _GUID *))(*(_QWORD *)&pclsid->Data1 + 24LL))(
              pclsid,
              riid,
              pv,
              dwDestContext,
              pvDestContext,
              mshlflags,
              v7);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&pclsid);
  }
  else
  {
    v12 = this->v_GetHandlerCLSID(this);
    FTM = 0;
    *v7 = *v12;
  }
  return (unsigned int)FTM;
}
