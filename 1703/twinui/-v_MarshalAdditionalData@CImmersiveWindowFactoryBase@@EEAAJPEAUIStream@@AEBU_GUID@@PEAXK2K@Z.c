/*
 * XREFs of ?v_MarshalAdditionalData@CImmersiveWindowFactoryBase@@EEAAJPEAUIStream@@AEBU_GUID@@PEAXK2K@Z @ 0x180075A40
 * Callers:
 *     ?MarshalInterface@CWrlLightweightHandlerBase@@UEAAJPEAUIStream@@AEBU_GUID@@PEAXK2K@Z @ 0x180074270 (-MarshalInterface@CWrlLightweightHandlerBase@@UEAAJPEAUIStream@@AEBU_GUID@@PEAXK2K@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CImmersiveWindowFactoryBase::v_MarshalAdditionalData(
        CImmersiveWindowFactoryBase *this,
        IStream *pstm,
        const _GUID *__formal,
        void *a4)
{
  HRESULT result; // eax
  bool fInitializedColors; // [rsp+30h] [rbp+8h] BYREF

  result = IStream_Write(pstm, &this->_dwExtraData, 0x10u);
  if ( result >= 0 )
  {
    result = IStream_Write(pstm, &this->_rcAppWindow.right, 4u);
    if ( result >= 0 )
    {
      result = IStream_Write(pstm, (char *)&this->_hwnd + 1, 1u);
      if ( result >= 0 )
      {
        fInitializedColors = 0;
        result = IStream_Write(pstm, &fInitializedColors, 1u);
        if ( result >= 0 )
        {
          result = IStream_Write(pstm, &this->_pszAppID, 1u);
          if ( result >= 0 )
          {
            if ( LOBYTE(this->_pszAppID) )
              result = IStream_Write(pstm, (char *)&this->_pszAppID + 4, 4u);
            if ( result >= 0 )
            {
              result = IStream_Write(pstm, &this->_fInitializedOrientation, 1u);
              if ( result >= 0 && this->_fInitializedOrientation )
                return IStream_Write(pstm, &this->_orientation, 4u);
            }
          }
        }
      }
    }
  }
  return result;
}
