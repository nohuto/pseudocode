/*
 * XREFs of ?_GetItemDescAt@CPublishedItemEnumerator@@AEAAJKHPEAPEAUIPublishedItemDescription@@@Z @ 0x1803BB16C
 * Callers:
 *     ?Next@CPublishedItemEnumerator@@UEAAJKPEAPEAU_ITEMID_CHILD@@PEAK@Z @ 0x1803B9DE0 (-Next@CPublishedItemEnumerator@@UEAAJKPEAPEAU_ITEMID_CHILD@@PEAK@Z.c)
 *     ?ShouldShow@CPublishedItemEnumerator@@UEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMID_CHILD@@@Z @ 0x1803BA130 (-ShouldShow@CPublishedItemEnumerator@@UEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITE.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_GetDiscretionaryShareItemAt@CPublishedItemEnumerator@@AEAAJKPEAPEAUIPublishedItemDescription@@@Z @ 0x1803BAD84 (-_GetDiscretionaryShareItemAt@CPublishedItemEnumerator@@AEAAJKPEAPEAUIPublishedItemDescription@@.c)
 */

__int64 __fastcall CPublishedItemEnumerator::_GetItemDescAt(
        CPublishedItemEnumerator *this,
        unsigned int a2,
        __int64 a3,
        struct IPublishedItemDescription **a4)
{
  int DiscretionaryShareItemAt; // eax
  int v7; // esi
  struct IPublishedItemDescription *v9; // [rsp+20h] [rbp-48h] BYREF
  __int64 v10; // [rsp+28h] [rbp-40h] BYREF
  DWORD Status; // [rsp+30h] [rbp-38h] BYREF

  *a4 = 0LL;
  if ( a2 >= *((_DWORD *)this + 10) )
    DiscretionaryShareItemAt = CPublishedItemEnumerator::_GetDiscretionaryShareItemAt(
                                 this,
                                 a2 - *((_DWORD *)this + 10),
                                 &v9);
  else
    DiscretionaryShareItemAt = (*(__int64 (__fastcall **)(_QWORD, _QWORD, GUID *, struct IPublishedItemDescription **))(**((_QWORD **)this + 8) + 80LL))(
                                 *((_QWORD *)this + 8),
                                 a2,
                                 &GUID_c31d5a4b_88a3_4308_8f8d_e30a64ea46ce,
                                 &v9);
  v7 = DiscretionaryShareItemAt;
  if ( DiscretionaryShareItemAt >= 0 )
  {
    v7 = (*(__int64 (__fastcall **)(struct IPublishedItemDescription *, GUID *, __int64 *))(*(_QWORD *)v9 + 40LL))(
           v9,
           &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
           &v10);
    if ( v7 >= 0 )
    {
      v7 = (*(__int64 (__fastcall **)(__int64, __int64, DWORD *))(*(_QWORD *)v10 + 48LL))(v10, 0x20000000LL, &Status);
      if ( v7 >= 0 )
      {
        if ( (*((_BYTE *)this + 32) & 0x40) != 0 && (Status & 0x20000000) == 0
          || (*((_BYTE *)this + 32) & 0x20) != 0 && (Status & 0x20000000) != 0 )
        {
          v7 = (**(__int64 (__fastcall ***)(struct IPublishedItemDescription *, GUID *, struct IPublishedItemDescription **))v9)(
                 v9,
                 &GUID_c31d5a4b_88a3_4308_8f8d_e30a64ea46ce,
                 a4);
        }
        else
        {
          v7 = 1;
        }
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    }
    (*(void (__fastcall **)(struct IPublishedItemDescription *))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return (unsigned int)v7;
}
