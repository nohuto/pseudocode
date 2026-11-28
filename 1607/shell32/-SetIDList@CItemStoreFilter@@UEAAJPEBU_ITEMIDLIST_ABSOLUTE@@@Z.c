/*
 * XREFs of ?SetIDList@CItemStoreFilter@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180074FC0
 * Callers:
 *     ?Initialize@CItemStoreFilter@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIObjectCollection@@@Z @ 0x18007507C (-Initialize@CItemStoreFilter@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIObjectCollection@@@Z.c)
 * Callees:
 *     ?FreeFilterArray@@YAXPEAPEAUIFilterCondition@@I@Z @ 0x1800752A0 (-FreeFilterArray@@YAXPEAPEAUIFilterCondition@@I@Z.c)
 *     ?SHGetFiltersFromIDList@@YAJPEFBU_ITEMID_CHILD@@PEAPEAPEAUIFilterCondition@@PEAI@Z @ 0x180075358 (-SHGetFiltersFromIDList@@YAJPEFBU_ITEMID_CHILD@@PEAPEAPEAUIFilterCondition@@PEAI@Z.c)
 *     ILFindLastID @ 0x180101E80 (ILFindLastID.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18014CE04 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x18026575C (-CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CItemStoreFilter::SetIDList(CItemStoreFilter *this, const ITEMIDLIST *a2)
{
  const struct _ITEMID_CHILD *ID; // rax
  const struct _GUID *v4; // rdx
  int v5; // edi
  unsigned int v6; // ebx
  struct IFilterCondition **v7; // r14
  __int64 v9; // rsi
  int v10; // eax
  struct IFilterCondition **v11; // [rsp+20h] [rbp-20h] BYREF
  void *v12; // [rsp+28h] [rbp-18h] BYREF
  IUnknown *punk; // [rsp+30h] [rbp-10h] BYREF

  punk = 0LL;
  ID = (const struct _ITEMID_CHILD *)ILFindLastID(a2);
  v5 = SHGetFiltersFromIDList(ID, &v11, (unsigned int *)&v12);
  if ( v5 >= 0 )
  {
    v6 = (unsigned int)v12;
    v5 = 0;
    v7 = v11;
    if ( (_DWORD)v12 )
    {
      v5 = CEnumerableObjectCollection::CreateInstance(4, v4, &v12);
      if ( v5 >= 0 )
      {
        v9 = 0LL;
        do
        {
          if ( (unsigned int)v9 >= v6 )
            break;
          v10 = (*(__int64 (__fastcall **)(void *, struct IFilterCondition *))(*(_QWORD *)v12 + 40LL))(v12, v7[v9]);
          v9 = (unsigned int)(v9 + 1);
          v5 = v10;
        }
        while ( v10 >= 0 );
        if ( v5 >= 0 )
          v5 = (**(__int64 (__fastcall ***)(void *, GUID *, IUnknown **))v12)(
                 v12,
                 &GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
                 &punk);
        (*(void (__fastcall **)(void *))(*(_QWORD *)v12 + 16LL))(v12);
      }
    }
    FreeFilterArray(v7, v6);
    if ( v5 >= 0 )
    {
      AcquireSRWLockExclusive((PSRWLOCK)this + 3);
      IUnknown_Set((IUnknown **)this + 4, punk);
      ReleaseSRWLockExclusive((PSRWLOCK)this + 3);
    }
  }
  SafeRelease<IUpdatableItemSet>(&punk);
  return (unsigned int)v5;
}
