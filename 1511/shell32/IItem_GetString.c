/*
 * XREFs of IItem_GetString @ 0x18050216C
 * Callers:
 *     ?_GetInfoTipText@CListViewHost@@AEAAJPEAUIItem@@PEBGPEAPEAG@Z @ 0x180444B0C (-_GetInfoTipText@CListViewHost@@AEAAJPEAUIItem@@PEBGPEAPEAG@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall IItem_GetString(__int64 a1, __int64 a2, PWSTR *a3)
{
  HRESULT v4; // ebx
  PROPVARIANT pvar; // [rsp+30h] [rbp-28h] BYREF
  __int64 v7; // [rsp+68h] [rbp+10h] BYREF

  v7 = a2;
  *a3 = 0LL;
  v4 = (*(__int64 (__fastcall **)(__int64, _QWORD, const PROPERTYKEY *, PROPVARIANT *, __int64 *))(*(_QWORD *)a1 + 24LL))(
         a1,
         0LL,
         &PKEY_InfoTipText,
         &pvar,
         &v7);
  if ( v4 >= 0 && (_DWORD)v7 != 1 )
  {
    v4 = -2147483638;
    PropVariantClear(&pvar);
  }
  if ( v4 >= 0 )
  {
    v4 = PropVariantToStringAlloc(&pvar, a3);
    PropVariantClear(&pvar);
  }
  return (unsigned int)v4;
}
