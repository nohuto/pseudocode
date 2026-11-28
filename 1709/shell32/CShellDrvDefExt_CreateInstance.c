/*
 * XREFs of CShellDrvDefExt_CreateInstance @ 0x18029B2A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CShellDrvDefExt_CreateInstance(__int64 a1, IID *a2, void **a3)
{
  return CRegistryVerbsContextMenu_CreateInstance(
           (int (*)(struct IDataObject *, int (*)(struct _PSP *, __int64), __int64))CDrives_AddPages,
           a2,
           a3);
}
