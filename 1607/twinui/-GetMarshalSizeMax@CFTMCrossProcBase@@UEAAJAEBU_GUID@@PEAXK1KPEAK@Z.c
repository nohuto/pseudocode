/*
 * XREFs of ?GetMarshalSizeMax@CFTMCrossProcBase@@UEAAJAEBU_GUID@@PEAXK1KPEAK@Z @ 0x18058DDD0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?_GetFTM@CFTMCrossProcBase@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18058E208 (-_GetFTM@CFTMCrossProcBase@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_HasCustomMarshaler@CFTMCrossProcBase@@IEAA_NXZ @ 0x18058E2E8 (-_HasCustomMarshaler@CFTMCrossProcBase@@IEAA_NXZ.c)
 */

__int64 __fastcall CFTMCrossProcBase::GetMarshalSizeMax(
        CFTMCrossProcBase *this,
        const struct _GUID *a2,
        void *a3,
        unsigned int a4,
        void *a5,
        unsigned int a6,
        unsigned int *a7)
{
  unsigned int *v7; // rsi
  const struct _GUID *v12; // rdx
  int FTM; // ebx
  unsigned int v14; // ecx
  unsigned int v15; // ecx
  void *v17[2]; // [rsp+40h] [rbp-38h] BYREF

  v7 = a7;
  v17[0] = 0LL;
  *a7 = 0;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v17);
  FTM = CFTMCrossProcBase::_GetFTM((LPUNKNOWN)this, v12, v17);
  if ( FTM >= 0 )
  {
    FTM = (*(__int64 (__fastcall **)(void *, const struct _GUID *, void *, _QWORD, void *, unsigned int, unsigned int *))(*(_QWORD *)v17[0] + 32LL))(
            v17[0],
            a2,
            a3,
            a4,
            a5,
            a6,
            v7);
    if ( FTM >= 0 && a4 != 3 && CFTMCrossProcBase::_HasCustomMarshaler(this) )
    {
      FTM = (*(__int64 (__fastcall **)(CFTMCrossProcBase *, const struct _GUID *, void *, _QWORD, void *, unsigned int, unsigned int **))(*(_QWORD *)this + 72LL))(
              this,
              a2,
              a3,
              a4,
              a5,
              a6,
              &a7);
      if ( FTM >= 0 )
      {
        _InterlockedExchange((volatile __int32 *)this + 6, (__int32)a7);
        v14 = *((_DWORD *)this + 6);
        if ( v14 + 4 >= v14 )
        {
          v15 = *v7 + v14 + 4;
          if ( v15 >= *v7 )
          {
            *v7 = v15;
            FTM = 0;
            goto LABEL_11;
          }
          *v7 = -1;
        }
        FTM = -2147024362;
      }
    }
  }
LABEL_11:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v17);
  return (unsigned int)FTM;
}
