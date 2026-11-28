/*
 * XREFs of ?GetValue@CBitBucketPropertyStore@@UEAAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x180353140
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ?GetDetailsEx@CBitBucket@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x1802566C0 (-GetDetailsEx@CBitBucket@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z.c)
 */

__int64 __fastcall CBitBucketPropertyStore::GetValue(
        CBitBucketPropertyStore *this,
        const struct _tagpropertykey *a2,
        struct tagPROPVARIANT *a3)
{
  int Details; // ebx
  DWORD pid; // r9d
  int v8; // r8d
  __int64 **i; // rdx
  __int64 *v10; // rcx
  __int64 v11; // rax
  const struct _ITEMID_CHILD *v12; // rdx
  unsigned __int64 v13; // rcx
  VARIANT pVar; // [rsp+20h] [rbp-28h] BYREF

  Details = 0;
  *(_QWORD *)&a3->vt = 0LL;
  a3->hVal.QuadPart = 0LL;
  a3->bstrblobVal.pData = 0LL;
  pid = a2->pid;
  v8 = 0;
  for ( i = off_1805D6A50; ; ++i )
  {
    v10 = *i;
    if ( pid == *((_DWORD *)*i + 4) )
    {
      v11 = *(_QWORD *)&a2->fmtid.Data1 - *v10;
      if ( *(_QWORD *)&a2->fmtid.Data1 == *v10 )
        v11 = *(_QWORD *)a2->fmtid.Data4 - v10[1];
      if ( !v11 )
        break;
    }
    if ( (unsigned __int64)++v8 >= 6 )
      return (unsigned int)Details;
  }
  v12 = (const struct _ITEMID_CHILD *)*((_QWORD *)this + 4);
  v13 = *((_QWORD *)this + 3) + 8LL;
  memset(&pVar, 0, sizeof(pVar));
  Details = CBitBucket::GetDetailsEx(v13, v12, a2, &pVar);
  if ( Details >= 0 )
  {
    Details = VariantToPropVariant(&pVar, a3);
    VariantClear(&pVar);
  }
  return (unsigned int)Details;
}
