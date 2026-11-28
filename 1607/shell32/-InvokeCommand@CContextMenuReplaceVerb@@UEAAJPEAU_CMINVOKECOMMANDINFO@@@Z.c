/*
 * XREFs of ?InvokeCommand@CContextMenuReplaceVerb@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1804F4D20
 * Callers:
 *     <none>
 * Callees:
 *     ?GetVerbFromInvokeCommandInfo@@YAJPEAUIContextMenu@@PEAU_CMINVOKECOMMANDINFO@@PEAGK@Z @ 0x180150B44 (-GetVerbFromInvokeCommandInfo@@YAJPEAUIContextMenu@@PEAU_CMINVOKECOMMANDINFO@@PEAGK@Z.c)
 *     ?InvokeCommand@CContextMenuOnContextMenuArray@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x18015EE00 (-InvokeCommand@CContextMenuOnContextMenuArray@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CContextMenuReplaceVerb::InvokeCommand(
        CContextMenuReplaceVerb *this,
        struct _CMINVOKECOMMANDINFO *a2)
{
  int v4; // r14d
  unsigned int v5; // esi
  __int64 i; // rbp
  __int64 v7; // rcx
  WCHAR pszStr1[80]; // [rsp+20h] [rbp-C8h] BYREF

  if ( ((unsigned __int64)a2->lpVerb & 0xFFFFFFFFFFFF0000uLL) == 0 )
    return (unsigned int)CContextMenuOnContextMenuArray::InvokeCommand(this, a2);
  GetVerbFromInvokeCommandInfo((struct IContextMenu *)this, a2, (char *)pszStr1, 0x50u);
  v4 = 0;
  v5 = -2147467259;
  if ( *((int *)this + 56) > 0 )
  {
    for ( i = 0LL; StrCmpICW(pszStr1, *(LPCWSTR *)(*((_QWORD *)this + 27) + i + 8)); i += 24LL )
    {
      if ( StrCmpICW(pszStr1, *(LPCWSTR *)(*((_QWORD *)this + 27) + i)) )
      {
        v7 = *((_QWORD *)this + 11);
        return (unsigned int)(*(__int64 (__fastcall **)(__int64, struct _CMINVOKECOMMANDINFO *))(*(_QWORD *)v7 + 32LL))(
                               v7,
                               a2);
      }
      if ( ++v4 >= *((_DWORD *)this + 56) )
        return v5;
    }
    v7 = *((_QWORD *)this + 12);
    return (unsigned int)(*(__int64 (__fastcall **)(__int64, struct _CMINVOKECOMMANDINFO *))(*(_QWORD *)v7 + 32LL))(
                           v7,
                           a2);
  }
  return v5;
}
