/*
 * XREFs of ?MarshalInterface@CWrlLightweightHandlerBase@@UEAAJPEAUIStream@@AEBU_GUID@@PEAXK2K@Z @ 0x180561DA0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18010896C (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?_GetStdMarshaler@CWrlLightweightHandlerBase@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1805620AC (-_GetStdMarshaler@CWrlLightweightHandlerBase@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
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
  char *v14; // rax
  char *v15; // rdi
  unsigned __int64 v16; // rdi
  int v17; // eax
  void *pv; // [rsp+40h] [rbp-28h] BYREF
  void *v20; // [rsp+48h] [rbp-20h] BYREF
  char *v21; // [rsp+50h] [rbp-18h] BYREF
  __int64 v22; // [rsp+58h] [rbp-10h] BYREF

  v8 = 0LL;
  pv = a6;
  v20 = 0LL;
  v21 = a4;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v20);
  StdMarshaler = CWrlLightweightHandlerBase::_GetStdMarshaler(this, v12, &v20);
  if ( StdMarshaler >= 0 )
  {
    StdMarshaler = (*(__int64 (__fastcall **)(void *, struct IStream *, const struct _GUID *, char *, unsigned int, void *, unsigned int))(*(_QWORD *)v20 + 40LL))(
                     v20,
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
                       (char *)this + 8);
      if ( StdMarshaler >= 0 )
      {
        StdMarshaler = IStream_Write(a2, (char *)this + 8, 4u);
        if ( StdMarshaler >= 0 )
        {
          StdMarshaler = ((__int64 (__fastcall *)(struct IStream *, _QWORD, __int64, __int64 *))a2->lpVtbl->Seek)(
                           a2,
                           0LL,
                           1LL,
                           &v22);
          if ( StdMarshaler >= 0 )
          {
            StdMarshaler = (*(__int64 (__fastcall **)(CWrlLightweightHandlerBase *, struct IStream *, const struct _GUID *, char *, unsigned int, void *, unsigned int))(*(_QWORD *)this + 88LL))(
                             this,
                             a2,
                             a3,
                             v21,
                             a5,
                             pv,
                             a7);
            if ( StdMarshaler >= 0 )
            {
              StdMarshaler = ((__int64 (__fastcall *)(struct IStream *, _QWORD, __int64, char **))a2->lpVtbl->Seek)(
                               a2,
                               0LL,
                               1LL,
                               &v21);
              if ( StdMarshaler >= 0 )
              {
                v14 = &v21[-v22];
                v15 = (char *)*((unsigned int *)this + 2);
                if ( &v21[-v22] <= v15 )
                {
                  if ( &v21[-v22] < v15 )
                  {
                    if ( v15 < v14 || (v16 = v15 - v14, v16 > 0xFFFFFFFF) )
                    {
                      StdMarshaler = -2147024362;
                    }
                    else
                    {
                      pv = 0LL;
                      if ( is_mul_ok((unsigned int)v16, 1uLL) )
                      {
                        v17 = CTCoAllocPolicy::Alloc((void *)(unsigned int)v16, 1, (unsigned int)v16, &pv);
                        v8 = pv;
                        StdMarshaler = v17;
                        if ( v17 >= 0 )
                          StdMarshaler = IStream_Write(a2, pv, v16);
                      }
                      else
                      {
                        StdMarshaler = -2147024362;
                      }
                      CoTaskMemFree(v8);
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
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v20);
  return (unsigned int)StdMarshaler;
}
