/*
 * XREFs of ?GetUnmarshalClass@CWrlLightweightHandlerBase@@UEAAJAEBU_GUID@@PEAXK1KPEAU2@@Z @ 0x18009C230
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_GetStdMarshaler@CWrlLightweightHandlerBase@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18009BDBC (-_GetStdMarshaler@CWrlLightweightHandlerBase@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CWrlLightweightHandlerBase::GetUnmarshalClass(
        CWrlLightweightHandlerBase *this,
        const _GUID *riid,
        void *pv,
        unsigned int dwDestContext,
        void *pvDestContext,
        unsigned int mshlflags,
        _GUID *pclsid)
{
  GUID *v7; // rdi
  IUnknown *v12; // rdx
  int StdMarshaler; // ebx

  v7 = pclsid;
  pclsid = 0LL;
  *v7 = GUID_NULL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&pclsid);
  StdMarshaler = CWrlLightweightHandlerBase::_GetStdMarshaler(this, v12, (void **)&pclsid);
  if ( StdMarshaler >= 0 )
    StdMarshaler = (*(__int64 (__fastcall **)(_GUID *, const _GUID *, void *, _QWORD, void *, unsigned int, GUID *))(*(_QWORD *)&pclsid->Data1 + 24LL))(
                     pclsid,
                     riid,
                     pv,
                     dwDestContext,
                     pvDestContext,
                     mshlflags,
                     v7);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&pclsid);
  return (unsigned int)StdMarshaler;
}
