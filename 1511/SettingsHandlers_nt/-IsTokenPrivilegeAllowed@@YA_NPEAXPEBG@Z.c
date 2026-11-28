/*
 * XREFs of ?IsTokenPrivilegeAllowed@@YA_NPEAXPEBG@Z @ 0x18021CA6C
 * Callers:
 *     ?_Initialize@CStartupSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x18019FF54 (-_Initialize@CStartupSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ??$SHQueryToken@U_TOKEN_PRIVILEGES@@@@YAJPEAXW4_TOKEN_INFORMATION_CLASS@@HPEAPEAU_TOKEN_PRIVILEGES@@@Z @ 0x18021C834 (--$SHQueryToken@U_TOKEN_PRIVILEGES@@@@YAJPEAXW4_TOKEN_INFORMATION_CLASS@@HPEAPEAU_TOKEN_PRIVILEG.c)
 */

bool __fastcall IsTokenPrivilegeAllowed(void *a1, const unsigned __int16 *a2)
{
  bool v2; // bl
  __int64 v3; // rdx
  void *v4; // rcx
  DWORD v5; // r8d
  __int64 v6; // r8
  HLOCAL hMem; // [rsp+30h] [rbp+8h] BYREF
  _LUID Luid; // [rsp+38h] [rbp+10h] BYREF

  Luid = (_LUID)a2;
  hMem = a1;
  v2 = 0;
  if ( LookupPrivilegeValueW(0LL, L"SeShutdownPrivilege", &Luid)
    && (int)SHQueryToken<_TOKEN_PRIVILEGES>(v4, v3, v5, &hMem) >= 0 )
  {
    v6 = 0LL;
    do
    {
      if ( (unsigned int)v6 >= *(_DWORD *)hMem )
        break;
      v2 = Luid.LowPart == *((_DWORD *)hMem + 3 * v6 + 1) && Luid.HighPart == *((_DWORD *)hMem + 3 * v6 + 2);
      v6 = (unsigned int)(v6 + 1);
    }
    while ( !v2 );
    LocalFree(hMem);
  }
  return v2;
}
