/*
 * XREFs of ?_GetNetworkLocation@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z @ 0x180440290
 * Callers:
 *     <none>
 * Callees:
 *     ?SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z @ 0x180101C34 (-SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z.c)
 *     InitPropVariantFromStringEx @ 0x180123EA0 (InitPropVariantFromStringEx.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?SHMapUrlToZone@@YAJPEBGPEAUIUnknown@@KPEAK@Z @ 0x180285378 (-SHMapUrlToZone@@YAJPEBGPEAUIUnknown@@KPEAK@Z.c)
 *     ?LinkGetIDList@@YAJPEAUIShellLinkW@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18043C5E0 (-LinkGetIDList@@YAJPEAUIShellLinkW@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 */

__int64 __fastcall CFSFolder::_GetNetworkLocation(
        struct CFSFolder *a1,
        const struct _ITEMID_CHILD *a2,
        const struct IDFOLDER *a3,
        struct tagPROPVARIANT *a4)
{
  int IDList; // ebx
  struct IUnknown *v6; // rdx
  UINT v7; // edx
  LPVOID pv; // [rsp+40h] [rbp-C0h] BYREF
  struct IShellLinkW *v10; // [rsp+48h] [rbp-B8h] BYREF
  const struct _ITEMID_CHILD *v11; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v12; // [rsp+58h] [rbp-A8h] BYREF
  WCHAR Buffer[264]; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int16 v14[264]; // [rsp+270h] [rbp+170h] BYREF

  v11 = a2;
  IDList = (*(__int64 (__fastcall **)(char *, _QWORD, __int64, const struct _ITEMID_CHILD **, GUID *, _QWORD, struct IShellLinkW **))(*((_QWORD *)a1 + 6) + 80LL))(
             (char *)a1 + 48,
             0LL,
             1LL,
             &v11,
             &GUID_000214f9_0000_0000_c000_000000000046,
             0LL,
             &v10);
  if ( IDList >= 0 )
  {
    IDList = LinkGetIDList(v10, (struct _ITEMIDLIST_ABSOLUTE **)&pv);
    if ( IDList < 0 )
    {
LABEL_12:
      ((void (__fastcall *)(struct IShellLinkW *))v10->lpVtbl->Release)(v10);
      return (unsigned int)IDList;
    }
    IDList = SHGetNameAndFlagsW((LPCITEMIDLIST)pv, 0x8000u, v14, 0x104u, 0LL);
    if ( IDList >= 0 )
    {
      IDList = SHMapUrlToZone(v14, v6, 1u, &v12);
      if ( IDList >= 0 )
      {
        if ( v12 <= 1 )
        {
          v7 = 4263;
          goto LABEL_10;
        }
        if ( v12 == 3 )
        {
          v7 = 4262;
LABEL_10:
          LoadStringW(g_hinst, v7, Buffer, 260);
          IDList = InitPropVariantFromStringEx(Buffer, 8LL, a4);
          goto LABEL_11;
        }
        *(_QWORD *)&a4->vt = 0LL;
        a4->hVal.QuadPart = 0LL;
        a4->bstrblobVal.pData = 0LL;
        IDList = 1;
      }
    }
LABEL_11:
    CoTaskMemFree(pv);
    goto LABEL_12;
  }
  return (unsigned int)IDList;
}
