/*
 * XREFs of ?_ProcessEditChangeOnOK@CBrowseForFolder@@AEAAJH@Z @ 0x180292454
 * Callers:
 *     ?_OnOK@CBrowseForFolder@@AEAAHXZ @ 0x180291AF8 (-_OnOK@CBrowseForFolder@@AEAAHXZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHCreateItemFromParsingName @ 0x1801060A0 (SHCreateItemFromParsingName.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     _alloca_probe @ 0x180175380 (_alloca_probe.c)
 *     ?BFSFCallback@@YAHPEAUBFSF@@I_J@Z @ 0x18028F224 (-BFSFCallback@@YAHPEAUBFSF@@I_J@Z.c)
 *     ?_OfferToPrepPath@CBrowseForFolder@@AEAAJPEAGK@Z @ 0x180290F5C (-_OfferToPrepPath@CBrowseForFolder@@AEAAJPEAGK@Z.c)
 *     ?_OnPidlNavigation@CBrowseForFolder@@AEAAJPEAUIShellItem@@K@Z @ 0x180291BD0 (-_OnPidlNavigation@CBrowseForFolder@@AEAAJPEAUIShellItem@@K@Z.c)
 */

__int64 __fastcall CBrowseForFolder::_ProcessEditChangeOnOK(CBrowseForFolder *this)
{
  int v2; // esi
  IUnknown *v3; // rdx
  __int64 v4; // rax
  void *v5; // r8
  void *ppv; // [rsp+20h] [rbp-18A8h] BYREF
  CHAR pszDst[2096]; // [rsp+30h] [rbp-1898h] BYREF
  WCHAR pszPath[2088]; // [rsp+860h] [rbp-1068h] BYREF

  v2 = CBrowseForFolder::_OfferToPrepPath((HWND *)this, pszPath);
  if ( v2 >= 0 )
  {
    if ( SHCreateItemFromParsingName(pszPath, 0LL, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv) < 0 )
    {
      v4 = *((_QWORD *)this + 10);
      if ( (*(_BYTE *)(v4 + 40) & 0x20) != 0 )
      {
        if ( *(_DWORD *)(v4 + 116) )
        {
          v5 = pszPath;
        }
        else
        {
          SHUnicodeToAnsi(pszPath, pszDst, 2084);
          v5 = pszDst;
        }
        return (unsigned int)BFSFCallback(
                               *((struct BFSF **)this + 10),
                               (unsigned int)(*(_DWORD *)(*((_QWORD *)this + 10) + 116LL) != 0) + 3,
                               (__int64)v5) != 0
             ? 0x800704C7
             : 0;
      }
    }
    else
    {
      v3 = (IUnknown *)ppv;
      *((_DWORD *)this + 14) = 0;
      v2 = CBrowseForFolder::_OnPidlNavigation(this, v3, 13);
      if ( v2 >= 0 )
        *((_DWORD *)this + 14) = 0;
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
  }
  return (unsigned int)v2;
}
