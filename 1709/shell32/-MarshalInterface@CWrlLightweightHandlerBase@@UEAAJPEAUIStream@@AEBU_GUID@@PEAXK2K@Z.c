/*
 * XREFs of ?MarshalInterface@CWrlLightweightHandlerBase@@UEAAJPEAUIStream@@AEBU_GUID@@PEAXK2K@Z @ 0x1804CB6F0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPropertyBag@@@WRL@Microsoft@@IEAAKXZ @ 0x180061830 (-InternalRelease@-$ComPtr@UIPropertyBag@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800BCE9C (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?_GetStdMarshaler@CWrlLightweightHandlerBase@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804CBA04 (-_GetStdMarshaler@CWrlLightweightHandlerBase@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CWrlLightweightHandlerBase::MarshalInterface(
        CWrlLightweightHandlerBase *this,
        struct IStream *a2,
        const struct _GUID *a3,
        char *a4,
        unsigned int a5,
        void *a6,
        unsigned int a7)
{
  void *v8; // rbx
  const struct _GUID *v12; // rdx
  HRESULT StdMarshaler; // esi
  char *v14; // rcx
  char *v15; // rax
  unsigned __int64 v16; // rax
  ULONG v17; // edi
  int v18; // eax
  void *pv; // [rsp+40h] [rbp-28h] BYREF
  void *v21; // [rsp+48h] [rbp-20h] BYREF
  char *v22; // [rsp+50h] [rbp-18h] BYREF
  __int64 v23; // [rsp+58h] [rbp-10h] BYREF

  v8 = 0LL;
  pv = a6;
  v21 = 0LL;
  v22 = a4;
  Microsoft::WRL::ComPtr<IPropertyBag>::InternalRelease((__int64 *)&v21);
  StdMarshaler = CWrlLightweightHandlerBase::_GetStdMarshaler(this, v12, &v21);
  if ( StdMarshaler >= 0 )
  {
    StdMarshaler = (*(__int64 (__fastcall **)(void *, struct IStream *, const struct _GUID *, char *, unsigned int, void *, unsigned int))(*(_QWORD *)v21 + 40LL))(
                     v21,
                     a2,
                     a3,
                     a4,
                     a5,
                     a6,
                     a7);
    if ( StdMarshaler >= 0 )
    {
      StdMarshaler = (*(__int64 (__fastcall **)(CWrlLightweightHandlerBase *, const struct _GUID *, char *, _QWORD, void *, unsigned int, char *))(*(_QWORD *)this + 80LL))(
                       this,
                       a3,
                       a4,
                       a5,
                       pv,
                       a7,
                       (char *)this + 24);
      if ( StdMarshaler >= 0 )
      {
        StdMarshaler = IStream_Write(a2, (char *)this + 24, 4u);
        if ( StdMarshaler >= 0 )
        {
          StdMarshaler = ((__int64 (__fastcall *)(struct IStream *, _QWORD, __int64, __int64 *))a2->lpVtbl->Seek)(
                           a2,
                           0LL,
                           1LL,
                           &v23);
          if ( StdMarshaler >= 0 )
          {
            StdMarshaler = (*(__int64 (__fastcall **)(CWrlLightweightHandlerBase *, struct IStream *, const struct _GUID *, char *, unsigned int, void *, unsigned int))(*(_QWORD *)this + 88LL))(
                             this,
                             a2,
                             a3,
                             v22,
                             a5,
                             pv,
                             a7);
            if ( StdMarshaler >= 0 )
            {
              StdMarshaler = ((__int64 (__fastcall *)(struct IStream *, _QWORD, __int64, char **))a2->lpVtbl->Seek)(
                               a2,
                               0LL,
                               1LL,
                               &v22);
              if ( StdMarshaler >= 0 )
              {
                v14 = &v22[-v23];
                v15 = (char *)*((unsigned int *)this + 6);
                if ( &v22[-v23] <= v15 )
                {
                  if ( &v22[-v23] < v15 )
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
                        pv = 0LL;
                        if ( is_mul_ok(v17, 1uLL) )
                        {
                          v18 = CTCoAllocPolicy::Alloc((void *)v17, 1, v17, &pv);
                          v8 = pv;
                          StdMarshaler = v18;
                          if ( v18 >= 0 )
                            StdMarshaler = IStream_Write(a2, pv, v17);
                        }
                        else
                        {
                          StdMarshaler = -2147024362;
                        }
                        CoTaskMemFree(v8);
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
  Microsoft::WRL::ComPtr<IPropertyBag>::InternalRelease((__int64 *)&v21);
  return (unsigned int)StdMarshaler;
}
