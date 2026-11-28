/*
 * XREFs of ?_GetAssocKeyValue@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@AEBU_tagpropertykey@@PEAHPEAUtagPROPVARIANT@@@Z @ 0x180096F6C
 * Callers:
 *     ?GetInnateDetailsWithHandlerExceptions@CFSFolder@@UEAAJW4HANDLERFLAGS@@PEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAHPEAUtagPROPVARIANT@@@Z @ 0x1804208D0 (-GetInnateDetailsWithHandlerExceptions@CFSFolder@@UEAAJW4HANDLERFLAGS@@PEFBU_ITEMID_CHILD@@AEBU_.c)
 * Callees:
 *     ??1CFileSysItemString@@UEAA@XZ @ 0x180097FFC (--1CFileSysItemString@@UEAA@XZ.c)
 *     ?Class@CFileSysItemString@@UEAAPEBGXZ @ 0x180098260 (-Class@CFileSysItemString@@UEAAPEBGXZ.c)
 *     _FindAssocPropKey @ 0x18013055C (_FindAssocPropKey.c)
 *     ??0CFileSysItemString@@QEAA@PEAVCFSFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEFBUIDFOLDER@@@Z @ 0x180161AC4 (--0CFileSysItemString@@QEAA@PEAVCFSFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEFBUIDFOLDER@@@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     CachePropListByClass @ 0x180243A54 (CachePropListByClass.c)
 *     LookupCachedPropListByClass @ 0x180245A70 (LookupCachedPropListByClass.c)
 *     AssocGetDetailsOfPropKeyEx @ 0x18025010C (AssocGetDetailsOfPropKeyEx.c)
 */

__int64 __fastcall CFSFolder::_GetAssocKeyValue(
        CFSFolder *this,
        const struct _ITEMID_CHILD *a2,
        const struct IDFOLDER *a3,
        const struct _tagpropertykey *a4,
        int *a5,
        struct tagPROPVARIANT *a6)
{
  int DetailsOfPropKey; // ebx
  int AssocPropKey; // eax
  _DWORD *v12; // r11
  int v13; // esi
  const unsigned __int16 *v14; // rax
  char *v15; // rcx
  unsigned __int16 *v16; // rax
  _BYTE v18[16]; // [rsp+20h] [rbp-4F8h] BYREF
  _BYTE v19[24]; // [rsp+30h] [rbp-4E8h] BYREF
  __int16 v20; // [rsp+48h] [rbp-4D0h]

  DetailsOfPropKey = -2147467259;
  AssocPropKey = FindAssocPropKey(a4, v18);
  *v12 = AssocPropKey >= 0;
  if ( AssocPropKey >= 0 )
  {
    CFileSysItemString::CFileSysItemString((CFileSysItemString *)v19, this, a2, a3);
    if ( v20 )
    {
      v13 = 0;
    }
    else
    {
      v13 = 1;
      v14 = CFileSysItemString::Class((CFileSysItemString *)v19);
      DetailsOfPropKey = LookupCachedPropListByClass(v14, a4, a6);
      if ( DetailsOfPropKey >= 0 )
      {
LABEL_9:
        CFileSysItemString::~CFileSysItemString((CFileSysItemString *)v19);
        return (unsigned int)DetailsOfPropKey;
      }
    }
    v15 = (char *)this + 48;
    if ( !this )
      v15 = 0LL;
    DetailsOfPropKey = AssocGetDetailsOfPropKeyEx(v15, a2, a4, a6);
    if ( DetailsOfPropKey >= 0 && v13 )
    {
      v16 = (unsigned __int16 *)CFileSysItemString::Class((CFileSysItemString *)v19);
      CachePropListByClass(v16);
    }
    goto LABEL_9;
  }
  return (unsigned int)DetailsOfPropKey;
}
