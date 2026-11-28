/*
 * XREFs of ?GetMarshalSizeMax@CWrlLightweightHandlerBase@@UEAAJAEBU_GUID@@PEAXK1KPEAK@Z @ 0x18009C0D0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_GetStdMarshaler@CWrlLightweightHandlerBase@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18009BDBC (-_GetStdMarshaler@CWrlLightweightHandlerBase@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?v_GetAdditionalDataSizeMax@CImmersiveWindowFactoryBase@@EEAAJAEBU_GUID@@PEAXK1KPEAK@Z @ 0x18009C300 (-v_GetAdditionalDataSizeMax@CImmersiveWindowFactoryBase@@EEAAJAEBU_GUID@@PEAXK1KPEAK@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CWrlLightweightHandlerBase::GetMarshalSizeMax(
        CWrlLightweightHandlerBase *this,
        const _GUID *riid,
        void *pv,
        unsigned int dwDestContext,
        void *pvDestContext,
        unsigned int mshlflags,
        unsigned int *pSize)
{
  unsigned int *v7; // r12
  IUnknown *v12; // rdx
  signed int StdMarshaler; // ebx
  unsigned int *p_cbAdditionalData; // rsi
  HRESULT (__fastcall *v_GetAdditionalDataSizeMax)(CWrlLightweightHandlerBase *, const _GUID *, void *, unsigned int, void *, unsigned int, unsigned int *); // rax
  int v16; // eax
  unsigned int v17; // ecx
  int v18; // edx
  int v19; // r8d
  unsigned int v20; // eax
  unsigned int *v22; // [rsp+30h] [rbp-48h]
  Microsoft::WRL::ComPtr<IMarshal> spStdMarshaler; // [rsp+40h] [rbp-38h] BYREF

  v7 = pSize;
  spStdMarshaler.ptr_ = 0LL;
  *pSize = 0;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spStdMarshaler);
  StdMarshaler = CWrlLightweightHandlerBase::_GetStdMarshaler(this, v12, (void **)&spStdMarshaler.ptr_);
  if ( StdMarshaler >= 0 )
  {
    StdMarshaler = spStdMarshaler.ptr_->GetMarshalSizeMax(
                     spStdMarshaler.ptr_,
                     riid,
                     pv,
                     dwDestContext,
                     pvDestContext,
                     mshlflags,
                     (unsigned int *)&pSize);
    if ( StdMarshaler >= 0 )
    {
      p_cbAdditionalData = &this->_cbAdditionalData;
      v22 = &this->_cbAdditionalData;
      v_GetAdditionalDataSizeMax = this->v_GetAdditionalDataSizeMax;
      v16 = (char *)v_GetAdditionalDataSizeMax == (char *)CImmersiveWindowFactoryBase::v_GetAdditionalDataSizeMax
          ? CImmersiveWindowFactoryBase::v_GetAdditionalDataSizeMax(
              (CImmersiveWindowFactoryBase *)this,
              riid,
              pv,
              dwDestContext,
              pvDestContext,
              mshlflags,
              v22)
          : v_GetAdditionalDataSizeMax(this, riid, pv, dwDestContext, pvDestContext, mshlflags, v22);
      StdMarshaler = v16;
      if ( v16 >= 0 )
      {
        v17 = *p_cbAdditionalData;
        v18 = -1;
        v19 = -1;
        v20 = *p_cbAdditionalData + 4;
        if ( v20 >= *p_cbAdditionalData )
          v19 = *p_cbAdditionalData + 4;
        StdMarshaler = v20 < v17 ? 0x80070216 : 0;
        if ( v20 >= v17 )
        {
          if ( v19 + (int)pSize >= (unsigned int)pSize )
            v18 = v19 + (_DWORD)pSize;
          StdMarshaler = v19 + (int)pSize < (unsigned int)pSize ? 0x80070216 : 0;
          *v7 = v18;
        }
      }
    }
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spStdMarshaler);
  return (unsigned int)StdMarshaler;
}
