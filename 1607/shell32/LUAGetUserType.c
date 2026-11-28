/*
 * XREFs of LUAGetUserType @ 0x18008CD78
 * Callers:
 *     ?TaskCondEval_IsUserAdmin@@YAJPEAUINamedPropertyStore@@PEAH@Z @ 0x18001AA60 (-TaskCondEval_IsUserAdmin@@YAJPEAUINamedPropertyStore@@PEAH@Z.c)
 *     IsElevationRequired @ 0x18014F8C0 (IsElevationRequired.c)
 *     ?_HandleUnmarkedLegacyCPL@@YAHPEAUHWND__@@PEBUCPLEXECINFO@@PEBGHPEAH@Z @ 0x1802B6514 (-_HandleUnmarkedLegacyCPL@@YAHPEAUHWND__@@PEBUCPLEXECINFO@@PEBGHPEAH@Z.c)
 * Callees:
 *     LUAIsUIAToken @ 0x18008CE3C (LUAIsUIAToken.c)
 *     LUAIsElevatedToken @ 0x18008CE8C (LUAIsElevatedToken.c)
 */

__int64 __fastcall LUAGetUserType(__int64 a1, int *a2)
{
  NTSTATUS v3; // ebx
  HANDLE v4; // rsi
  int v6; // ecx
  __int64 v7; // [rsp+40h] [rbp+8h] BYREF
  int v8; // [rsp+50h] [rbp+18h]
  HANDLE TokenHandle; // [rsp+58h] [rbp+20h] BYREF

  v7 = a1;
  TokenHandle = 0LL;
  v3 = NtOpenThreadToken((HANDLE)0xFFFFFFFFFFFFFFFELL, 8u, 0, &TokenHandle);
  if ( v3 == -1073741700 )
    v3 = NtOpenProcessToken((HANDLE)0xFFFFFFFFFFFFFFFFLL, 8u, &TokenHandle);
  if ( v3 >= 0 )
  {
    v4 = TokenHandle;
    v3 = LUAIsElevatedToken(TokenHandle);
    if ( v3 >= 0 )
    {
      *a2 = (_DWORD)v7 ? 0 : 2 - (v8 != 0);
      v3 = LUAIsUIAToken(TokenHandle, &v7);
      if ( v3 >= 0 )
      {
        if ( (_DWORD)v7 )
        {
          v6 = *a2;
          if ( (unsigned int)(*a2 - 16) > 2 )
            v6 += 16;
          *a2 = v6;
        }
      }
    }
    if ( v4 )
      NtClose(v4);
  }
  return (unsigned int)v3;
}
