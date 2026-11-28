/*
 * XREFs of _GetActivationError @ 0x18019DE78
 * Callers:
 *     ?MaybeShowIfCriticalError@CActivationErrorPopupHost@@UEAAJJKPEBGPEAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z @ 0x18019D270 (-MaybeShowIfCriticalError@CActivationErrorPopupHost@@UEAAJJKPEBGPEAW4ACTIVATIONERROR_DISMISS_MET.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetActivationError(
        HRESULT hrError,
        PackageOrigin origin,
        const wchar_t *pszAppId,
        const ACTIVATIONERROR **ppError)
{
  unsigned int v5; // edi
  int v9; // ebx
  __int64 v10; // r14
  const wchar_t *v11; // r8
  PackageOrigin packageOrigin; // eax
  unsigned int v13; // edi
  __int64 v14; // rsi
  const wchar_t *v15; // r8
  PackageOrigin v16; // eax

  *ppError = 0LL;
  v5 = 0;
  v9 = -2147467259;
  do
  {
    if ( v5 >= 0x50 )
      break;
    v10 = v5;
    if ( c_rgActivationErrors[v10].hr == hrError )
    {
      v11 = c_rgActivationErrors[v10].pszAppId;
      if ( !v11 || pszAppId && CompareStringOrdinal(pszAppId, -1, v11, -1, 1) == 2 )
      {
        packageOrigin = c_rgActivationErrors[v10].packageOrigin;
        if ( packageOrigin == PackageOrigin_Unknown || origin == packageOrigin )
        {
          v9 = 0;
          *ppError = &c_rgActivationErrors[v10];
        }
      }
    }
    ++v5;
  }
  while ( v9 < 0 );
  if ( v9 < 0 && (hrError & 0xF000) == 0x8000 && (hrError & 0x1FFF0000) == 0x3F0000 && hrError < 0 )
  {
    v13 = 0;
    do
    {
      if ( v13 >= 0x50 )
        break;
      v14 = v13;
      if ( c_rgActivationErrors[v14].hr == -2143322111 )
      {
        v15 = c_rgActivationErrors[v14].pszAppId;
        if ( !v15 || pszAppId && CompareStringOrdinal(pszAppId, -1, v15, -1, 1) == 2 )
        {
          v16 = c_rgActivationErrors[v14].packageOrigin;
          if ( v16 == PackageOrigin_Unknown || origin == v16 )
          {
            v9 = 0;
            *ppError = &c_rgActivationErrors[v14];
          }
        }
      }
      ++v13;
    }
    while ( v9 < 0 );
  }
  return (unsigned int)v9;
}
