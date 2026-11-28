/*
 * XREFs of ?SetIDList@CItemStoreFilter@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1801157E0
 * Callers:
 *     ?Initialize@CItemStoreFilter@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIObjectCollection@@@Z @ 0x1801156D0 (-Initialize@CItemStoreFilter@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIObjectCollection@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z @ 0x18006AFD8 (--$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x18007EC00 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ILFindLastID @ 0x180111F20 (ILFindLastID.c)
 *     SHGetFiltersFromIDList @ 0x180112F0C (SHGetFiltersFromIDList.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x180503840 (-CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CItemStoreFilter::SetIDList(CItemStoreFilter *this, const ITEMIDLIST *a2)
{
  const ITEMIDLIST *ID; // rax
  const struct _GUID *v4; // rdx
  int v5; // esi
  __int64 *v6; // r15
  __int64 v8; // r12
  int v9; // eax
  __int64 v10; // rdi
  __int64 *v11; // rbx
  unsigned int v12; // [rsp+20h] [rbp-20h] BYREF
  LPVOID pv; // [rsp+28h] [rbp-18h] BYREF
  IUnknown *punk; // [rsp+30h] [rbp-10h] BYREF

  punk = 0LL;
  ID = ILFindLastID(a2);
  v5 = SHGetFiltersFromIDList(ID, (__int64 **)&pv, &v12);
  if ( v5 >= 0 )
  {
    v6 = (__int64 *)pv;
    v5 = 0;
    if ( v12 )
    {
      v5 = CEnumerableObjectCollection::CreateInstance(4, v4, &pv);
      if ( v5 >= 0 )
      {
        v8 = 0LL;
        do
        {
          if ( (unsigned int)v8 >= v12 )
            break;
          v9 = (*(__int64 (__fastcall **)(LPVOID, __int64))(*(_QWORD *)pv + 40LL))(pv, v6[v8]);
          v8 = (unsigned int)(v8 + 1);
          v5 = v9;
        }
        while ( v9 >= 0 );
        if ( v5 >= 0 )
          v5 = (**(__int64 (__fastcall ***)(LPVOID, GUID *, IUnknown **))pv)(
                 pv,
                 &GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
                 &punk);
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)pv + 16LL))(pv);
      }
    }
    if ( v6 )
    {
      if ( v12 )
      {
        v10 = v12;
        v11 = v6;
        do
        {
          SafeRelease<IShellItemArray>(v11++);
          --v10;
        }
        while ( v10 );
      }
      CoTaskMemFree(v6);
    }
    if ( v5 >= 0 )
    {
      AcquireSRWLockExclusive((PSRWLOCK)this + 3);
      IUnknown_Set((IUnknown **)this + 4, punk);
      ReleaseSRWLockExclusive((PSRWLOCK)this + 3);
    }
  }
  SafeRelease<IShellFolder3>((__int64 *)&punk);
  return (unsigned int)v5;
}
