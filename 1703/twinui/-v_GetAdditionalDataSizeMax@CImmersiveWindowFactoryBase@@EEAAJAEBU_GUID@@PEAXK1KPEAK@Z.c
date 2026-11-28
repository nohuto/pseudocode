/*
 * XREFs of ?v_GetAdditionalDataSizeMax@CImmersiveWindowFactoryBase@@EEAAJAEBU_GUID@@PEAXK1KPEAK@Z @ 0x180075B30
 * Callers:
 *     ?GetMarshalSizeMax@CWrlLightweightHandlerBase@@UEAAJAEBU_GUID@@PEAXK1KPEAK@Z @ 0x180074110 (-GetMarshalSizeMax@CWrlLightweightHandlerBase@@UEAAJAEBU_GUID@@PEAXK1KPEAK@Z.c)
 *     ?MarshalInterface@CWrlLightweightHandlerBase@@UEAAJPEAUIStream@@AEBU_GUID@@PEAXK2K@Z @ 0x180074270 (-MarshalInterface@CWrlLightweightHandlerBase@@UEAAJPEAUIStream@@AEBU_GUID@@PEAXK2K@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CImmersiveWindowFactoryBase::v_GetAdditionalDataSizeMax(
        CImmersiveWindowFactoryBase *this,
        const _GUID *__formal,
        void *a3,
        unsigned int a4,
        void *__formal_0,
        unsigned int a6,
        unsigned int *pSize)
{
  unsigned int v7; // edx
  int v8; // r10d
  unsigned int v9; // r9d
  unsigned int v10; // eax
  signed int v11; // r8d
  unsigned int v12; // ecx
  __int64 result; // rax
  unsigned int v14; // eax
  unsigned int v15; // ecx

  v7 = 23;
  *pSize = 0;
  if ( LOBYTE(this->_pszAppID) )
    v7 = 27;
  v8 = -1;
  v9 = -1;
  v10 = v7 + 1;
  if ( v7 + 1 >= v7 )
    v9 = v7 + 1;
  v11 = v10 < v7 ? 0x80070216 : 0;
  if ( v10 >= v7 && this->_fInitializedOrientation )
  {
    v14 = v9 + 4;
    v15 = v9;
    if ( v9 + 4 >= v9 )
      v8 = v9 + 4;
    v9 = v8;
    v11 = v14 < v15 ? 0x80070216 : 0;
  }
  v12 = *pSize;
  result = (unsigned int)v11;
  if ( v11 >= 0 )
    v12 = v9;
  *pSize = v12;
  return result;
}
