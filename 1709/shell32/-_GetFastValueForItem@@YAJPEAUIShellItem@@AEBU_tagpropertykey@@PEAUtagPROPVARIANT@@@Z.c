/*
 * XREFs of ?_GetFastValueForItem@@YAJPEAUIShellItem@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x180412A3C
 * Callers:
 *     ?Execute@CItemCommand@@UEAAJPEAUIInspectable@@@Z @ 0x180410AA0 (-Execute@CItemCommand@@UEAAJPEAUIInspectable@@@Z.c)
 *     GetUrlTargetForItem @ 0x18041340C (GetUrlTargetForItem.c)
 *     IsBrowserHistoryItem @ 0x180413498 (IsBrowserHistoryItem.c)
 * Callees:
 *     ??$GetFailIfEmpty@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x18003176C (--$GetFailIfEmpty@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpro.c)
 *     ?InitFromItem@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PEBU_tagpropertykey@@I@Z @ 0x1800318F8 (-InitFromItem@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEAAJPEAUIUnknown@@W4GETPROPERTYS.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F028 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 */

__int64 __fastcall _GetFastValueForItem(
        struct IShellItem *a1,
        const struct _tagpropertykey *a2,
        struct tagPROPVARIANT *a3)
{
  int FailIf; // ebx
  GUID fmtid; // xmm0
  GUID v8; // [rsp+30h] [rbp-48h] BYREF
  DWORD pid; // [rsp+40h] [rbp-38h]
  __int64 v10; // [rsp+50h] [rbp-28h] BYREF

  v10 = 0LL;
  *(_OWORD *)&a3->vt = 0uLL;
  a3->bstrblobVal.pData = 0LL;
  FailIf = wil::PropertyStoreHelperBase<IPropertyStore>::InitFromItem((__int64)&v10, a1, 8u, (__int64)a2, 1u);
  if ( FailIf >= 0 )
  {
    fmtid = a2->fmtid;
    pid = a2->pid;
    v8 = fmtid;
    FailIf = CPropertyStoreHelperBase<IPropertyStore>::GetFailIfEmpty<_tagpropertykey>(&v10, (__int64)&v8, a3);
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v10);
  return (unsigned int)FailIf;
}
