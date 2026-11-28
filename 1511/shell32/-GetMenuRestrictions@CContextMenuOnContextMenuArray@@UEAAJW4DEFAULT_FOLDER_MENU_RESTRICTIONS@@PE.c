/*
 * XREFs of ?GetMenuRestrictions@CContextMenuOnContextMenuArray@@UEAAJW4DEFAULT_FOLDER_MENU_RESTRICTIONS@@PEAW42@@Z @ 0x1804F4E40
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CContextMenuOnContextMenuArray::GetMenuRestrictions(
        CContextMenuOnContextMenuArray *this,
        unsigned int a2,
        enum DEFAULT_FOLDER_MENU_RESTRICTIONS *a3)
{
  __int64 i; // rsi
  enum DEFAULT_FOLDER_MENU_RESTRICTIONS v8; // [rsp+50h] [rbp+8h] BYREF
  __int64 v9; // [rsp+60h] [rbp+18h] BYREF

  *a3 = DFMR_DEFAULT;
  for ( i = 0LL; (unsigned int)i < *((_DWORD *)this + 6); i = (unsigned int)(i + 1) )
  {
    if ( (***((int (__fastcall ****)(_QWORD, GUID *, __int64 *))this + i + 7))(
           *((_QWORD *)this + i + 7),
           &GUID_7690aa79_f8fc_4615_a327_36f7d18f5d91,
           &v9) >= 0 )
    {
      if ( (*(int (__fastcall **)(__int64, _QWORD, enum DEFAULT_FOLDER_MENU_RESTRICTIONS *))(*(_QWORD *)v9 + 40LL))(
             v9,
             a2,
             &v8) >= 0 )
      {
        if ( (_DWORD)i )
          *a3 &= v8;
        else
          *a3 = v8;
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    }
  }
  return 0LL;
}
