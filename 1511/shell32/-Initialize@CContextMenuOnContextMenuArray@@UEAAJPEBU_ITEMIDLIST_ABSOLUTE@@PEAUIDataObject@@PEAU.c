/*
 * XREFs of ?Initialize@CContextMenuOnContextMenuArray@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z @ 0x1804F5540
 * Callers:
 *     <none>
 * Callees:
 *     IShellExtInit_Initialize @ 0x1804F31CC (IShellExtInit_Initialize.c)
 */

__int64 __fastcall CContextMenuOnContextMenuArray::Initialize(
        CContextMenuOnContextMenuArray *this,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        struct IDataObject *a3,
        __int64 a4)
{
  __int64 i; // rbx

  for ( i = 0LL; (unsigned int)i < *((_DWORD *)this + 12); i = (unsigned int)(i + 1) )
    IShellExtInit_Initialize(
      *((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + i + 10),
      (__int64)a2,
      (__int64)a3,
      a4);
  return 0LL;
}
