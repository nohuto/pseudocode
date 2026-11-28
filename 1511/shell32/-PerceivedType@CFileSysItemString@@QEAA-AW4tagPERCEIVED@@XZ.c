/*
 * XREFs of ?PerceivedType@CFileSysItemString@@QEAA?AW4tagPERCEIVED@@XZ @ 0x18046082C
 * Callers:
 *     ?_GetPerceivedType@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z @ 0x1804294A0 (-_GetPerceivedType@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z.c)
 * Callees:
 *     ?_LookupFileClassInt@@YAHPEBGH@Z @ 0x18000D1BC (-_LookupFileClassInt@@YAHPEBGH@Z.c)
 *     ?Class@CFileSysItemString@@UEAAPEBGXZ @ 0x180098260 (-Class@CFileSysItemString@@UEAAPEBGXZ.c)
 *     SHGetFolderTypeDescription @ 0x1800984D0 (SHGetFolderTypeDescription.c)
 *     ?_SetFileClassInt@@YAXPEBGHH@Z @ 0x1800B9768 (-_SetFileClassInt@@YAXPEBGHH@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_EnsureFolderType@CFileSysItemString@@IEAAJXZ @ 0x18046123C (-_EnsureFolderType@CFileSysItemString@@IEAAJXZ.c)
 */

__int64 __fastcall CFileSysItemString::PerceivedType(CFileSysItemString *this)
{
  const unsigned __int16 *v2; // rax
  const WCHAR *v3; // rax
  PERCEIVED v4; // ebx
  const unsigned __int16 *v5; // rax
  void *v7; // [rsp+20h] [rbp-28h] BYREF
  PERCEIVED ptype; // [rsp+28h] [rbp-20h] BYREF
  PERCEIVEDFLAG pflag; // [rsp+2Ch] [rbp-1Ch] BYREF

  v2 = CFileSysItemString::Class(this);
  ptype = (unsigned int)_LookupFileClassInt(v2, 2);
  if ( ptype == PERCEIVED_TYPE_UNKNOWN )
  {
    v3 = CFileSysItemString::Class(this);
    if ( AssocGetPerceivedType(v3, &ptype, &pflag, 0LL) >= 0 )
    {
      v4 = ptype;
LABEL_9:
      v5 = CFileSysItemString::Class(this);
      _SetFileClassInt(v5, 2, v4);
      return (unsigned int)ptype;
    }
    if ( (((*(_BYTE *)(*((_QWORD *)this + 73) + 2LL) & 0x37) - 49) & 0xFB) != 0 )
    {
      v4 = PERCEIVED_TYPE_UNSPECIFIED;
      ptype = PERCEIVED_TYPE_UNSPECIFIED;
      goto LABEL_9;
    }
    ptype = PERCEIVED_TYPE_FOLDER;
    if ( (int)CFileSysItemString::_EnsureFolderType(this) >= 0
      && (int)SHGetFolderTypeDescription(
                (struct _GUID *)((char *)this + 1156),
                &GUID_e2ba9629_b18f_4e3a_aba5_42d879e79c80,
                &v7) >= 0 )
    {
      (*(void (__fastcall **)(void *, PERCEIVED *))(*(_QWORD *)v7 + 56LL))(v7, &ptype);
      (*(void (__fastcall **)(void *))(*(_QWORD *)v7 + 16LL))(v7);
    }
  }
  return (unsigned int)ptype;
}
