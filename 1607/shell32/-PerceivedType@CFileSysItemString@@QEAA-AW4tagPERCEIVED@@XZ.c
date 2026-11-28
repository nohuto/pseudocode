/*
 * XREFs of ?PerceivedType@CFileSysItemString@@QEAA?AW4tagPERCEIVED@@XZ @ 0x180175788
 * Callers:
 *     ?_GetPerceivedType@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z @ 0x18018F070 (-_GetPerceivedType@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z.c)
 * Callees:
 *     ?_SetFileClassInt@@YAXPEBGHH@Z @ 0x18008C7A8 (-_SetFileClassInt@@YAXPEBGHH@Z.c)
 *     ?_LookupFileClassInt@@YAHPEBGH@Z @ 0x1800C6DC0 (-_LookupFileClassInt@@YAHPEBGH@Z.c)
 *     ?Release@CFolderTypeDescription@@UEAAKXZ @ 0x180103360 (-Release@CFolderTypeDescription@@UEAAKXZ.c)
 *     SHGetFolderTypeDescription @ 0x18010AB50 (SHGetFolderTypeDescription.c)
 *     ?GetPerceivedType@CFolderTypeDescription@@UEAAJPEAW4tagPERCEIVED@@@Z @ 0x180158330 (-GetPerceivedType@CFolderTypeDescription@@UEAAJPEAW4tagPERCEIVED@@@Z.c)
 *     ?Class@CFileSysItemString@@UEAAPEBGXZ @ 0x180175750 (-Class@CFileSysItemString@@UEAAPEBGXZ.c)
 *     ?_EnsureFolderType@CFileSysItemString@@IEAAJXZ @ 0x1801761B4 (-_EnsureFolderType@CFileSysItemString@@IEAAJXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CFileSysItemString::PerceivedType(CFileSysItemString *this)
{
  const unsigned __int16 *v2; // rax
  const WCHAR *v3; // rax
  __int64 (__fastcall *v4)(CFolderTypeDescription *, enum tagPERCEIVED *); // rax
  void (*v5)(void); // rax
  PERCEIVED v7; // ebx
  const unsigned __int16 *v8; // rax
  CFolderTypeDescription *v9; // [rsp+20h] [rbp-20h] BYREF
  PERCEIVED ptype; // [rsp+28h] [rbp-18h] BYREF
  PERCEIVEDFLAG pflag; // [rsp+2Ch] [rbp-14h] BYREF

  v2 = CFileSysItemString::Class(this);
  ptype = (unsigned int)_LookupFileClassInt(v2, 2);
  if ( ptype )
    return (unsigned int)ptype;
  v3 = CFileSysItemString::Class(this);
  if ( AssocGetPerceivedType(v3, &ptype, &pflag, 0LL) >= 0 )
  {
    v7 = ptype;
LABEL_15:
    v8 = CFileSysItemString::Class(this);
    _SetFileClassInt(v8, 2, v7);
    return (unsigned int)ptype;
  }
  if ( (((*(_BYTE *)(*((_QWORD *)this + 73) + 2LL) & 0x37) - 49) & 0xFB) != 0 )
  {
    v7 = PERCEIVED_TYPE_UNSPECIFIED;
    ptype = PERCEIVED_TYPE_UNSPECIFIED;
    goto LABEL_15;
  }
  ptype = PERCEIVED_TYPE_FOLDER;
  if ( (int)CFileSysItemString::_EnsureFolderType(this) >= 0
    && (int)SHGetFolderTypeDescription(
              (struct _GUID *)((char *)this + 1156),
              &GUID_e2ba9629_b18f_4e3a_aba5_42d879e79c80,
              (void **)&v9) >= 0 )
  {
    v4 = *(__int64 (__fastcall **)(CFolderTypeDescription *, enum tagPERCEIVED *))(*(_QWORD *)v9 + 56LL);
    if ( v4 == CFolderTypeDescription::GetPerceivedType )
      CFolderTypeDescription::GetPerceivedType(v9, &ptype);
    else
      v4(v9, &ptype);
    v5 = *(void (**)(void))(*(_QWORD *)v9 + 16LL);
    if ( (char *)v5 == (char *)CFolderTypeDescription::Release )
      CFolderTypeDescription::Release(v9);
    else
      v5();
  }
  return (unsigned int)ptype;
}
