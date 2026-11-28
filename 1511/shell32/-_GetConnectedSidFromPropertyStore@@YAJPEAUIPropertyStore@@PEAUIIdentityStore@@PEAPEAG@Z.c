/*
 * XREFs of ?_GetConnectedSidFromPropertyStore@@YAJPEAUIPropertyStore@@PEAUIIdentityStore@@PEAPEAG@Z @ 0x1805792A0
 * Callers:
 *     ?GetConnectedSidFromSid@@YAJPEBGPEAPEAG@Z @ 0x180578E6C (-GetConnectedSidFromSid@@YAJPEBGPEAPEAG@Z.c)
 *     ?GetPropStoreForConnectedUser@@YAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x180578F64 (-GetPropStoreForConnectedUser@@YAJPEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetConnectedSids@@YAJW4_IdentityType@@PEAPEAPEAGPEAK@Z @ 0x18057945C (-_GetConnectedSids@@YAJW4_IdentityType@@PEAPEAPEAGPEAK@Z.c)
 * Callees:
 *     ??$GetGUID@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAU_GUID@@@Z @ 0x18002BE74 (--$GetGUID@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertyke.c)
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ @ 0x1800B8F64 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800E10C8 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     LocalFree_0 @ 0x1801666D0 (LocalFree_0.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x1802A7FEC (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 */

__int64 __fastcall _GetConnectedSidFromPropertyStore(
        struct IPropertyStore *a1,
        struct IIdentityStore *a2,
        unsigned __int16 **a3)
{
  signed int v5; // ebx
  struct IIdentityStoreVtbl *lpVtbl; // rax
  signed int v7; // eax
  unsigned __int16 v8; // r15
  PSID v9; // rdi
  unsigned __int16 v11; // [rsp+30h] [rbp-39h] BYREF
  struct IPropertyStore *v12; // [rsp+38h] [rbp-31h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-29h] BYREF
  PSID Sid; // [rsp+48h] [rbp-21h] BYREF
  PROPERTYKEY v15; // [rsp+50h] [rbp-19h] BYREF
  GUID fmtid; // [rsp+70h] [rbp+7h] BYREF
  DWORD pid; // [rsp+80h] [rbp+17h]

  v12 = a1;
  *a3 = 0LL;
  if ( a1 )
    ((void (__fastcall *)(struct IPropertyStore *))a1->lpVtbl->AddRef)(a1);
  pid = PKEY_Identity_UniqueID.pid;
  fmtid = PKEY_Identity_UniqueID.fmtid;
  v5 = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
         &v12,
         (__int128 *)&fmtid,
         (unsigned __int16 **)&pv);
  if ( v5 >= 0 )
  {
    v15 = PKEY_Identity_ProviderID;
    v5 = CPropertyStoreHelperBase<IPropertyStore>::GetGUID<_tagpropertykey>((__int64)&v12, (__int128 *)&v15, &fmtid);
    if ( v5 >= 0 )
    {
      lpVtbl = a2->lpVtbl;
      v11 = 0;
      v7 = ((__int64 (__fastcall *)(struct IIdentityStore *, LPVOID, GUID *, _QWORD, _QWORD, unsigned __int16 *))lpVtbl->ConvertToSid)(
             a2,
             pv,
             &fmtid,
             0LL,
             0LL,
             &v11);
      v5 = v7;
      if ( (int)(v7 + 0x80000000) < 0 || v7 == -2147024774 )
      {
        v8 = v11;
        v5 = CTLocalAllocPolicy::Alloc((void *)0x80000000LL, 64, v11, &Sid);
        if ( v5 >= 0 )
        {
          v9 = Sid;
          v5 = ((__int64 (__fastcall *)(struct IIdentityStore *, LPVOID, GUID *, _QWORD, PSID, unsigned __int16 *))a2->lpVtbl->ConvertToSid)(
                 a2,
                 pv,
                 &fmtid,
                 v8,
                 Sid,
                 &v11);
          if ( v5 >= 0 )
            v5 = !ConvertSidToStringSidW(v9, a3) ? 0x80004005 : 0;
          LocalFree_0(v9);
        }
      }
    }
    CoTaskMemFree(pv);
  }
  CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore(&v12);
  return (unsigned int)v5;
}
