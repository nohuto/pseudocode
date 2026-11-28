/*
 * XREFs of ?IShellItem_GetFilePlaceholderStatus@@YAJPEAUIShellItem@@PEAK@Z @ 0x1801E0A74
 * Callers:
 *     ?_IsFilePlaceholder@@YA_NPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z @ 0x1801E0F44 (-_IsFilePlaceholder@@YA_NPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EEDC (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsFileSystemItem@@YA_NPEAUIShellItem@@@Z @ 0x1800372C0 (-IsFileSystemItem@@YA_NPEAUIShellItem@@@Z.c)
 *     ??1?$ComPtr@UIPackage@StateRepository@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180049F04 (--1-$ComPtr@UIPackage@StateRepository@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ??$GetFailIfEmpty@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x1800AAEC0 (--$GetFailIfEmpty@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpro.c)
 *     ??0PropertyStoreHelper@wil@@QEAA@PEAUIPropertyStore@@@Z @ 0x180141094 (--0PropertyStoreHelper@wil@@QEAA@PEAUIPropertyStore@@@Z.c)
 *     ?InitFromItem@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PEBU_tagpropertykey@@I@Z @ 0x1801E0B98 (-InitFromItem@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEAAJPEAUIUnknown@@W4GETPROPERTYS.c)
 */

__int64 __fastcall IShellItem_GetFilePlaceholderStatus(struct IShellItem *a1, unsigned int *a2)
{
  struct IPropertyStore *v4; // rdx
  int v5; // eax
  int v6; // ebx
  unsigned __int64 v7; // r9
  __int64 v8; // rdx
  int FailIf; // edi
  PROPERTYKEY v11; // [rsp+30h] [rbp-40h] BYREF
  PROPVARIANT propvarIn; // [rsp+50h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]
  __int64 v14; // [rsp+98h] [rbp+28h] BYREF

  *a2 = 7;
  if ( IsFileSystemItem(a1) )
  {
    wil::PropertyStoreHelper::PropertyStoreHelper((wil::PropertyStoreHelper *)&v14, v4);
    v5 = wil::PropertyStoreHelperBase<IPropertyStore>::InitFromItem(&v14, a1, 8LL, &PKEY_FilePlaceholderStatus);
    v6 = v5;
    if ( v5 < 0 )
    {
      v7 = (unsigned int)v5;
      v8 = 196LL;
LABEL_14:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)v8,
        (__int64)"internal\\onecoreuapshell\\private\\inc\\itemutil.h",
        (const char *)v7);
      Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackage>::~ComPtr<Windows::Internal::StateRepository::IPackage>(&v14);
      return (unsigned int)v6;
    }
    *a2 = 0;
    v11 = PKEY_FilePlaceholderStatus;
    propvarIn.vt = 0;
    FailIf = CPropertyStoreHelperBase<IPropertyStore>::GetFailIfEmpty<_tagpropertykey>(&v14, (__int64)&v11, &propvarIn);
    if ( FailIf >= 0 )
    {
      *a2 = 0;
      if ( propvarIn.vt )
        FailIf = PropVariantToUInt32(&propvarIn, a2);
      else
        FailIf = -2147023728;
    }
    PropVariantClear(&propvarIn);
    if ( FailIf == -2147023728 )
      *a2 = 7;
    v6 = 0;
    if ( FailIf != -2147023728 )
      v6 = FailIf;
    if ( v6 < 0 )
    {
      v7 = (unsigned int)v6;
      v8 = 197LL;
      goto LABEL_14;
    }
    Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackage>::~ComPtr<Windows::Internal::StateRepository::IPackage>(&v14);
  }
  return 0LL;
}
