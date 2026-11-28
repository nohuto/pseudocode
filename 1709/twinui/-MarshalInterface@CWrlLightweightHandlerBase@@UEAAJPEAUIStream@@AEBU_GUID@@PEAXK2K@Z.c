/*
 * XREFs of ?MarshalInterface@CWrlLightweightHandlerBase@@UEAAJPEAUIStream@@AEBU_GUID@@PEAXK2K@Z @ 0x18009BF00
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetStdMarshaler@CWrlLightweightHandlerBase@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18009BDBC (-_GetStdMarshaler@CWrlLightweightHandlerBase@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?v_GetAdditionalDataSizeMax@CImmersiveWindowFactoryBase@@EEAAJAEBU_GUID@@PEAXK1KPEAK@Z @ 0x18009C300 (-v_GetAdditionalDataSizeMax@CImmersiveWindowFactoryBase@@EEAAJAEBU_GUID@@PEAXK1KPEAK@Z.c)
 *     ?v_MarshalAdditionalData@CImmersiveWindowFactoryBase@@EEAAJPEAUIStream@@AEBU_GUID@@PEAXK2K@Z @ 0x18009C360 (-v_MarshalAdditionalData@CImmersiveWindowFactoryBase@@EEAAJPEAUIStream@@AEBU_GUID@@PEAXK2K@Z.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800A9128 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x18015F448 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 */

__int64 __fastcall CWrlLightweightHandlerBase::MarshalInterface(
        CWrlLightweightHandlerBase *this,
        IStream *pstm,
        const _GUID *riid,
        void *pv,
        unsigned int dwDestContext,
        void *pvDestContext,
        unsigned int mshlflags)
{
  signed int StdMarshaler; // edi
  HRESULT (__fastcall *v_GetAdditionalDataSizeMax)(CWrlLightweightHandlerBase *, const _GUID *, void *, unsigned int, void *, unsigned int, unsigned int *); // r10
  int v13; // eax
  HRESULT (__fastcall *v_MarshalAdditionalData)(CWrlLightweightHandlerBase *, IStream *, const _GUID *, void *, unsigned int, void *, unsigned int); // r10
  int v15; // eax
  unsigned __int64 v16; // rcx
  unsigned __int64 cbAdditionalData; // rax
  IMarshal *ptr; // rcx
  unsigned __int64 v20; // rax
  ULONG v21; // ebx
  unsigned int *pSize; // [rsp+30h] [rbp-30h]
  Microsoft::WRL::ComPtr<IMarshal> spStdMarshaler; // [rsp+40h] [rbp-20h] BYREF
  CCoTaskMemPtr<unsigned char> spBuffer; // [rsp+48h] [rbp-18h] BYREF
  _ULARGE_INTEGER cbTotalMarshal; // [rsp+50h] [rbp-10h] BYREF
  _ULARGE_INTEGER cbStdMarshal; // [rsp+58h] [rbp-8h] BYREF

  spStdMarshaler.ptr_ = 0LL;
  StdMarshaler = CWrlLightweightHandlerBase::_GetStdMarshaler(this, pstm, (void **)&spStdMarshaler.ptr_);
  if ( StdMarshaler >= 0 )
  {
    StdMarshaler = spStdMarshaler.ptr_->MarshalInterface(
                     spStdMarshaler.ptr_,
                     pstm,
                     riid,
                     pv,
                     dwDestContext,
                     pvDestContext,
                     mshlflags);
    if ( StdMarshaler >= 0 )
    {
      pSize = &this->_cbAdditionalData;
      v_GetAdditionalDataSizeMax = this->v_GetAdditionalDataSizeMax;
      v13 = (char *)v_GetAdditionalDataSizeMax == (char *)CImmersiveWindowFactoryBase::v_GetAdditionalDataSizeMax
          ? CImmersiveWindowFactoryBase::v_GetAdditionalDataSizeMax(
              (CImmersiveWindowFactoryBase *)this,
              riid,
              pv,
              dwDestContext,
              pvDestContext,
              mshlflags,
              pSize)
          : v_GetAdditionalDataSizeMax(this, riid, pv, dwDestContext, pvDestContext, mshlflags, pSize);
      StdMarshaler = v13;
      if ( v13 >= 0 )
      {
        StdMarshaler = IStream_Write(pstm, &this->_cbAdditionalData, 4u);
        if ( StdMarshaler >= 0 )
        {
          StdMarshaler = ((__int64 (__fastcall *)(IStream *, _QWORD, __int64, _ULARGE_INTEGER *))pstm->Seek)(
                           pstm,
                           0LL,
                           1LL,
                           &cbStdMarshal);
          if ( StdMarshaler >= 0 )
          {
            v_MarshalAdditionalData = this->v_MarshalAdditionalData;
            v15 = (char *)v_MarshalAdditionalData == (char *)CImmersiveWindowFactoryBase::v_MarshalAdditionalData
                ? CImmersiveWindowFactoryBase::v_MarshalAdditionalData(
                    (CImmersiveWindowFactoryBase *)this,
                    pstm,
                    riid,
                    pv,
                    dwDestContext,
                    pvDestContext,
                    mshlflags)
                : v_MarshalAdditionalData(this, pstm, riid, pv, dwDestContext, pvDestContext, mshlflags);
            StdMarshaler = v15;
            if ( v15 >= 0 )
            {
              StdMarshaler = ((__int64 (__fastcall *)(IStream *, _QWORD, __int64, _ULARGE_INTEGER *))pstm->Seek)(
                               pstm,
                               0LL,
                               1LL,
                               &cbTotalMarshal);
              if ( StdMarshaler >= 0 )
              {
                v16 = cbTotalMarshal.QuadPart - cbStdMarshal.QuadPart;
                cbAdditionalData = this->_cbAdditionalData;
                if ( cbTotalMarshal.QuadPart - cbStdMarshal.QuadPart > cbAdditionalData )
                {
                  StdMarshaler = -2147467259;
                }
                else if ( cbTotalMarshal.QuadPart - cbStdMarshal.QuadPart < cbAdditionalData )
                {
                  if ( cbAdditionalData < v16 )
                  {
                    StdMarshaler = -2147024362;
                  }
                  else
                  {
                    v20 = cbAdditionalData - v16;
                    v21 = -1;
                    if ( v20 <= 0xFFFFFFFF )
                      v21 = v20;
                    StdMarshaler = v20 > 0xFFFFFFFF ? 0x80070216 : 0;
                    if ( v20 <= 0xFFFFFFFF )
                    {
                      spBuffer._obj = 0LL;
                      if ( is_mul_ok(v21, 1uLL) )
                      {
                        StdMarshaler = CTCoAllocPolicy::Alloc((void *)v21, 1u, v21, (void **)&spBuffer._obj);
                        if ( StdMarshaler >= 0 )
                          StdMarshaler = IStream_Write(pstm, spBuffer._obj, v21);
                      }
                      else
                      {
                        StdMarshaler = -2147024362;
                      }
                      CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((CCoTaskMemPtr<_GUID> *)&spBuffer);
                    }
                  }
                }
              }
            }
          }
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
