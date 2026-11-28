/*
 * XREFs of ?IsFileSystemItem@@YA_NPEAUIShellItem@@@Z @ 0x1800372C0
 * Callers:
 *     ?IShellItem_GetFilePlaceholderStatus@@YAJPEAUIShellItem@@PEAK@Z @ 0x1801E0A74 (-IShellItem_GetFilePlaceholderStatus@@YAJPEAUIShellItem@@PEAK@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall IsFileSystemItem(struct IShellItem *a1)
{
  char v2; // [rsp+30h] [rbp+8h] BYREF

  return ((unsigned int (__fastcall *)(struct IShellItem *, __int64, char *))a1->lpVtbl->GetAttributes)(
           a1,
           0x40000000LL,
           &v2) == 0;
}
