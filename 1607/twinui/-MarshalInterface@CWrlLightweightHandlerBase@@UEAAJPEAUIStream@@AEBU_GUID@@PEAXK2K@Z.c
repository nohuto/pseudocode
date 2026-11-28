/*
 * XREFs of ?MarshalInterface@CWrlLightweightHandlerBase@@UEAAJPEAUIStream@@AEBU_GUID@@PEAXK2K@Z @ 0x1800DBD10
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_GetStdMarshaler@CWrlLightweightHandlerBase@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800DB9C4 (-_GetStdMarshaler@CWrlLightweightHandlerBase@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?v_MarshalAdditionalData@CImmersiveWindowFactoryBase@@EEAAJPEAUIStream@@AEBU_GUID@@PEAXK2K@Z @ 0x1800DBF10 (-v_MarshalAdditionalData@CImmersiveWindowFactoryBase@@EEAAJPEAUIStream@@AEBU_GUID@@PEAXK2K@Z.c)
 *     ?v_GetAdditionalDataSizeMax@CImmersiveWindowFactoryBase@@EEAAJAEBU_GUID@@PEAXK1KPEAK@Z @ 0x1800DC000 (-v_GetAdditionalDataSizeMax@CImmersiveWindowFactoryBase@@EEAAJAEBU_GUID@@PEAXK1KPEAK@Z.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1801778B0 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x180275324 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 */

__int64 __fastcall CWrlLightweightHandlerBase::MarshalInterface(
        RTL_SRWLOCK *this,
        struct IStream *a2,
        const struct _GUID *a3,
        void *a4,
        unsigned int a5,
        void *a6,
        unsigned int a7)
{
  IUnknown *v11; // rdx
  int StdMarshaler; // edi
  __int64 (__fastcall *v13)(CImmersiveWindowFactoryBase *__hidden, const struct _GUID *, void *, unsigned int, void *, unsigned int, unsigned int *); // r10
  int v14; // eax
  int (*v15)(CImmersiveWindowFactoryBase *__hidden, struct IStream *, const struct _GUID *, void *, unsigned int, void *, unsigned int); // r10
  int v16; // eax
  unsigned __int64 v17; // rax
  unsigned __int64 Ptr_low; // rbx
  unsigned __int64 v20; // rbx
  void *v21; // [rsp+20h] [rbp-40h]
  unsigned int *v22; // [rsp+30h] [rbp-30h]
  void *v23; // [rsp+40h] [rbp-20h] BYREF
  void *pv; // [rsp+48h] [rbp-18h] BYREF
  __int64 v25; // [rsp+50h] [rbp-10h] BYREF
  __int64 v26; // [rsp+58h] [rbp-8h] BYREF

  v23 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
  StdMarshaler = CWrlLightweightHandlerBase::_GetStdMarshaler(this, v11, &v23);
  if ( StdMarshaler >= 0 )
  {
    StdMarshaler = (*(__int64 (__fastcall **)(void *, struct IStream *, const struct _GUID *, void *, unsigned int, void *, unsigned int))(*(_QWORD *)v23 + 40LL))(
                     v23,
                     a2,
                     a3,
                     a4,
                     a5,
                     a6,
                     a7);
    if ( StdMarshaler >= 0 )
    {
      v22 = (unsigned int *)&this[1];
      v13 = (__int64 (__fastcall *)(CImmersiveWindowFactoryBase *__hidden, const struct _GUID *, void *, unsigned int, void *, unsigned int, unsigned int *))*((_QWORD *)this->Ptr + 10);
      HIDWORD(v21) = HIDWORD(a6);
      v14 = v13 == CImmersiveWindowFactoryBase::v_GetAdditionalDataSizeMax
          ? CImmersiveWindowFactoryBase::v_GetAdditionalDataSizeMax(
              (CImmersiveWindowFactoryBase *)this,
              a3,
              a4,
              a5,
              a6,
              a7,
              v22)
          : ((__int64 (__fastcall *)(RTL_SRWLOCK *, const struct _GUID *, void *, _QWORD))v13)(this, a3, a4, a5);
      StdMarshaler = v14;
      if ( v14 >= 0 )
      {
        StdMarshaler = IStream_Write(a2, &this[1], 4u);
        if ( StdMarshaler >= 0 )
        {
          StdMarshaler = ((__int64 (__fastcall *)(struct IStream *, _QWORD, __int64, __int64 *))a2->Seek)(
                           a2,
                           0LL,
                           1LL,
                           &v26);
          if ( StdMarshaler >= 0 )
          {
            v15 = (int (*)(CImmersiveWindowFactoryBase *__hidden, struct IStream *, const struct _GUID *, void *, unsigned int, void *, unsigned int))*((_QWORD *)this->Ptr + 11);
            LODWORD(v22) = a7;
            LODWORD(v21) = a5;
            v16 = v15 == CImmersiveWindowFactoryBase::v_MarshalAdditionalData
                ? CImmersiveWindowFactoryBase::v_MarshalAdditionalData(
                    (CImmersiveWindowFactoryBase *)this,
                    a2,
                    a3,
                    a4,
                    a5,
                    a6,
                    a7)
                : ((__int64 (__fastcall *)(RTL_SRWLOCK *, struct IStream *, const struct _GUID *, void *, void *, void *, unsigned int *))v15)(
                    this,
                    a2,
                    a3,
                    a4,
                    v21,
                    a6,
                    v22);
            StdMarshaler = v16;
            if ( v16 >= 0 )
            {
              StdMarshaler = ((__int64 (__fastcall *)(struct IStream *, _QWORD, __int64, __int64 *))a2->Seek)(
                               a2,
                               0LL,
                               1LL,
                               &v25);
              if ( StdMarshaler >= 0 )
              {
                v17 = v25 - v26;
                Ptr_low = LODWORD(this[1].Ptr);
                if ( v25 - v26 > Ptr_low )
                {
                  StdMarshaler = -2147467259;
                }
                else if ( v25 - v26 < Ptr_low )
                {
                  if ( Ptr_low < v17 || (v20 = Ptr_low - v17, v20 > 0xFFFFFFFF) )
                  {
                    StdMarshaler = -2147024362;
                  }
                  else
                  {
                    pv = 0LL;
                    if ( is_mul_ok((unsigned int)v20, 1uLL) )
                    {
                      StdMarshaler = CTCoAllocPolicy::Alloc((void *)(unsigned int)v20, 1u, (unsigned int)v20, &pv);
                      if ( StdMarshaler >= 0 )
                        StdMarshaler = IStream_Write(a2, pv, v20);
                    }
                    else
                    {
                      StdMarshaler = -2147024362;
                    }
                    CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>(&pv);
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
  return (unsigned int)StdMarshaler;
}
