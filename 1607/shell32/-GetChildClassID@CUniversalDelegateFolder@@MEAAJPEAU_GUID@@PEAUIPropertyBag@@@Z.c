/*
 * XREFs of ?GetChildClassID@CUniversalDelegateFolder@@MEAAJPEAU_GUID@@PEAUIPropertyBag@@@Z @ 0x1803BA8C0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     SHQueryShellFolderValue @ 0x1803193A0 (SHQueryShellFolderValue.c)
 */

HRESULT __fastcall CUniversalDelegateFolder::GetChildClassID(
        CUniversalDelegateFolder *this,
        struct _GUID *a2,
        struct IPropertyBag *a3)
{
  HRESULT result; // eax
  GUID value; // [rsp+20h] [rbp-28h] BYREF

  *a2 = GUID_NULL;
  result = PSPropertyBag_ReadGUID(a3, L"ChildCLSID", &value);
  if ( result >= 0 )
  {
    if ( SHQueryShellFolderValue(&value, 2048) )
    {
      result = 0;
      *a2 = value;
    }
    else
    {
      return -2147467259;
    }
  }
  return result;
}
