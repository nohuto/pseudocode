/*
 * XREFs of ?Initialize@CPublishedItemsFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1802D8C60
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18002FFD8 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1800C4748 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CPublishedItemsFolder::Initialize(
        CPublishedItemsFolder *this,
        const struct _ITEMIDLIST_ABSOLUTE *a2)
{
  HRESULT Instance; // ebx
  __int64 v5; // rdx
  _QWORD v7[2]; // [rsp+30h] [rbp-29h] BYREF
  _QWORD v8[2]; // [rsp+40h] [rbp-19h] BYREF
  char v9; // [rsp+50h] [rbp-9h]
  int v10; // [rsp+54h] [rbp-5h]
  int v11; // [rsp+58h] [rbp-1h]
  int v12; // [rsp+5Ch] [rbp+3h]
  __int64 v13; // [rsp+60h] [rbp+7h]
  int v14; // [rsp+68h] [rbp+Fh]
  __int64 v15; // [rsp+70h] [rbp+17h]
  int v16; // [rsp+78h] [rbp+1Fh]
  char v17; // [rsp+7Ch] [rbp+23h]
  __int64 v18; // [rsp+80h] [rbp+27h]
  int v19; // [rsp+88h] [rbp+2Fh]

  CoTaskMemFree(*((LPVOID *)this + 14));
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 15);
  Instance = SHILClone(a2, (struct _ITEMIDLIST_RELATIVE **)this + 14);
  if ( Instance >= 0 )
  {
    Instance = SHCoCreateInstance(
                 0LL,
                 &CLSID_RegFolder,
                 (IUnknown *)(((unsigned __int64)this + 8) & -(__int64)(this != (CPublishedItemsFolder *)72)),
                 &GUID_00000000_0000_0000_c000_000000000046,
                 (void **)this + 16);
    if ( Instance >= 0 )
    {
      v8[1] = 0LL;
      v12 = 0;
      v13 = 0LL;
      v15 = 0LL;
      v16 = 0;
      v18 = 0LL;
      v19 = 0;
      v5 = *((_QWORD *)this + 16);
      v8[0] = L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\PublishedItems\\Namespace";
      v10 = 1;
      v14 = 1;
      v9 = 117;
      v11 = 4;
      v17 = 0;
      Instance = SHWeakQueryInterface(
                   ((unsigned __int64)this + 8) & -(__int64)(this != (CPublishedItemsFolder *)72),
                   v5,
                   &GUID_94727de2_b2ed_41b5_9eb5_0939ea9d0efc,
                   v7);
      if ( Instance >= 0 )
      {
        Instance = (*(__int64 (__fastcall **)(_QWORD, _QWORD *))(*(_QWORD *)v7[0] + 24LL))(v7[0], v8);
        SHWeakReleaseInterface(((unsigned __int64)this + 8) & -(__int64)(this != (CPublishedItemsFolder *)72), v7);
      }
    }
  }
  return (unsigned int)Instance;
}
