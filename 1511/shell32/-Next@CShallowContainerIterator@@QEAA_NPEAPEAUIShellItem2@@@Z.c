/*
 * XREFs of ?Next@CShallowContainerIterator@@QEAA_NPEAPEAUIShellItem2@@@Z @ 0x1804222F8
 * Callers:
 *     ?_ClearChildFolder@CFSFolder@@IEAAJPEBG@Z @ 0x180424020 (-_ClearChildFolder@CFSFolder@@IEAAJPEBG@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180014BA4 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??$_CreatePropertyBagBindCtx@K@@YAJPEAUIBindCtx@@PEBGKPEAPEAU0@@Z @ 0x18009BC38 (--$_CreatePropertyBagBindCtx@K@@YAJPEAUIBindCtx@@PEBGKPEAPEAU0@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?NextItem@CContainerIterator@@SAJPEAUIEnumShellItems@@PEAPEAUIShellItem2@@@Z @ 0x18036FB18 (-NextItem@CContainerIterator@@SAJPEAUIEnumShellItems@@PEAPEAUIShellItem2@@@Z.c)
 */

char __fastcall CShallowContainerIterator::Next(CShallowContainerIterator *this, struct IShellItem2 **a2)
{
  char v2; // si
  struct IEnumShellItems **v5; // r15
  int v6; // eax
  int v7; // eax
  LPBC v8; // rdi
  int Item; // eax
  struct IShellItem2 *v10; // rax
  LPBC ppbc; // [rsp+30h] [rbp-38h] BYREF

  v2 = 0;
  *a2 = 0LL;
  if ( !*(_DWORD *)this )
  {
    v5 = (struct IEnumShellItems **)((char *)this + 16);
    if ( !*((_QWORD *)this + 2) )
    {
      if ( *((_QWORD *)this + 1) )
      {
        v6 = _CreatePropertyBagBindCtx<unsigned long>(0LL, L"SHCONTF", *((_DWORD *)this + 6), &ppbc);
        *(_DWORD *)this = v6;
        if ( v6 >= 0 )
        {
          v7 = (*(__int64 (__fastcall **)(_QWORD, LPBC, const GUID *, GUID *, struct IEnumShellItems **))(**((_QWORD **)this + 1) + 24LL))(
                 *((_QWORD *)this + 1),
                 ppbc,
                 &BHID_EnumItems,
                 &GUID_70629033_e363_4a28_a567_0db78006e6d7,
                 v5);
          v8 = ppbc;
          *(_DWORD *)this = v7;
          ((void (__fastcall *)(LPBC))v8->lpVtbl->Release)(v8);
        }
      }
      else
      {
        *(_DWORD *)this = 1;
      }
    }
    if ( !*(_DWORD *)this )
    {
      Item = CContainerIterator::NextItem(*v5, (struct IShellItem2 **)&ppbc);
      *(_DWORD *)this = Item;
      if ( !Item )
      {
        v10 = (struct IShellItem2 *)ppbc;
        ppbc = 0LL;
        v2 = 1;
        *a2 = v10;
        SafeRelease<IUpdatableItemSet>((__int64 *)&ppbc);
      }
    }
  }
  return v2;
}
