/*
 * XREFs of ?_GetConnectedSidFromPropertyStore@@YAJPEAUIPropertyStore@@PEAUIIdentityStore@@PEAPEAG@Z @ 0x1802D801C
 * Callers:
 *     ?_GetConnectedSids@@YAJW4_IdentityType@@PEAPEAPEAGPEAK@Z @ 0x1802D81F8 (-_GetConnectedSids@@YAJW4_IdentityType@@PEAPEAPEAGPEAK@Z.c)
 *     ?GetConnectedSidFromSid@@YAJPEBGPEAPEAG@Z @ 0x1804BDDDC (-GetConnectedSidFromSid@@YAJPEBGPEAPEAG@Z.c)
 *     ?GetPropStoreForConnectedUser@@YAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x1804BDE9C (-GetPropStoreForConnectedUser@@YAJPEBGAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??$GetFailIfEmpty@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x18003176C (--$GetFailIfEmpty@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpro.c)
 *     ??$GetString@U_tagpropertykey@@@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x180031A5C (--$GetString@U_tagpropertykey@@@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagprope.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F028 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800BC9A8 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall _GetConnectedSidFromPropertyStore(
        struct IPropertyStore *a1,
        struct IIdentityStore *a2,
        unsigned __int16 **a3)
{
  signed int FailIf; // ebx
  struct IIdentityStoreVtbl *lpVtbl; // rax
  signed int v7; // eax
  unsigned __int16 v8; // r15
  PSID v9; // rdi
  LPVOID pv; // [rsp+40h] [rbp-59h] BYREF
  struct IPropertyStore *v12; // [rsp+48h] [rbp-51h] BYREF
  PSID Sid; // [rsp+50h] [rbp-49h] BYREF
  PROPERTYKEY v14; // [rsp+60h] [rbp-39h] BYREF
  _WORD v15[8]; // [rsp+80h] [rbp-19h] BYREF
  PROPERTYKEY v16; // [rsp+90h] [rbp-9h] BYREF
  PROPVARIANT pvar; // [rsp+B0h] [rbp+17h] BYREF

  v12 = a1;
  *a3 = 0LL;
  if ( a1 )
    ((void (__fastcall *)(struct IPropertyStore *))a1->lpVtbl->AddRef)(a1);
  v16 = PKEY_Identity_UniqueID;
  FailIf = wil::PropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
             &v12,
             (__int128 *)&v16,
             (LARGE_INTEGER *)&pv);
  if ( FailIf >= 0 )
  {
    pvar.vt = 0;
    v16.fmtid = GUID_NULL;
    v14 = PKEY_Identity_ProviderID;
    FailIf = CPropertyStoreHelperBase<IPropertyStore>::GetFailIfEmpty<_tagpropertykey>(&v12, (__int64)&v14, &pvar);
    if ( FailIf >= 0 )
    {
      if ( pvar.vt == 72 )
        v16.fmtid = *(GUID *)pvar.hVal.QuadPart;
      else
        FailIf = -2147352571;
    }
    PropVariantClear(&pvar);
    if ( FailIf >= 0 )
    {
      lpVtbl = a2->lpVtbl;
      v15[0] = 0;
      v7 = ((__int64 (__fastcall *)(struct IIdentityStore *, LPVOID, PROPERTYKEY *, _QWORD, _QWORD, _WORD *))lpVtbl->ConvertToSid)(
             a2,
             pv,
             &v16,
             0LL,
             0LL,
             v15);
      FailIf = v7;
      if ( (int)(v7 + 0x80000000) < 0 || v7 == -2147024774 )
      {
        v8 = v15[0];
        FailIf = CTLocalAllocPolicy::Alloc((void *)0x80000000LL, 64, v15[0], &Sid);
        if ( FailIf >= 0 )
        {
          v9 = Sid;
          FailIf = ((__int64 (__fastcall *)(struct IIdentityStore *, LPVOID, PROPERTYKEY *, _QWORD, PSID, _WORD *))a2->lpVtbl->ConvertToSid)(
                     a2,
                     pv,
                     &v16,
                     v8,
                     Sid,
                     v15);
          if ( FailIf >= 0 )
            FailIf = !ConvertSidToStringSidW(v9, a3) ? 0x80004005 : 0;
          LocalFree(v9);
        }
      }
    }
    CoTaskMemFree(pv);
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v12);
  return (unsigned int)FailIf;
}
