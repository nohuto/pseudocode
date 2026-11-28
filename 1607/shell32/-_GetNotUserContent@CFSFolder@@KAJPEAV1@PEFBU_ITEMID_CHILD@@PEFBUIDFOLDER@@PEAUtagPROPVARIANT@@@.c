/*
 * XREFs of ?_GetNotUserContent@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z @ 0x180440470
 * Callers:
 *     <none>
 * Callees:
 *     ?SHGetAttributesWithBindCtx@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@K@Z @ 0x1800733AC (-SHGetAttributesWithBindCtx@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@K@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?FolderContainsUserContent@CUserContentFilter@@QEAAHPEBG@Z @ 0x1804A3FD4 (-FolderContainsUserContent@CUserContentFilter@@QEAAHPEBG@Z.c)
 */

__int64 __fastcall CFSFolder::_GetNotUserContent(
        IShellFolder *a1,
        const struct _ITEMID_CHILD *a2,
        struct IBindCtx *a3,
        struct tagPROPVARIANT *a4)
{
  IShellFolder *v7; // rbx
  int v8; // eax
  __int64 result; // rax
  int v10; // eax
  SHORT v11; // ax
  WCHAR String1[264]; // [rsp+30h] [rbp-238h] BYREF

  v7 = a1;
  if ( a1 )
    a1 += 6;
  v8 = SHGetAttributesWithBindCtx(a1, a2, a3, 1355288576);
  if ( (v8 & 0x50C00000) == 0 || (v8 & 0x81000) != 0 )
    goto LABEL_9;
  if ( (((BYTE2(a3->lpVtbl) & 0x37) - 49) & 0xFB) != 0 )
    goto LABEL_8;
  result = ((__int64 (__fastcall *)(IShellFolder *, const struct _ITEMID_CHILD *, WCHAR *, __int64))v7[39].lpVtbl->GetAttributesOf)(
             &v7[39],
             a2,
             String1,
             260LL);
  if ( (int)result < 0 )
    return result;
  if ( (unsigned int)CUserContentFilter::FolderContainsUserContent((PWSTR *)&v7[89], String1) )
LABEL_8:
    v10 = 0;
  else
LABEL_9:
    v10 = 1;
  a4->vt = 11;
  if ( v10 )
    v11 = -1;
  else
    v11 = 0;
  a4->iVal = v11;
  return 0LL;
}
