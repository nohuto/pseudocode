/*
 * XREFs of ?_ItemName@CFolderItem@@AEAAJIPEAPEAG@Z @ 0x180534AD0
 * Callers:
 *     ?get_Name@CFolderItem@@UEAAJPEAPEAG@Z @ 0x180534F80 (-get_Name@CFolderItem@@UEAAJPEAPEAG@Z.c)
 *     ?get_Path@CFolderItem@@UEAAJPEAPEAG@Z @ 0x1805350D0 (-get_Path@CFolderItem@@UEAAJPEAPEAG@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

HRESULT __fastcall CFolderItem::_ItemName(LPCITEMIDLIST *this, unsigned int a2, unsigned __int16 **a3)
{
  unsigned __int16 *v6; // rax
  STRRET pstr; // [rsp+20h] [rbp-148h] BYREF

  if ( !a3 )
    return -2147024809;
  *a3 = 0LL;
  if ( (*(int (__fastcall **)(_QWORD, LPCITEMIDLIST, _QWORD, STRRET *))(**(_QWORD **)this[11][34].mkid.abID + 88LL))(
         *(_QWORD *)this[11][34].mkid.abID,
         this[12],
         a2,
         &pstr) >= 0 )
    return StrRetToBSTR(&pstr, this[12], a3);
  v6 = SysAllocString(&pvParam);
  *a3 = v6;
  return v6 != 0LL ? 1 : -2147024882;
}
