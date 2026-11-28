/*
 * XREFs of ?MarshalInterface@CFTMCrossProcBase@@UEAAJPEAUIStream@@AEBU_GUID@@PEAXK2K@Z @ 0x18048D170
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800A9128 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x18015F448 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 *     ?_GetFTM@CFTMCrossProcBase@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18048D378 (-_GetFTM@CFTMCrossProcBase@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_HasCustomMarshaler@CFTMCrossProcBase@@IEAA_NXZ @ 0x18048D474 (-_HasCustomMarshaler@CFTMCrossProcBase@@IEAA_NXZ.c)
 */

__int64 __fastcall CFTMCrossProcBase::MarshalInterface(
        CFTMCrossProcBase *this,
        IStream *pstm,
        const _GUID *riid,
        void *pv,
        unsigned int dwDestContext,
        void *pvDestContext,
        unsigned int mshlflags)
{
  const _GUID *v11; // rdx
  signed int FTM; // edi
  unsigned __int64 v13; // rcx
  unsigned __int64 cbAdditionalData; // rax
  unsigned __int64 v15; // rax
  ULONG v16; // ebx
  Microsoft::WRL::ComPtr<IMarshal> spFTM; // [rsp+40h] [rbp-20h] BYREF
  CCoTaskMemPtr<unsigned char> spBuffer; // [rsp+48h] [rbp-18h] BYREF
  _ULARGE_INTEGER cbTotalMarshal; // [rsp+50h] [rbp-10h] BYREF
  _ULARGE_INTEGER cbStdMarshal; // [rsp+58h] [rbp-8h] BYREF

  spFTM.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spFTM);
  FTM = CFTMCrossProcBase::_GetFTM(this, v11, (void **)&spFTM.ptr_);
  if ( FTM >= 0 )
  {
    FTM = spFTM.ptr_->MarshalInterface(spFTM.ptr_, pstm, riid, pv, dwDestContext, pvDestContext, mshlflags);
    if ( FTM >= 0 && dwDestContext != 3 && CFTMCrossProcBase::_HasCustomMarshaler(this) )
    {
      FTM = IStream_Write(pstm, &this->_cbAdditionalData, 4u);
      if ( FTM >= 0 )
      {
        FTM = ((__int64 (__fastcall *)(IStream *, _QWORD, __int64, _ULARGE_INTEGER *))pstm->Seek)(
                pstm,
                0LL,
                1LL,
                &cbStdMarshal);
        if ( FTM >= 0 )
        {
          FTM = this->v_MarshalAdditionalData(this, pstm, riid, pv, dwDestContext, pvDestContext, mshlflags);
          if ( FTM >= 0 )
          {
            FTM = ((__int64 (__fastcall *)(IStream *, _QWORD, __int64, _ULARGE_INTEGER *))pstm->Seek)(
                    pstm,
                    0LL,
                    1LL,
                    &cbTotalMarshal);
            if ( FTM >= 0 )
            {
              v13 = cbTotalMarshal.QuadPart - cbStdMarshal.QuadPart;
              cbAdditionalData = this->_cbAdditionalData;
              if ( cbTotalMarshal.QuadPart - cbStdMarshal.QuadPart <= cbAdditionalData )
              {
                if ( cbTotalMarshal.QuadPart - cbStdMarshal.QuadPart < cbAdditionalData )
                {
                  if ( cbAdditionalData < v13 )
                  {
                    FTM = -2147024362;
                  }
                  else
                  {
                    v15 = cbAdditionalData - v13;
                    v16 = -1;
                    if ( v15 <= 0xFFFFFFFF )
                      v16 = v15;
                    FTM = v15 > 0xFFFFFFFF ? 0x80070216 : 0;
                    if ( v15 <= 0xFFFFFFFF )
                    {
                      spBuffer._obj = 0LL;
                      if ( is_mul_ok(v16, 1uLL) )
                      {
                        FTM = CTCoAllocPolicy::Alloc((void *)v16, 1, v16, (void **)&spBuffer._obj);
                        if ( FTM >= 0 )
                          FTM = IStream_Write(pstm, spBuffer._obj, v16);
                      }
                      else
                      {
                        FTM = -2147024362;
                      }
                      CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((CCoTaskMemPtr<_GUID> *)&spBuffer);
                    }
                  }
                }
              }
              else
              {
                FTM = -2147467259;
              }
            }
          }
        }
      }
    }
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spFTM);
  return (unsigned int)FTM;
}
