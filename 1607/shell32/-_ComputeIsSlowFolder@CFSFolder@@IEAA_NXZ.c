/*
 * XREFs of ?_ComputeIsSlowFolder@CFSFolder@@IEAA_NXZ @ 0x18043E020
 * Callers:
 *     ?GetAttributesOf@CFSFolder@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z @ 0x18019A8F0 (-GetAttributesOf@CFSFolder@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z.c)
 * Callees:
 *     ?Release@CMountPoint@@QEAAKXZ @ 0x1800AD268 (-Release@CMountPoint@@QEAAKXZ.c)
 *     ?GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z @ 0x1800AD404 (-GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z.c)
 *     ?_GetPath@CFSFolder@@IEAAJPEAGK@Z @ 0x18010B1E0 (-_GetPath@CFSFolder@@IEAAJPEAGK@Z.c)
 *     ?_Attributes@CFSFolder@@IEAAKXZ @ 0x1801742B4 (-_Attributes@CFSFolder@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?GetUNCPathSpeed@@YAKPEBG@Z @ 0x1802B4760 (-GetUNCPathSpeed@@YAKPEBG@Z.c)
 */

char __fastcall CFSFolder::_ComputeIsSlowFolder(CFSFolder *this)
{
  char v1; // bl
  __int16 v3; // bp
  CMountPoint *v4; // rsi
  CMountPoint *v6; // [rsp+20h] [rbp-238h] BYREF
  WCHAR pszPath[264]; // [rsp+30h] [rbp-228h] BYREF

  v1 = 0;
  if ( *((_DWORD *)this + 149) != 2 && (int)CFSFolder::_GetPath(this, pszPath) >= 0 )
  {
    v3 = CFSFolder::_Attributes(this);
    if ( PathIsUNCW(pszPath) )
    {
      return (v3 & 0x1000) != 0 || (unsigned int)GetUNCPathSpeed((char *)pszPath) - 1 <= 0x18F;
    }
    else if ( (int)CMountPoint::GetMountPoint(pszPath, 1u, &v6) >= 0 )
    {
      v4 = v6;
      if ( (*((_DWORD *)this + 149) == 1 || (*(unsigned int (__fastcall **)(CMountPoint *))(*(_QWORD *)v6 + 360LL))(v6))
        && ((v3 & 0x1000) != 0 || (*(unsigned int (__fastcall **)(CMountPoint *))(*(_QWORD *)v4 + 512LL))(v4)) )
      {
        v1 = 1;
      }
      CMountPoint::Release(v4);
    }
  }
  return v1;
}
