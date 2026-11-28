/*
 * XREFs of ?GetValue@CBriefcasePropertyStore@@UEAAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x180253C70
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ?GetDetailsEx@CBriefcase@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x180253D60 (-GetDetailsEx@CBriefcase@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z.c)
 */

__int64 __fastcall CBriefcasePropertyStore::GetValue(
        CBriefcasePropertyStore *this,
        const struct _tagpropertykey *a2,
        struct tagPROPVARIANT *a3)
{
  HRESULT Details; // ebx
  DWORD pid; // ecx
  __int64 v7; // rax
  __int64 v8; // rax
  __int64 v9; // rcx
  VARIANT pVar; // [rsp+20h] [rbp-38h] BYREF

  *(_QWORD *)&a3->vt = 0LL;
  a3->hVal.QuadPart = 0LL;
  a3->bstrblobVal.pData = 0LL;
  Details = 0;
  pid = a2->pid;
  if ( pid == 2 )
  {
    v7 = *(_QWORD *)&a2->fmtid.Data1 - PKEY_Sync_CopyIn;
    if ( *(_QWORD *)&a2->fmtid.Data1 == PKEY_Sync_CopyIn )
      v7 = *(_QWORD *)a2->fmtid.Data4 + 0x4FA962CDD46FB36BLL;
    if ( !v7 )
      goto LABEL_9;
  }
  if ( pid == 9 )
  {
    v8 = *(_QWORD *)&a2->fmtid.Data1 - *(_QWORD *)&PKEY_Status.fmtid.Data1;
    if ( *(_QWORD *)&a2->fmtid.Data1 == *(_QWORD *)&PKEY_Status.fmtid.Data1 )
      v8 = *(_QWORD *)a2->fmtid.Data4 - *(_QWORD *)PKEY_Status.fmtid.Data4;
    if ( !v8 )
    {
LABEL_9:
      v9 = *((_QWORD *)this + 3);
      memset(&pVar, 0, sizeof(pVar));
      Details = CBriefcase::GetDetailsEx((CBriefcase *)(v9 + 48), *((const struct _ITEMID_CHILD **)this + 4), a2, &pVar);
      if ( Details >= 0 )
      {
        Details = VariantToPropVariant(&pVar, a3);
        VariantClear(&pVar);
      }
    }
  }
  return (unsigned int)Details;
}
