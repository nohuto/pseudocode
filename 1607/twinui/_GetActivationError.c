/*
 * XREFs of _GetActivationError @ 0x18028412C
 * Callers:
 *     ?MaybeShowIfCriticalError@CActivationErrorPopupHost@@UEAAJJKPEBGPEAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z @ 0x1802835B0 (-MaybeShowIfCriticalError@CActivationErrorPopupHost@@UEAAJJKPEBGPEAW4ACTIVATIONERROR_DISMISS_MET.c)
 *     _CheckActivationErrorPopupRemediationActionAvailable @ 0x180283DA0 (_CheckActivationErrorPopupRemediationActionAvailable.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetActivationError(int a1, int a2, const WCHAR *a3, _QWORD *a4)
{
  unsigned int v5; // esi
  int v9; // ebx
  __int64 v10; // r14
  const WCHAR *v11; // r8
  int v12; // eax
  unsigned int v13; // edi
  __int64 v14; // rsi
  const WCHAR *v15; // r8
  int v16; // eax

  *a4 = 0LL;
  v5 = 0;
  v9 = -2147467259;
  do
  {
    if ( v5 >= 0x1D )
      break;
    v10 = 120LL * v5;
    if ( *(_DWORD *)((char *)&unk_18077A0B0 + v10) == a1 )
    {
      v11 = *(const WCHAR **)((char *)&unk_18077A0B0 + v10 + 8);
      if ( !v11 || a3 && CompareStringOrdinal(a3, -1, v11, -1, 1) == 2 )
      {
        v12 = *(_DWORD *)((char *)&unk_18077A0B0 + v10 + 4);
        if ( !v12 || a2 == v12 )
        {
          v9 = 0;
          *a4 = (char *)&unk_18077A0B0 + v10;
        }
      }
    }
    ++v5;
  }
  while ( v9 < 0 );
  if ( v9 < 0 && (a1 & 0xF000) == 0x8000 && (a1 & 0x1FFF0000) == 0x3F0000 && a1 < 0 )
  {
    v13 = 0;
    do
    {
      if ( v13 >= 0x1D )
        break;
      v14 = 120LL * v13;
      if ( *(_DWORD *)((char *)&unk_18077A0B0 + v14) == -2143322111 )
      {
        v15 = *(const WCHAR **)((char *)&unk_18077A0B0 + v14 + 8);
        if ( !v15 || a3 && CompareStringOrdinal(a3, -1, v15, -1, 1) == 2 )
        {
          v16 = *(_DWORD *)((char *)&unk_18077A0B0 + v14 + 4);
          if ( !v16 || a2 == v16 )
          {
            v9 = 0;
            *a4 = (char *)&unk_18077A0B0 + v14;
          }
        }
      }
      ++v13;
    }
    while ( v9 < 0 );
  }
  return (unsigned int)v9;
}
