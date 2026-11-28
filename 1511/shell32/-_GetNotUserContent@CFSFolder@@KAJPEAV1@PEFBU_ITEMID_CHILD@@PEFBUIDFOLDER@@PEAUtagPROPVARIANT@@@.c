/*
 * XREFs of ?_GetNotUserContent@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z @ 0x180428B30
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_GetAttributesFromFolderAndIDList@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@KPEAK@Z @ 0x1801122C4 (-_GetAttributesFromFolderAndIDList@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?FolderContainsUserContent@CUserContentFilter@@QEAAHPEBG@Z @ 0x18049B774 (-FolderContainsUserContent@CUserContentFilter@@QEAAHPEBG@Z.c)
 */

__int64 __fastcall CFSFolder::_GetNotUserContent(
        struct CFSFolder *a1,
        const ITEMIDLIST *a2,
        struct IBindCtx *a3,
        struct tagPROPVARIANT *a4)
{
  struct IShellFolder *v8; // rdi
  int AttributesFromFolderAndIDList; // eax
  unsigned int v10; // ebx
  __int64 result; // rax
  int v12; // eax
  SHORT v13; // ax
  BOOL v14[4]; // [rsp+30h] [rbp-258h] BYREF
  WCHAR String1[264]; // [rsp+40h] [rbp-248h] BYREF

  if ( a1 )
    v8 = (struct IShellFolder *)((char *)a1 + 48);
  else
    v8 = 0LL;
  v14[0] = 0;
  AttributesFromFolderAndIDList = _GetAttributesFromFolderAndIDList(v8, a2, a3, 1355288576, (unsigned int *)v14);
  v10 = v14[0];
  if ( AttributesFromFolderAndIDList >= 0
    && (v14[0] & 0x20C00000) == 0x20400000
    && (SHGetObjectCompatFlags(v8, 0LL) & 0x200) != 0 )
  {
    v10 = v10 & 0xFF3FFFFF | 0x800000;
  }
  if ( (v10 & 0x50C00000) == 0 || (v10 & 0x81000) != 0 )
    goto LABEL_14;
  if ( (((BYTE2(a3->lpVtbl) & 0x37) - 49) & 0xFB) != 0 )
    goto LABEL_13;
  result = (*(__int64 (__fastcall **)(char *, const ITEMIDLIST *, WCHAR *, __int64))(*((_QWORD *)a1 + 39) + 72LL))(
             (char *)a1 + 312,
             a2,
             String1,
             260LL);
  if ( (int)result < 0 )
    return result;
  if ( (unsigned int)CUserContentFilter::FolderContainsUserContent((PWSTR *)a1 + 89, String1) )
LABEL_13:
    v12 = 0;
  else
LABEL_14:
    v12 = 1;
  a4->vt = 11;
  if ( v12 )
    v13 = -1;
  else
    v13 = 0;
  a4->iVal = v13;
  return 0LL;
}
