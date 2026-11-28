/*
 * XREFs of ?MarshalInterface@CFTMCrossProcBase@@UEAAJPEAUIStream@@AEBU_GUID@@PEAXK2K@Z @ 0x1804C39E0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800BA334 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x180187768 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 *     ?_GetFTM@CFTMCrossProcBase@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804C3BD0 (-_GetFTM@CFTMCrossProcBase@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_HasCustomMarshaler@CFTMCrossProcBase@@IEAA_NXZ @ 0x1804C3CA8 (-_HasCustomMarshaler@CFTMCrossProcBase@@IEAA_NXZ.c)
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
  int FTM; // edi
  unsigned __int64 v13; // rax
  unsigned __int64 cbAdditionalData; // rbx
  unsigned __int64 v15; // rbx
  Microsoft::WRL::ComPtr<IMarshal> spFTM; // [rsp+40h] [rbp-20h] BYREF
  CCoTaskMemPtr<unsigned char> spBuffer; // [rsp+48h] [rbp-18h] BYREF
  _ULARGE_INTEGER cbTotalMarshal; // [rsp+50h] [rbp-10h] BYREF
  _ULARGE_INTEGER cbStdMarshal; // [rsp+58h] [rbp-8h] BYREF

  spFTM.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spFTM);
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
                  if ( cbAdditionalData < v13 || (v15 = cbAdditionalData - v13, v15 > 0xFFFFFFFF) )
                  {
                    FTM = -2147024362;
                  }
                  else
                  {
                    spBuffer._obj = 0LL;
                    if ( is_mul_ok((unsigned int)v15, 1uLL) )
                    {
                      FTM = CTCoAllocPolicy::Alloc(
                              (void *)(unsigned int)v15,
                              1,
                              (unsigned int)v15,
                              (void **)&spBuffer._obj);
                      if ( FTM >= 0 )
                        FTM = IStream_Write(pstm, spBuffer._obj, v15);
                    }
                    else
                    {
                      FTM = -2147024362;
                    }
                    CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((CCoTaskMemPtr<_GUID> *)&spBuffer);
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
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spFTM);
  return (unsigned int)FTM;
}
