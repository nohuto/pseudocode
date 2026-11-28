/*
 * XREFs of ?_GetTypeName@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z @ 0x18042B100
 * Callers:
 *     <none>
 * Callees:
 *     ??1CFileSysItemString@@UEAA@XZ @ 0x180097FFC (--1CFileSysItemString@@UEAA@XZ.c)
 *     ?InitPropVariantFromStringEx@@YAJPEBGGPEAUtagPROPVARIANT@@@Z @ 0x1800AA470 (-InitPropVariantFromStringEx@@YAJPEBGGPEAUtagPROPVARIANT@@@Z.c)
 *     ?GetTypeName@CFileExtension@@QEAAJPEAGK@Z @ 0x1800E1D90 (-GetTypeName@CFileExtension@@QEAAJPEAGK@Z.c)
 *     ??0CFileSysItemString@@QEAA@PEAVCFSFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEFBUIDFOLDER@@@Z @ 0x180161AC4 (--0CFileSysItemString@@QEAA@PEAVCFSFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEFBUIDFOLDER@@@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CFSFolder::_GetTypeName(
        struct CFSFolder *a1,
        const struct _ITEMID_CHILD *a2,
        const struct IDFOLDER *a3,
        struct tagPROPVARIANT *a4)
{
  int TypeName; // ebx
  _BYTE v7[1184]; // [rsp+20h] [rbp-6C8h] BYREF
  unsigned __int16 Source[264]; // [rsp+4C0h] [rbp-228h] BYREF

  CFileSysItemString::CFileSysItemString((CFileSysItemString *)v7, a1, a2, a3);
  TypeName = CFileExtension::GetTypeName((CFileExtension *)v7, Source);
  if ( TypeName >= 0 )
    TypeName = InitPropVariantFromStringEx(Source, 8LL, a4);
  CFileSysItemString::~CFileSysItemString((CFileSysItemString *)v7);
  return (unsigned int)TypeName;
}
