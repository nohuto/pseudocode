/*
 * XREFs of ?GetMarshalSizeMax@CFTMCrossProcBase@@UEAAJAEBU_GUID@@PEAXK1KPEAK@Z @ 0x1804C37A0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?_GetFTM@CFTMCrossProcBase@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804C3BD0 (-_GetFTM@CFTMCrossProcBase@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_HasCustomMarshaler@CFTMCrossProcBase@@IEAA_NXZ @ 0x1804C3CA8 (-_HasCustomMarshaler@CFTMCrossProcBase@@IEAA_NXZ.c)
 */

__int64 __fastcall CFTMCrossProcBase::GetMarshalSizeMax(
        CFTMCrossProcBase *this,
        const _GUID *riid,
        void *pv,
        unsigned int dwDestContext,
        void *pvDestContext,
        unsigned int mshlflags,
        unsigned int *pcbSize)
{
  unsigned int *v7; // rsi
  const _GUID *v12; // rdx
  signed int FTM; // ebx
  int v14; // edx
  unsigned int cbAdditionalData; // ecx
  int v16; // r8d
  unsigned int v17; // eax
  unsigned int v18; // eax
  Microsoft::WRL::ComPtr<IMarshal> spFTM; // [rsp+40h] [rbp-38h] BYREF

  v7 = pcbSize;
  spFTM.ptr_ = 0LL;
  *pcbSize = 0;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spFTM);
  FTM = CFTMCrossProcBase::_GetFTM(this, v12, (void **)&spFTM.ptr_);
  if ( FTM >= 0 )
  {
    FTM = spFTM.ptr_->GetMarshalSizeMax(spFTM.ptr_, riid, pv, dwDestContext, pvDestContext, mshlflags, v7);
    if ( FTM >= 0 && dwDestContext != 3 && CFTMCrossProcBase::_HasCustomMarshaler(this) )
    {
      FTM = this->v_GetAdditionalDataSizeMax(
              this,
              riid,
              pv,
              dwDestContext,
              pvDestContext,
              mshlflags,
              (unsigned int *)&pcbSize);
      if ( FTM >= 0 )
      {
        v14 = -1;
        _InterlockedExchange((volatile __int32 *)&this->_cbAdditionalData, (__int32)pcbSize);
        cbAdditionalData = this->_cbAdditionalData;
        v16 = -1;
        v17 = cbAdditionalData + 4;
        if ( cbAdditionalData + 4 >= cbAdditionalData )
          v16 = cbAdditionalData + 4;
        FTM = v17 < cbAdditionalData ? 0x80070216 : 0;
        if ( v17 >= cbAdditionalData )
        {
          v18 = *v7 + v16;
          if ( v18 >= *v7 )
            v14 = *v7 + v16;
          FTM = v18 < *v7 ? 0x80070216 : 0;
          *v7 = v14;
        }
      }
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spFTM);
  return (unsigned int)FTM;
}
