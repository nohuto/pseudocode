/*
 * XREFs of ?EnterFolder@CAutoPlayParams@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z @ 0x1802A11D0
 * Callers:
 *     <none>
 * Callees:
 *     DPA_GetPtr @ 0x1800C5480 (DPA_GetPtr.c)
 *     DisplayNameOfW @ 0x180113C00 (DisplayNameOfW.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

_BOOL8 __fastcall CAutoPlayParams::EnterFolder(
        CAutoPlayParams *this,
        struct IShellFolder *a2,
        const struct _ITEMID_CHILD *a3)
{
  BOOL v4; // ebx
  int i; // edi
  _DWORD *v6; // rax
  const WCHAR *Ptr; // rax
  WCHAR psz2[264]; // [rsp+30h] [rbp-238h] BYREF

  v4 = 0;
  if ( DisplayNameOfW((CControlPanelCategoryFolder *)a2, a3, 0x8000LL, psz2, 0x104u) >= 0 )
  {
    for ( i = 0; ; ++i )
    {
      v6 = (_DWORD *)*((_QWORD *)this + 12);
      if ( v6 )
        LODWORD(v6) = *v6;
      if ( i >= (int)v6 || v4 )
        break;
      Ptr = (const WCHAR *)g_pfn_DPA_GetPtr(*((HDPA *)this + 12), i);
      v4 = StrCmpIW(Ptr, psz2) == 0;
    }
  }
  return v4;
}
