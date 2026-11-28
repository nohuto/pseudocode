/*
 * XREFs of ?_CreateIDList@CHomeGroupUserShareEnumerator@@MEAAJPEAUIObjectWithOwner@@KPEAPEAU_ITEMID_CHILD@@@Z @ 0x18041B190
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?CreateItemFromData@CHomeGroupUserFolder@@QEAAJPEBGPEAUIUsersFilesDescription@@W4TRIBIT@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x18041A05C (-CreateItemFromData@CHomeGroupUserFolder@@QEAAJPEBGPEAUIUsersFilesDescription@@W4TRIBIT@@PEAPEAU.c)
 */

__int64 __fastcall CHomeGroupUserShareEnumerator::_CreateIDList(
        CHomeGroupUserShareEnumerator *this,
        struct IObjectWithOwner *a2,
        __int64 a3,
        struct _ITEMID_CHILD **a4)
{
  int ItemFromData; // ebx
  __int64 v8; // [rsp+30h] [rbp-28h] BYREF

  *a4 = 0LL;
  ItemFromData = (**(__int64 (__fastcall ***)(struct IObjectWithOwner *, GUID *, __int64 *))a2)(
                   a2,
                   &GUID_1e31cf5b_edc7_4a9a_8500_8ca0446b52e9,
                   &v8);
  if ( ItemFromData >= 0 )
  {
    ItemFromData = CHomeGroupUserFolder::CreateItemFromData(*((_QWORD *)this + 5), 0LL, v8, 0LL, a4);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return (unsigned int)ItemFromData;
}
