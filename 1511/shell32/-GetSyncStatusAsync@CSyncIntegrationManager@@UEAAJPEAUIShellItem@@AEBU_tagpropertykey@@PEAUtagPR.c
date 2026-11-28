/*
 * XREFs of ?GetSyncStatusAsync@CSyncIntegrationManager@@UEAAJPEAUIShellItem@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x180583900
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHGetIDListFromObject @ 0x180106740 (SHGetIDListFromObject.c)
 */

__int64 __fastcall CSyncIntegrationManager::GetSyncStatusAsync(
        CSyncIntegrationManager *this,
        IUnknown *a2,
        const struct _tagpropertykey *a3,
        struct tagPROPVARIANT *a4)
{
  HRESULT v7; // ebx
  __int64 v8; // r8
  LPVOID pv; // [rsp+30h] [rbp-18h] BYREF

  *(_QWORD *)&a4->vt = 0LL;
  a4->hVal.QuadPart = 0LL;
  a4->bstrblobVal.pData = 0LL;
  v7 = SHGetIDListFromObject(a2, (LPITEMIDLIST *)&pv);
  if ( v7 >= 0 )
  {
    LOBYTE(v8) = 1;
    v7 = (*(__int64 (__fastcall **)(char *, LPVOID, __int64, const struct _tagpropertykey *, struct tagPROPVARIANT *))(*((_QWORD *)this + 1) + 40LL))(
           (char *)this + 8,
           pv,
           v8,
           a3,
           a4);
    CoTaskMemFree(pv);
  }
  return (unsigned int)v7;
}
