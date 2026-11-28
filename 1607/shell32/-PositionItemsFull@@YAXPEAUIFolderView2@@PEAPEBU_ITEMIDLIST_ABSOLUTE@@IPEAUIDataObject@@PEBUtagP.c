/*
 * XREFs of ?PositionItemsFull@@YAXPEAUIFolderView2@@PEAPEBU_ITEMIDLIST_ABSOLUTE@@IPEAUIDataObject@@PEBUtagPOINT@@@Z @ 0x18044A7C4
 * Callers:
 *     ?_Drop@CFSDropTargetHelper@@AEAAJXZ @ 0x180151FCC (-_Drop@CFSDropTargetHelper@@AEAAJXZ.c)
 * Callees:
 *     SHBindToParent @ 0x180101DD0 (SHBindToParent.c)
 *     ILFindLastID @ 0x180101E80 (ILFindLastID.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18010816C (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?MoveAndPositionItems@@YAXPEAUIFolderView2@@PEAUIShellFolder@@PEBQEFBU_ITEMID_CHILD@@IPEAUIDataObject@@PEBUtagPOINT@@H@Z @ 0x180158134 (-MoveAndPositionItems@@YAXPEAUIFolderView2@@PEAUIShellFolder@@PEBQEFBU_ITEMID_CHILD@@IPEAUIDataO.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

void __fastcall PositionItemsFull(
        struct IFolderView2 *a1,
        const struct _ITEMIDLIST_ABSOLUTE **a2,
        unsigned int a3,
        struct IDataObject *a4,
        const struct tagPOINT *a5)
{
  __int64 v9; // r14
  _QWORD *v10; // rdi
  signed __int64 v11; // rsi
  HLOCAL hMem; // [rsp+40h] [rbp-58h] BYREF
  void *ppv; // [rsp+48h] [rbp-50h] BYREF

  if ( a3 )
  {
    hMem = 0LL;
    v9 = a3;
    if ( is_mul_ok(a3, 8uLL) && (int)CTLocalAllocPolicy::Alloc(a1, 64, 8LL * a3, &hMem) >= 0 )
    {
      if ( SHBindToParent((LPCITEMIDLIST)*a2, &GUID_000214e6_0000_0000_c000_000000000046, &ppv, 0LL) >= 0 )
      {
        v10 = hMem;
        v11 = (char *)a2 - (_BYTE *)hMem;
        do
        {
          *v10 = ILFindLastID(*(LPCITEMIDLIST *)((char *)v10 + v11));
          ++v10;
          --v9;
        }
        while ( v9 );
        MoveAndPositionItems(a1, (struct IShellFolder *)ppv, (const struct _ITEMID_CHILD *const *)hMem, a3, a4, a5, -1);
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
      }
      LocalFree(hMem);
    }
  }
}
