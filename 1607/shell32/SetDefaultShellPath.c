/*
 * XREFs of SetDefaultShellPath @ 0x180143AA8
 * Callers:
 *     ?Initialize@CACLIShellFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180146BC0 (-Initialize@CACLIShellFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?AsyncParse@CShellUrl@@QEAAXPEAVCAsyncParseInitData@@@Z @ 0x18018D074 (-AsyncParse@CShellUrl@@QEAAXPEAVCAsyncParseInitData@@@Z.c)
 *     CreateItemFromUserInput @ 0x1804F761C (CreateItemFromUserInput.c)
 * Callees:
 *     ?AddPath@CShellUrl@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180143E30 (-AddPath@CShellUrl@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SetDefaultShellPath(CShellUrl *this)
{
  int (*v2)(CShellUrl *__hidden, const struct _ITEMIDLIST_ABSOLUTE *); // rax
  int v3; // edi
  int *v4; // rsi
  int (*v5)(CShellUrl *__hidden, const struct _ITEMIDLIST_ABSOLUTE *); // rax
  LPITEMIDLIST ppidl; // [rsp+30h] [rbp+8h] BYREF

  v2 = *(int (**)(CShellUrl *__hidden, const struct _ITEMIDLIST_ABSOLUTE *))(*(_QWORD *)this + 88LL);
  if ( v2 == CShellUrl::AddPath )
    CShellUrl::AddPath(this, (const struct _ITEMIDLIST_ABSOLUTE *)&c_idlDesktop);
  else
    ((void (__fastcall *)(CShellUrl *, const ITEMIDLIST *))v2)(this, &c_idlDesktop);
  v3 = 0;
  v4 = (int *)&unk_18062AB10;
  do
  {
    if ( SHGetSpecialFolderLocation(0LL, *v4, &ppidl) >= 0 && ppidl )
    {
      v5 = *(int (**)(CShellUrl *__hidden, const struct _ITEMIDLIST_ABSOLUTE *))(*(_QWORD *)this + 88LL);
      if ( v5 == CShellUrl::AddPath )
        CShellUrl::AddPath(this, (const struct _ITEMIDLIST_ABSOLUTE *)ppidl);
      else
        ((void (__fastcall *)(CShellUrl *))v5)(this);
      CoTaskMemFree(ppidl);
    }
    ++v3;
    ++v4;
  }
  while ( (unsigned __int64)v3 < 3 );
  return 0LL;
}
