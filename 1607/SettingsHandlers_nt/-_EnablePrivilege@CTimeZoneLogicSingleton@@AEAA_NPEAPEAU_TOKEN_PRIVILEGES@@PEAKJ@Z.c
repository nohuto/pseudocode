/*
 * XREFs of ?_EnablePrivilege@CTimeZoneLogicSingleton@@AEAA_NPEAPEAU_TOKEN_PRIVILEGES@@PEAKJ@Z @ 0x1800FBFE4
 * Callers:
 *     ?_CanModifyTimeZone@CTimeZoneLogicSingleton@@AEAA_NXZ @ 0x1800FBF9C (-_CanModifyTimeZone@CTimeZoneLogicSingleton@@AEAA_NXZ.c)
 * Callees:
 *     <none>
 */

char __fastcall CTimeZoneLogicSingleton::_EnablePrivilege(
        CTimeZoneLogicSingleton *this,
        struct _TOKEN_PRIVILEGES **a2,
        unsigned int *a3)
{
  char v5; // si
  char *v6; // rax
  _TOKEN_PRIVILEGES *v7; // rbx
  struct _TOKEN_PRIVILEGES *v8; // rax
  HANDLE TokenHandle; // [rsp+58h] [rbp+10h] BYREF

  *a2 = 0LL;
  v5 = 0;
  if ( NtOpenProcessToken((HANDLE)0xFFFFFFFFFFFFFFFFLL, 0x28u, &TokenHandle) >= 0 )
  {
    v6 = (char *)LocalAlloc(0x40u, 0x64uLL);
    v7 = (_TOKEN_PRIVILEGES *)v6;
    if ( !v6 )
    {
LABEL_11:
      NtClose(TokenHandle);
      return v5;
    }
    *(_DWORD *)v6 = 1;
    *(_QWORD *)(v6 + 4) = 34LL;
    *((_DWORD *)v6 + 3) = 2;
    if ( *a2 || (v8 = (struct _TOKEN_PRIVILEGES *)LocalAlloc(0x40u, 0x64uLL), (*a2 = v8) != 0LL) )
    {
      if ( !NtAdjustPrivilegesToken(TokenHandle, 0, v7, 0x64u, *a2, a3) && *a3 <= 0x64 )
      {
        v5 = 1;
LABEL_10:
        LocalFree(v7);
        goto LABEL_11;
      }
      v5 = 0;
    }
    LocalFree(*a2);
    *a2 = 0LL;
    *a3 = 0;
    goto LABEL_10;
  }
  return v5;
}
