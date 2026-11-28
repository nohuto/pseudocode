/*
 * XREFs of ?_GetDiscretionaryShareItemAt@CPublishedItemEnumerator@@AEAAJKPEAPEAUIPublishedItemDescription@@@Z @ 0x1803BAD84
 * Callers:
 *     ?_GetItemDescAt@CPublishedItemEnumerator@@AEAAJKHPEAPEAUIPublishedItemDescription@@@Z @ 0x1803BB16C (-_GetItemDescAt@CPublishedItemEnumerator@@AEAAJKHPEAPEAUIPublishedItemDescription@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?HasSharedItemsForCurrentUser@CDiscretionaryShareHelper@@QEAA_NPEAUIUnknown@@@Z @ 0x1802D6AE8 (-HasSharedItemsForCurrentUser@CDiscretionaryShareHelper@@QEAA_NPEAUIUnknown@@@Z.c)
 *     AreItemsEqualByPath @ 0x1804F7670 (AreItemsEqualByPath.c)
 */

__int64 __fastcall CPublishedItemEnumerator::_GetDiscretionaryShareItemAt(
        CPublishedItemEnumerator *this,
        unsigned int a2,
        struct IPublishedItemDescription **a3)
{
  int v5; // esi
  bool HasSharedItemsForCurrentUser; // r15
  unsigned int v7; // r14d
  struct IUnknown *v9; // [rsp+20h] [rbp-30h] BYREF
  __int64 v10; // [rsp+28h] [rbp-28h] BYREF
  __int64 v11; // [rsp+30h] [rbp-20h] BYREF
  __int64 v12; // [rsp+38h] [rbp-18h] BYREF

  *a3 = 0LL;
  v5 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, GUID *, struct IUnknown **))(**((_QWORD **)this + 8) + 112LL))(
         *((_QWORD *)this + 8),
         a2,
         &GUID_c31d5a4b_88a3_4308_8f8d_e30a64ea46ce,
         &v9);
  if ( v5 >= 0 )
  {
    HasSharedItemsForCurrentUser = CDiscretionaryShareHelper::HasSharedItemsForCurrentUser(
                                     (CPublishedItemEnumerator *)((char *)this + 80),
                                     v9);
    if ( HasSharedItemsForCurrentUser )
    {
      v5 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))v9->lpVtbl[1].Release)(
             v9,
             &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
             &v12);
      if ( v5 < 0 )
      {
LABEL_17:
        ((void (__fastcall *)(struct IUnknown *))v9->lpVtbl->Release)(v9);
        return (unsigned int)v5;
      }
      v7 = 0;
      do
      {
        if ( !HasSharedItemsForCurrentUser || v7 >= *((_DWORD *)this + 10) )
          break;
        v5 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, GUID *, __int64 *))(**((_QWORD **)this + 8) + 80LL))(
               *((_QWORD *)this + 8),
               v7,
               &GUID_c31d5a4b_88a3_4308_8f8d_e30a64ea46ce,
               &v11);
        if ( v5 >= 0 )
        {
          v5 = (*(__int64 (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v11 + 40LL))(
                 v11,
                 &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                 &v10);
          if ( v5 >= 0 )
          {
            HasSharedItemsForCurrentUser = (unsigned int)AreItemsEqualByPath(v10, v12) == 0;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
        }
        ++v7;
      }
      while ( v5 >= 0 );
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
    }
    if ( v5 >= 0 )
    {
      if ( HasSharedItemsForCurrentUser )
        v5 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, struct IPublishedItemDescription **))v9->lpVtbl->QueryInterface)(
               v9,
               &GUID_c31d5a4b_88a3_4308_8f8d_e30a64ea46ce,
               a3);
      else
        v5 = -2147467259;
    }
    goto LABEL_17;
  }
  return (unsigned int)v5;
}
