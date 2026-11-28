/*
 * XREFs of ?ReadDestination@COperationDataProvider@@UEAAJPEAPEAUIShellItem@@@Z @ 0x180360970
 * Callers:
 *     ?ReadLocations@COperationDataProvider@@UEAAJPEAPEAUIShellItem@@0@Z @ 0x1803609A0 (-ReadLocations@COperationDataProvider@@UEAAJPEAPEAUIShellItem@@0@Z.c)
 * Callees:
 *     SHCreateItemFromIDList @ 0x180107020 (SHCreateItemFromIDList.c)
 */

HRESULT __fastcall COperationDataProvider::ReadDestination(COperationDataProvider *this, struct IShellItem **a2)
{
  HRESULT result; // eax
  const ITEMIDLIST *v3; // rcx

  result = 0;
  *a2 = 0LL;
  v3 = (const ITEMIDLIST *)*((_QWORD *)this + 11);
  if ( v3 )
    return SHCreateItemFromIDList(v3, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)a2);
  return result;
}
