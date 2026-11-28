/*
 * XREFs of ?MarshalInterface@CWrlLightweightHandlerBase@@UEAAJPEAUIStream@@AEBU_GUID@@PEAXK2K@Z @ 0x18058A1A0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800E09B4 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?_GetStdMarshaler@CWrlLightweightHandlerBase@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18058A4E0 (-_GetStdMarshaler@CWrlLightweightHandlerBase@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CWrlLightweightHandlerBase::MarshalInterface(
        CWrlLightweightHandlerBase *this,
        struct IStream *a2,
        const struct _GUID *a3,
        char *a4,
        BOOL a5,
        void *a6,
        unsigned int a7)
{
  void *v8; // rdi
  const struct _GUID *v12; // rdx
  HRESULT StdMarshaler; // esi
  char *v14; // rax
  char *v15; // rbx
  unsigned __int64 v16; // rbx
  int v17; // eax
  BOOL v19[2]; // [rsp+40h] [rbp-28h] BYREF
  char *v20; // [rsp+48h] [rbp-20h] BYREF
  void *v21; // [rsp+50h] [rbp-18h] BYREF
  __int64 v22; // [rsp+58h] [rbp-10h] BYREF

  v8 = 0LL;
  *(_QWORD *)v19 = a6;
  v21 = 0LL;
  v20 = a4;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v21);
  StdMarshaler = CWrlLightweightHandlerBase::_GetStdMarshaler(this, v12, &v21);
  if ( StdMarshaler >= 0 )
  {
    StdMarshaler = (*(__int64 (__fastcall **)(void *, struct IStream *, const struct _GUID *, char *, BOOL, _QWORD, unsigned int))(*(_QWORD *)v21 + 40LL))(
                     v21,
                     a2,
                     a3,
                     a4,
                     a5,
                     *(_QWORD *)v19,
                     a7);
    if ( StdMarshaler >= 0 )
    {
      StdMarshaler = (*(__int64 (__fastcall **)(CWrlLightweightHandlerBase *, const struct _GUID *, char *, BOOL, _QWORD, unsigned int, char *))(*(_QWORD *)this + 80LL))(
                       this,
                       a3,
                       v20,
                       a5,
                       *(_QWORD *)v19,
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
            StdMarshaler = (*(__int64 (__fastcall **)(CWrlLightweightHandlerBase *, struct IStream *, const struct _GUID *, char *, BOOL, _QWORD, unsigned int))(*(_QWORD *)this + 88LL))(
                             this,
                             a2,
                             a3,
                             v20,
                             a5,
                             *(_QWORD *)v19,
                             a7);
            if ( StdMarshaler >= 0 )
            {
              StdMarshaler = ((__int64 (__fastcall *)(struct IStream *, _QWORD, __int64, char **))a2->lpVtbl->Seek)(
                               a2,
                               0LL,
                               1LL,
                               &v20);
              if ( StdMarshaler >= 0 )
              {
                v14 = &v20[-v22];
                v15 = (char *)*((unsigned int *)this + 2);
                if ( &v20[-v22] <= v15 )
                {
                  if ( &v20[-v22] < v15 )
                  {
                    if ( v15 < v14 || (v16 = v15 - v14, v16 > 0xFFFFFFFF) )
                    {
                      StdMarshaler = -2147024362;
                    }
                    else
                    {
                      *(_QWORD *)v19 = 0LL;
                      if ( is_mul_ok((unsigned int)v16, 1uLL) )
                      {
                        v17 = CTCoAllocPolicy::Alloc((void *)(unsigned int)v16, 1, (unsigned int)v16, (void **)v19);
                        v8 = *(void **)v19;
                        StdMarshaler = v17;
                        if ( v17 >= 0 )
                          StdMarshaler = IStream_Write(a2, *(const void **)v19, v16);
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
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v21);
  return (unsigned int)StdMarshaler;
}
