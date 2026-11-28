/*
 * XREFs of SHIsTimewarpEnabledForPath @ 0x18047B084
 * Callers:
 *     ?GetState@CHistoryCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x18021FED0 (-GetState@CHistoryCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 * Callees:
 *     IsFixedDrive @ 0x1801A10C8 (IsFixedDrive.c)
 */

__int64 __fastcall SHIsTimewarpEnabledForPath(const WCHAR *a1, _DWORD *a2)
{
  int v2; // ebx
  int v5; // edi
  bool v6; // zf
  __int64 result; // rax

  v2 = 0;
  *a2 = 0;
  v5 = 1;
  if ( PathIsNetworkPathW(a1) )
  {
    v6 = (unsigned int)SHGetRestriction(L"Software\\Policies\\Microsoft\\PreviousVersions", 0LL, L"DisableRemotePage") == 1;
  }
  else
  {
    if ( (unsigned int)SHGetRestriction(L"Software\\Policies\\Microsoft\\PreviousVersions", 0LL, L"DisableLocalPage") == 1 )
    {
LABEL_6:
      v5 = 0;
      goto LABEL_9;
    }
    v6 = (unsigned int)IsFixedDrive(a1) == 0;
  }
  if ( v6 )
    goto LABEL_6;
  if ( (unsigned int)SHGetRestriction(
                       L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
                       0LL,
                       L"NoPreviousVersionsPage") == 1 )
    v5 = 0;
LABEL_9:
  LOBYTE(v2) = v5 != 0;
  result = 0LL;
  *a2 = v2;
  return result;
}
