/*
 * XREFs of ?GetValue@CCDBurnFolderPropertyStore@@UEAAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x180381E40
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ?GetDetailsEx@CMergedFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x180259050 (-GetDetailsEx@CMergedFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z.c)
 */

__int64 __fastcall CCDBurnFolderPropertyStore::GetValue(
        CCDBurnFolderPropertyStore *this,
        const struct _tagpropertykey *a2,
        struct tagPROPVARIANT *a3)
{
  int Details; // ebx
  __int64 v5; // rax
  VARIANT pVar; // [rsp+20h] [rbp-38h] BYREF

  *(_QWORD *)&a3->vt = 0LL;
  a3->hVal.QuadPart = 0LL;
  Details = 0;
  a3->bstrblobVal.pData = 0LL;
  if ( a2->pid == PKEY_WhichFolder.pid )
  {
    v5 = *(_QWORD *)&a2->fmtid.Data1 - *(_QWORD *)&PKEY_WhichFolder.fmtid.Data1;
    if ( *(_QWORD *)&a2->fmtid.Data1 == *(_QWORD *)&PKEY_WhichFolder.fmtid.Data1 )
      v5 = *(_QWORD *)a2->fmtid.Data4 - *(_QWORD *)PKEY_WhichFolder.fmtid.Data4;
    if ( !v5 )
    {
      memset(&pVar, 0, sizeof(pVar));
      Details = CMergedFolder::GetDetailsEx(
                  *((LPCITEMIDLIST **)this + 3),
                  *((const struct _ITEMID_CHILD **)this + 4),
                  a2,
                  &pVar);
      if ( Details >= 0 )
      {
        Details = VariantToPropVariant(&pVar, a3);
        VariantClear(&pVar);
      }
    }
  }
  return (unsigned int)Details;
}
