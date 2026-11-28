/*
 * XREFs of ?_ComputeIsSlowFolder@CFSFolder@@IEAA_NXZ @ 0x180424578
 * Callers:
 *     ?GetAttributesOf@CFSFolder@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z @ 0x18015E070 (-GetAttributesOf@CFSFolder@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z.c)
 * Callees:
 *     ?_GetPath@CFSFolder@@IEAAJPEAGK@Z @ 0x1800573C8 (-_GetPath@CFSFolder@@IEAAJPEAGK@Z.c)
 *     ?Release@CMountPoint@@QEAAKXZ @ 0x1800AEE2C (-Release@CMountPoint@@QEAAKXZ.c)
 *     ?GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z @ 0x1800AEF7C (-GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?GetUNCPathSpeed@@YAKPEBG@Z @ 0x180255BEC (-GetUNCPathSpeed@@YAKPEBG@Z.c)
 *     ?_Attributes@CFSFolder@@IEAAKXZ @ 0x180423D5C (-_Attributes@CFSFolder@@IEAAKXZ.c)
 */

char __fastcall CFSFolder::_ComputeIsSlowFolder(CFSFolder *this)
{
  char v1; // di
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
    else if ( (int)CMountPoint::GetMountPoint((__int64)pszPath, 1u, &v6) >= 0 )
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
