/*
 * XREFs of ?_GetDescriptionID@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z @ 0x18043ED20
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetJunctionClsid@CFSFolder@@IEAAHPEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAU_GUID@@@Z @ 0x18016E910 (-_GetJunctionClsid@CFSFolder@@IEAAHPEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAU_GUID@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

HRESULT __fastcall CFSFolder::_GetDescriptionID(
        struct CFSFolder *this,
        const struct _ITEMID_CHILD *a2,
        const struct IDFOLDER *a3,
        struct tagPROPVARIANT *a4)
{
  int v6; // eax
  char v7; // cl
  int v8; // ecx
  _QWORD pv[2]; // [rsp+20h] [rbp-28h] BYREF
  int v11; // [rsp+30h] [rbp-18h]

  pv[0] = 0LL;
  pv[1] = 0LL;
  v11 = 0;
  v6 = *((_DWORD *)this + 131);
  v7 = 0;
  if ( v6 )
  {
    LODWORD(pv[0]) = v6;
  }
  else
  {
    if ( a2 && *(_WORD *)a2 > 2u )
      v7 = *((_BYTE *)a2 + 2);
    v8 = (v7 & 0x43 | 0x30) - 49;
    if ( v8 )
    {
      if ( v8 == 1 )
        LODWORD(pv[0]) = 2;
      else
        LODWORD(pv[0]) = 4;
    }
    else
    {
      LODWORD(pv[0]) = 3;
    }
  }
  CFSFolder::_GetJunctionClsid(this, a2, a3, (struct _GUID *)((char *)pv + 4));
  return InitPropVariantFromBuffer(pv, 0x14u, a4);
}
