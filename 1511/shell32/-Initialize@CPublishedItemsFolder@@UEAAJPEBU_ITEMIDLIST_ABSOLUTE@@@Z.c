/*
 * XREFs of ?Initialize@CPublishedItemsFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1803B9A80
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x18007EC00 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x18011885C (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CPublishedItemsFolder::Initialize(
        CPublishedItemsFolder *this,
        const struct _ITEMIDLIST_ABSOLUTE *a2)
{
  char *v4; // rsi
  HRESULT Instance; // ebx
  IUnknown *v6; // r8
  char *v7; // rcx
  _QWORD v9[2]; // [rsp+30h] [rbp-39h] BYREF
  _QWORD v10[2]; // [rsp+40h] [rbp-29h] BYREF
  char v11; // [rsp+50h] [rbp-19h]
  int v12; // [rsp+54h] [rbp-15h]
  __int64 v13; // [rsp+58h] [rbp-11h]
  __int64 v14; // [rsp+60h] [rbp-9h]
  int v15; // [rsp+68h] [rbp-1h]
  __int64 v16; // [rsp+70h] [rbp+7h]
  int v17; // [rsp+78h] [rbp+Fh]
  char v18; // [rsp+7Ch] [rbp+13h]
  __int64 v19; // [rsp+80h] [rbp+17h]
  int v20; // [rsp+88h] [rbp+1Fh]

  CoTaskMemFree(*((LPVOID *)this + 14));
  SafeRelease<IShellItemArray>((__int64 *)this + 15);
  v4 = 0LL;
  Instance = SHILClone(a2, (struct _ITEMIDLIST_RELATIVE **)this + 14);
  if ( Instance >= 0 )
  {
    v6 = (IUnknown *)((char *)this + 8);
    if ( this == (CPublishedItemsFolder *)72 )
      v6 = 0LL;
    Instance = SHCoCreateInstance(
                 0LL,
                 &CLSID_RegFolder,
                 v6,
                 &GUID_00000000_0000_0000_c000_000000000046,
                 (void **)this + 16);
    if ( Instance >= 0 )
    {
      v10[1] = 0LL;
      v10[0] = L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\PublishedItems\\Namespace";
      v12 = 1;
      v7 = (char *)this + 8;
      v15 = 1;
      v11 = 117;
      v13 = 4LL;
      v14 = 0LL;
      v16 = 0LL;
      v17 = 0;
      v18 = 0;
      v19 = 0LL;
      v20 = 0;
      if ( this == (CPublishedItemsFolder *)72 )
        v7 = 0LL;
      Instance = SHWeakQueryInterface(v7, *((_QWORD *)this + 16), &GUID_94727de2_b2ed_41b5_9eb5_0939ea9d0efc, v9);
      if ( Instance >= 0 )
      {
        Instance = (*(__int64 (__fastcall **)(_QWORD, _QWORD *))(*(_QWORD *)v9[0] + 24LL))(v9[0], v10);
        if ( this != (CPublishedItemsFolder *)72 )
          v4 = (char *)this + 8;
        SHWeakReleaseInterface(v4, v9);
      }
    }
  }
  return (unsigned int)Instance;
}
