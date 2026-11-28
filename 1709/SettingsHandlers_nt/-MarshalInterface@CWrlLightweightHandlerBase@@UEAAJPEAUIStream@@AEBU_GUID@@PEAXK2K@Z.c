/*
 * XREFs of ?MarshalInterface@CWrlLightweightHandlerBase@@UEAAJPEAUIStream@@AEBU_GUID@@PEAXK2K@Z @ 0x1801E4730
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E250 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ?ULongLongMult@@YAJ_K0PEA_K@Z @ 0x1800662E4 (-ULongLongMult@@YAJ_K0PEA_K@Z.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18006B770 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?_GetStdMarshaler@CWrlLightweightHandlerBase@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801E4A54 (-_GetStdMarshaler@CWrlLightweightHandlerBase@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CWrlLightweightHandlerBase::MarshalInterface(
        CWrlLightweightHandlerBase *this,
        IStream *pstm,
        const struct _GUID *a3,
        void *a4,
        unsigned int a5,
        void *a6,
        unsigned int a7)
{
  const struct _GUID *v11; // rdx
  HRESULT StdMarshaler; // edi
  void *v13; // rbx
  unsigned __int64 v14; // rcx
  unsigned __int64 v15; // rax
  unsigned __int64 v16; // rax
  ULONG v17; // r14d
  void *v18; // rcx
  HRESULT v19; // eax
  void *v21; // [rsp+40h] [rbp-30h] BYREF
  void *v22; // [rsp+48h] [rbp-28h] BYREF
  __int64 v23; // [rsp+50h] [rbp-20h] BYREF
  __int64 v24; // [rsp+58h] [rbp-18h] BYREF
  unsigned __int64 v25; // [rsp+60h] [rbp-10h] BYREF

  v21 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
  StdMarshaler = CWrlLightweightHandlerBase::_GetStdMarshaler(this, v11, &v21);
  if ( StdMarshaler >= 0 )
  {
    StdMarshaler = (*(__int64 (__fastcall **)(void *, IStream *, const struct _GUID *, void *, unsigned int, void *, unsigned int))(*(_QWORD *)v21 + 40LL))(
                     v21,
                     pstm,
                     a3,
                     a4,
                     a5,
                     a6,
                     a7);
    if ( StdMarshaler >= 0 )
    {
      StdMarshaler = (*(__int64 (__fastcall **)(CWrlLightweightHandlerBase *, const struct _GUID *, void *, _QWORD, void *, unsigned int, char *))(*(_QWORD *)this + 80LL))(
                       this,
                       a3,
                       a4,
                       a5,
                       a6,
                       a7,
                       (char *)this + 24);
      if ( StdMarshaler >= 0 )
      {
        StdMarshaler = IStream_Write(pstm, (char *)this + 24, 4u);
        if ( StdMarshaler >= 0 )
        {
          v13 = 0LL;
          StdMarshaler = ((__int64 (__fastcall *)(IStream *, _QWORD, __int64, __int64 *))pstm->Seek)(
                           pstm,
                           0LL,
                           1LL,
                           &v24);
          if ( StdMarshaler >= 0 )
          {
            StdMarshaler = (*(__int64 (__fastcall **)(CWrlLightweightHandlerBase *, IStream *, const struct _GUID *, void *, unsigned int, void *, unsigned int))(*(_QWORD *)this + 88LL))(
                             this,
                             pstm,
                             a3,
                             a4,
                             a5,
                             a6,
                             a7);
            if ( StdMarshaler >= 0 )
            {
              StdMarshaler = ((__int64 (__fastcall *)(IStream *, _QWORD, __int64, __int64 *))pstm->Seek)(
                               pstm,
                               0LL,
                               1LL,
                               &v23);
              if ( StdMarshaler >= 0 )
              {
                v14 = v23 - v24;
                v15 = *((unsigned int *)this + 6);
                if ( v23 - v24 <= v15 )
                {
                  if ( v23 - v24 < v15 )
                  {
                    if ( v15 < v14 )
                    {
                      StdMarshaler = -2147024362;
                    }
                    else
                    {
                      v16 = v15 - v14;
                      v17 = -1;
                      if ( v16 <= 0xFFFFFFFF )
                        v17 = v16;
                      StdMarshaler = v16 > 0xFFFFFFFF ? 0x80070216 : 0;
                      if ( v16 <= 0xFFFFFFFF )
                      {
                        v22 = 0LL;
                        StdMarshaler = ULongLongMult(v17, 1uLL, &v25);
                        if ( StdMarshaler >= 0 )
                        {
                          v19 = CTCoAllocPolicy::Alloc(v18, 1, v25, &v22);
                          v13 = v22;
                          StdMarshaler = v19;
                        }
                        if ( StdMarshaler >= 0 )
                          StdMarshaler = IStream_Write(pstm, v13, v17);
                        CoTaskMemFree(v13);
                      }
                    }
                  }
                }
                else
                {
                  StdMarshaler = -2147467259;
                }
              }
            }
          }
        }
      }
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
  return (unsigned int)StdMarshaler;
}
