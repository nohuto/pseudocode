/*
 * XREFs of AssocGetDetailsOfPropKeyEx @ 0x180123F54
 * Callers:
 *     AssocGetDetailsOfPropKey @ 0x18000FE60 (AssocGetDetailsOfPropKey.c)
 *     ?GetInnateDetailsWithHandlerExceptions@CFSFolder@@UEAAJW4HANDLERFLAGS@@PEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAHPEAUtagPROPVARIANT@@@Z @ 0x180172850 (-GetInnateDetailsWithHandlerExceptions@CFSFolder@@UEAAJW4HANDLERFLAGS@@PEFBU_ITEMID_CHILD@@AEBU_.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180003100 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     _FindAssocPropKey @ 0x1801030F0 (_FindAssocPropKey.c)
 *     InitPropVariantFromStringEx @ 0x180123EA0 (InitPropVariantFromStringEx.c)
 *     SHGetUIObjectOfItem @ 0x1801240B8 (SHGetUIObjectOfItem.c)
 *     ?_GetAssocAt@@YAJPEAUIQueryAssociations@@KPEAPEAG@Z @ 0x1801439D8 (-_GetAssocAt@@YAJPEAUIQueryAssociations@@KPEAPEAG@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall AssocGetDetailsOfPropKeyEx(__int64 a1, __int64 a2, __int64 a3, PROPVARIANT *a4)
{
  int AssocPropKey; // ebx
  CFSFolder *v6; // r11
  void *v8; // rcx
  unsigned int v9; // [rsp+30h] [rbp-38h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-30h] BYREF
  struct IQueryAssociations *v11; // [rsp+40h] [rbp-28h] BYREF

  *(_QWORD *)&a4->vt = 0LL;
  a4->hVal.QuadPart = 0LL;
  a4->bstrblobVal.pData = 0LL;
  AssocPropKey = FindAssocPropKey(a3, &v9);
  if ( AssocPropKey >= 0 )
  {
    v11 = 0LL;
    AssocPropKey = SHGetUIObjectOfItem(v6, (__int64)&v11);
    if ( AssocPropKey >= 0 )
    {
      pv = 0LL;
      AssocPropKey = _GetAssocAt(v11, v9, (unsigned __int16 **)&pv);
      if ( AssocPropKey >= 0 )
        AssocPropKey = InitPropVariantFromStringEx((unsigned __int16 *)pv, 8LL, a4);
      v8 = pv;
      pv = 0LL;
      CoTaskMemFree(v8);
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v11);
  }
  return (unsigned int)AssocPropKey;
}
