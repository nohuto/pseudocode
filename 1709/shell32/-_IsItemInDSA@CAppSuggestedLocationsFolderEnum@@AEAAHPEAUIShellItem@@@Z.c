/*
 * XREFs of ?_IsItemInDSA@CAppSuggestedLocationsFolderEnum@@AEAAHPEAUIShellItem@@@Z @ 0x1803399EC
 * Callers:
 *     ?_InsertItemIntoDSA@CAppSuggestedLocationsFolderEnum@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBUtagPROPVARIANT@@PEAIH@Z @ 0x180339900 (-_InsertItemIntoDSA@CAppSuggestedLocationsFolderEnum@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBUtagPROP.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x180076DE0 (DSA_GetItemPtr.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAppSuggestedLocationsFolderEnum::_IsItemInDSA(
        CAppSuggestedLocationsFolderEnum *this,
        struct IShellItem *a2)
{
  unsigned int v2; // ebx
  int v5; // edi
  _DWORD *v6; // rax
  _QWORD *ItemPtr; // rax
  _BYTE v9[8]; // [rsp+30h] [rbp-28h] BYREF

  v2 = 0;
  v5 = 0;
  do
  {
    v6 = (_DWORD *)*((_QWORD *)this + 4);
    if ( v6 )
      LODWORD(v6) = *v6;
    if ( v5 >= (int)v6 )
      break;
    ItemPtr = g_pfn_DSA_GetItemPtr(*((HDSA *)this + 4), v5);
    if ( !((unsigned int (__fastcall *)(struct IShellItem *, _QWORD, __int64, _BYTE *))a2->lpVtbl->Compare)(
            a2,
            ItemPtr[1],
            0x10000000LL,
            v9) )
      v2 = 1;
    ++v5;
  }
  while ( !v2 );
  return v2;
}
