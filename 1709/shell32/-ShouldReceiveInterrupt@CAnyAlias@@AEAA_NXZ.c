/*
 * XREFs of ?ShouldReceiveInterrupt@CAnyAlias@@AEAA_NXZ @ 0x180043AD4
 * Callers:
 *     ?Activate@CAnyAlias@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x1800438AC (-Activate@CAnyAlias@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?Deactivate@CAnyAlias@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800FE7E4 (-Deactivate@CAnyAlias@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     ?_GetAttributesFromFolderAndIDList@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@KPEAK@Z @ 0x18002D46C (-_GetAttributesFromFolderAndIDList@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx.c)
 */

bool __fastcall CAnyAlias::ShouldReceiveInterrupt(CAnyAlias *this, __int64 a2, struct IBindCtx *a3)
{
  const ITEMIDLIST *v4; // rdx
  unsigned int v6; // [rsp+40h] [rbp+8h] BYREF

  if ( !*((_DWORD *)this + 20) )
  {
    v4 = (const ITEMIDLIST *)*((_QWORD *)this + 1);
    v6 = 0;
    _GetAttributesFromFolderAndIDList(0LL, v4, a3, 0x40000000, &v6);
    *((_DWORD *)this + 20) = 2 - ((v6 & 0x40000000) != 0);
  }
  return *((_DWORD *)this + 20) == 1;
}
