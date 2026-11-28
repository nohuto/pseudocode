/*
 * XREFs of ?_GetIndexAndVersion@CListViewHost@@AEAAJPEAUIItem@@PEAI1@Z @ 0x180444A5C
 * Callers:
 *     ?OnItemMoved@CListViewHost@@UEAAJPEAUIItem@@0@Z @ 0x180442440 (-OnItemMoved@CListViewHost@@UEAAJPEAUIItem@@0@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CListViewHost::_GetIndexAndVersion(
        CListViewHost *this,
        __int64 (__fastcall ***a2)(struct IItem *, GUID *, __int64 *),
        unsigned int *a3,
        unsigned int *a4)
{
  __int64 (__fastcall **v4)(struct IItem *, GUID *, __int64 *); // rax
  int v7; // esi
  __int64 v9; // [rsp+20h] [rbp-38h] BYREF

  v4 = *a2;
  v9 = 0LL;
  v7 = (*v4)((struct IItem *)a2, &GUID_4e506848_39a0_4f04_8b96_428fb9d1b523, &v9);
  if ( v7 >= 0 )
    v7 = (*(__int64 (__fastcall **)(__int64, unsigned int *, unsigned int *))(*(_QWORD *)v9 + 24LL))(v9, a3, a4);
  if ( v9 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  return (unsigned int)v7;
}
