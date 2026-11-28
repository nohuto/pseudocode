/*
 * XREFs of ?GetMarshalSizeMax@CWrlLightweightHandlerBase@@UEAAJAEBU_GUID@@PEAXK1KPEAK@Z @ 0x1800DBBD0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_GetStdMarshaler@CWrlLightweightHandlerBase@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800DB9C4 (-_GetStdMarshaler@CWrlLightweightHandlerBase@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?v_GetAdditionalDataSizeMax@CImmersiveWindowFactoryBase@@EEAAJAEBU_GUID@@PEAXK1KPEAK@Z @ 0x1800DC000 (-v_GetAdditionalDataSizeMax@CImmersiveWindowFactoryBase@@EEAAJAEBU_GUID@@PEAXK1KPEAK@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CWrlLightweightHandlerBase::GetMarshalSizeMax(
        RTL_SRWLOCK *this,
        const struct _GUID *a2,
        void *a3,
        unsigned int a4,
        void *a5,
        unsigned int a6,
        unsigned int *a7)
{
  unsigned int *v7; // rsi
  IUnknown *v12; // rdx
  int StdMarshaler; // ebx
  unsigned int *v14; // r14
  __int64 (__fastcall *v15)(CImmersiveWindowFactoryBase *__hidden, const struct _GUID *, void *, unsigned int, void *, unsigned int, unsigned int *); // rax
  int v16; // eax
  unsigned int v17; // ecx
  void *v19[2]; // [rsp+40h] [rbp-38h] BYREF

  v7 = a7;
  v19[0] = 0LL;
  *a7 = 0;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v19);
  StdMarshaler = CWrlLightweightHandlerBase::_GetStdMarshaler(this, v12, v19);
  if ( StdMarshaler >= 0 )
  {
    StdMarshaler = (*(__int64 (__fastcall **)(void *, const struct _GUID *, void *, _QWORD, void *, unsigned int, unsigned int **))(*(_QWORD *)v19[0] + 32LL))(
                     v19[0],
                     a2,
                     a3,
                     a4,
                     a5,
                     a6,
                     &a7);
    if ( StdMarshaler >= 0 )
    {
      v14 = (unsigned int *)&this[1];
      v15 = (__int64 (__fastcall *)(CImmersiveWindowFactoryBase *__hidden, const struct _GUID *, void *, unsigned int, void *, unsigned int, unsigned int *))*((_QWORD *)this->Ptr + 10);
      v16 = v15 == CImmersiveWindowFactoryBase::v_GetAdditionalDataSizeMax
          ? CImmersiveWindowFactoryBase::v_GetAdditionalDataSizeMax(
              (CImmersiveWindowFactoryBase *)this,
              a2,
              a3,
              a4,
              a5,
              a6,
              (unsigned int *)&this[1])
          : ((__int64 (__fastcall *)(RTL_SRWLOCK *, const struct _GUID *, void *, _QWORD, void *))v15)(
              this,
              a2,
              a3,
              a4,
              a5);
      StdMarshaler = v16;
      if ( v16 >= 0 )
      {
        v17 = *v14 + 4;
        if ( v17 >= *v14 )
        {
          if ( v17 + (unsigned int)a7 >= (unsigned int)a7 )
          {
            *v7 = v17 + (_DWORD)a7;
            StdMarshaler = 0;
            goto LABEL_9;
          }
          *v7 = -1;
        }
        StdMarshaler = -2147024362;
      }
    }
  }
LABEL_9:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v19);
  return (unsigned int)StdMarshaler;
}
