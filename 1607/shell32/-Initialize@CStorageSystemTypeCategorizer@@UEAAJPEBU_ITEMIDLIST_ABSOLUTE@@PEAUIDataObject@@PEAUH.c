/*
 * XREFs of ?Initialize@CStorageSystemTypeCategorizer@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z @ 0x1802B9420
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18002AE58 (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     SHBindToObject @ 0x180101FA0 (SHBindToObject.c)
 */

HRESULT __fastcall CStorageSystemTypeCategorizer::Initialize(
        CStorageSystemTypeCategorizer *this,
        const ITEMIDLIST *a2,
        struct IDataObject *a3,
        HKEY a4)
{
  void **ppv; // rbx

  ppv = (void **)((char *)this + 16);
  SafeRelease<IViewSettings>((__int64 *)this + 2);
  return SHBindToObject(0LL, a2, 0LL, &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1, ppv);
}
