/*
 * XREFs of ?_GetKind@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z @ 0x180427FC0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CFileSysItemString@@UEAA@XZ @ 0x180097FFC (--1CFileSysItemString@@UEAA@XZ.c)
 *     ??0CFileSysItemString@@QEAA@PEAVCFSFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEFBUIDFOLDER@@@Z @ 0x180161AC4 (--0CFileSysItemString@@QEAA@PEAVCFSFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEFBUIDFOLDER@@@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_EnsureKinds@CFileExtension@@IEAAJXZ @ 0x180461670 (-_EnsureKinds@CFileExtension@@IEAAJXZ.c)
 */

__int64 __fastcall CFSFolder::_GetKind(
        struct CFSFolder *a1,
        const struct _ITEMID_CHILD *a2,
        const struct IDFOLDER *a3,
        PROPVARIANT *ppropvar)
{
  HRESULT inited; // ebx
  _BYTE v7[16]; // [rsp+20h] [rbp-4B8h] BYREF
  PCWSTR psz; // [rsp+30h] [rbp-4A8h]

  CFileSysItemString::CFileSysItemString((CFileSysItemString *)v7, a1, a2, a3);
  *(_QWORD *)&ppropvar->vt = 0LL;
  ppropvar->hVal.QuadPart = 0LL;
  ppropvar->bstrblobVal.pData = 0LL;
  inited = CFileExtension::_EnsureKinds((CFileExtension *)v7);
  if ( inited >= 0 )
    inited = InitPropVariantFromStringAsVector(psz, ppropvar);
  CFileSysItemString::~CFileSysItemString((CFileSysItemString *)v7);
  return (unsigned int)inited;
}
