/*
 * XREFs of ?GetDetailsEx@CBriefcase@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x180253D60
 * Callers:
 *     ?GetValue@CBriefcasePropertyStore@@UEAAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x180253C70 (-GetValue@CBriefcasePropertyStore@@UEAAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z.c)
 * Callees:
 *     ?InitVariantFromString@@YAJPEBGPEAUtagVARIANT@@@Z @ 0x18007D3C4 (-InitVariantFromString@@YAJPEBGPEAUtagVARIANT@@@Z.c)
 *     ?_CopyName@CFSFolder@@IEAAPEAGPEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAGI@Z @ 0x18016FF8C (-_CopyName@CFSFolder@@IEAAPEAGPEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAGI@Z.c)
 *     ?_IsValidID@CFSFolder@@IEAAPEFBUIDFOLDER@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180170010 (-_IsValidID@CFSFolder@@IEAAPEFBUIDFOLDER@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?GetDetailsEx@CFSFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x180171520 (-GetDetailsEx@CFSFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?_EnsureBriefcaseStorage@CBriefcase@@AEAAJPEAUHWND__@@@Z @ 0x1803DE384 (-_EnsureBriefcaseStorage@CBriefcase@@AEAAJPEAUHWND__@@@Z.c)
 *     ?_ReleaseBriefcaseStorage@CBriefcase@@AEAAJXZ @ 0x1803DE6BC (-_ReleaseBriefcaseStorage@CBriefcase@@AEAAJXZ.c)
 */

__int64 __fastcall CBriefcase::GetDetailsEx(
        CBriefcase *this,
        const struct _ITEMID_CHILD *a2,
        const struct _tagpropertykey *a3,
        struct tagVARIANT *a4)
{
  CFSFolder *pid; // rcx
  int inited; // edi
  __int64 v10; // rax
  __int64 v11; // rax
  const struct IDFOLDER *v12; // rbp
  __int64 v13; // rax
  __int64 v14; // r8
  unsigned __int16 v16[264]; // [rsp+30h] [rbp-468h] BYREF
  unsigned __int16 v17[264]; // [rsp+240h] [rbp-258h] BYREF

  pid = (CFSFolder *)a3->pid;
  inited = -2147467259;
  if ( (_DWORD)pid == 2 )
  {
    v10 = *(_QWORD *)&a3->fmtid.Data1 - PKEY_Sync_CopyIn;
    if ( *(_QWORD *)&a3->fmtid.Data1 == PKEY_Sync_CopyIn )
      v10 = *(_QWORD *)a3->fmtid.Data4 + 0x4FA962CDD46FB36BLL;
    if ( !v10 )
      goto LABEL_9;
  }
  if ( (_DWORD)pid != 9 )
    return (unsigned int)CFSFolder::GetDetailsEx(this, a2, a3, a4);
  v11 = *(_QWORD *)&a3->fmtid.Data1 - *(_QWORD *)&PKEY_Status.fmtid.Data1;
  if ( *(_QWORD *)&a3->fmtid.Data1 == *(_QWORD *)&PKEY_Status.fmtid.Data1 )
    v11 = *(_QWORD *)a3->fmtid.Data4 - *(_QWORD *)PKEY_Status.fmtid.Data4;
  if ( v11 )
  {
    return (unsigned int)CFSFolder::GetDetailsEx(this, a2, a3, a4);
  }
  else
  {
LABEL_9:
    v12 = CFSFolder::_IsValidID(pid, a2, (const struct _HIDDENITEMID *)a3);
    if ( v12 )
    {
      inited = CBriefcase::_EnsureBriefcaseStorage((CBriefcase *)((char *)this - 48), 0LL);
      if ( inited >= 0 )
      {
        CFSFolder::_CopyName((CBriefcase *)((char *)this - 48), a2, v12, v16);
        if ( a3->pid != 2 )
          goto LABEL_15;
        v13 = *(_QWORD *)&a3->fmtid.Data1 - PKEY_Sync_CopyIn;
        if ( *(_QWORD *)&a3->fmtid.Data1 == PKEY_Sync_CopyIn )
          v13 = *(_QWORD *)a3->fmtid.Data4 + 0x4FA962CDD46FB36BLL;
        v14 = 2LL;
        if ( v13 )
LABEL_15:
          v14 = 3LL;
        (*(void (__fastcall **)(_QWORD, unsigned __int16 *, __int64, __int64, unsigned __int16 *))(**((_QWORD **)this + 115)
                                                                                                 + 64LL))(
          *((_QWORD *)this + 115),
          v16,
          v14,
          260LL,
          v17);
        inited = InitVariantFromString(v17, a4);
        CBriefcase::_ReleaseBriefcaseStorage((CBriefcase *)((char *)this - 48));
      }
    }
  }
  return (unsigned int)inited;
}
