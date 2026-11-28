/*
 * XREFs of ?GetMarshalSizeMax@CWrlLightweightHandlerBase@@UEAAJAEBU_GUID@@PEAXK1KPEAK@Z @ 0x180074110
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetStdMarshaler@CWrlLightweightHandlerBase@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180073F08 (-_GetStdMarshaler@CWrlLightweightHandlerBase@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?v_GetAdditionalDataSizeMax@CImmersiveWindowFactoryBase@@EEAAJAEBU_GUID@@PEAXK1KPEAK@Z @ 0x180075B30 (-v_GetAdditionalDataSizeMax@CImmersiveWindowFactoryBase@@EEAAJAEBU_GUID@@PEAXK1KPEAK@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CWrlLightweightHandlerBase::GetMarshalSizeMax(
        CWrlLightweightHandlerBase *this,
        IUnknown *riid,
        void *pv,
        unsigned int dwDestContext,
        void *pvDestContext,
        unsigned int mshlflags,
        unsigned int *pSize)
{
  unsigned int *v7; // r12
  signed int StdMarshaler; // ebx
  unsigned int *p_cbAdditionalData; // rsi
  HRESULT (__fastcall *v_GetAdditionalDataSizeMax)(CWrlLightweightHandlerBase *, const _GUID *, void *, unsigned int, void *, unsigned int, unsigned int *); // rax
  int v15; // eax
  unsigned int v16; // ecx
  int v17; // edx
  int v18; // r8d
  unsigned int v19; // eax
  IMarshal *ptr; // rcx
  unsigned int *v22; // [rsp+30h] [rbp-48h]
  Microsoft::WRL::ComPtr<IMarshal> spStdMarshaler; // [rsp+40h] [rbp-38h] BYREF

  v7 = pSize;
  spStdMarshaler.ptr_ = 0LL;
  *pSize = 0;
  StdMarshaler = CWrlLightweightHandlerBase::_GetStdMarshaler(this, riid, (void **)&spStdMarshaler.ptr_);
  if ( StdMarshaler >= 0 )
  {
    StdMarshaler = spStdMarshaler.ptr_->GetMarshalSizeMax(
                     spStdMarshaler.ptr_,
                     (const _GUID *)riid,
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
      v15 = (char *)v_GetAdditionalDataSizeMax == (char *)CImmersiveWindowFactoryBase::v_GetAdditionalDataSizeMax
          ? CImmersiveWindowFactoryBase::v_GetAdditionalDataSizeMax(
              (CImmersiveWindowFactoryBase *)this,
              (const _GUID *)riid,
              pv,
              dwDestContext,
              pvDestContext,
              mshlflags,
              v22)
          : v_GetAdditionalDataSizeMax(this, (const _GUID *)riid, pv, dwDestContext, pvDestContext, mshlflags, v22);
      StdMarshaler = v15;
      if ( v15 >= 0 )
      {
        v16 = *p_cbAdditionalData;
        v17 = -1;
        v18 = -1;
        v19 = *p_cbAdditionalData + 4;
        if ( v19 >= *p_cbAdditionalData )
          v18 = *p_cbAdditionalData + 4;
        StdMarshaler = v19 < v16 ? 0x80070216 : 0;
        if ( v19 >= v16 )
        {
          if ( v18 + (int)pSize >= (unsigned int)pSize )
            v17 = v18 + (_DWORD)pSize;
          StdMarshaler = v18 + (int)pSize < (unsigned int)pSize ? 0x80070216 : 0;
          *v7 = v17;
        }
      }
    }
  }
  ptr = spStdMarshaler.ptr_;
  if ( spStdMarshaler.ptr_ )
  {
    spStdMarshaler.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  return (unsigned int)StdMarshaler;
}
