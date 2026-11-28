/*
 * XREFs of ?_GetCBText@CDefView@@AEAAX_KIIIPEAGI@Z @ 0x1801CE524
 * Callers:
 *     ?_GetMenuHelpText@CDefView@@AEAAX_KPEAGI@Z @ 0x1801CF5B0 (-_GetMenuHelpText@CDefView@@AEAAX_KPEAGI@Z.c)
 * Callees:
 *     ?MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z @ 0x180045930 (-MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CDefView::_GetCBText(
        CDefView *this,
        __int16 a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5,
        struct _GUID *pwszDst,
        unsigned int cwchBuf)
{
  int v9; // edi
  IUnknown **v10; // rcx
  _QWORD *v11; // r8
  struct IUnknownVtbl *lpVtbl; // rax
  int v13; // eax
  IUnknown **v14; // rcx
  _QWORD *v15; // r8
  struct IUnknownVtbl *v16; // rax
  int v17; // eax
  IUnknown **v18; // rcx
  _QWORD *v19; // r8
  struct IUnknownVtbl *v20; // rax
  struct _GUID pszSrc[17]; // [rsp+30h] [rbp-148h] BYREF

  v9 = -2147467263;
  LOWORD(pwszDst->Data1) = 0;
  v10 = (IUnknown **)*((_QWORD *)this + 105);
  if ( v10 )
  {
    v11 = (_QWORD *)(((unsigned __int64)(unsigned __int16)cwchBuf << 16) | (unsigned __int16)(a2 - 29184));
    lpVtbl = (*v10)[3].lpVtbl;
    if ( lpVtbl == (struct IUnknownVtbl *)CBaseShellFolderViewCB::MessageSFVCB )
      v13 = CBaseShellFolderViewCB::MessageSFVCB(v10, 0x41u, v11, pwszDst);
    else
      v13 = ((__int64 (__fastcall *)(IUnknown **, __int64, _QWORD *, struct _GUID *))lpVtbl)(v10, 65LL, v11, pwszDst);
  }
  else
  {
    v13 = -2147467263;
  }
  if ( v13 < 0 )
  {
    v14 = (IUnknown **)*((_QWORD *)this + 105);
    if ( v14 )
    {
      v15 = (_QWORD *)((unsigned __int16)(a2 - 29184) | 0x1040000LL);
      v16 = (*v14)[3].lpVtbl;
      if ( v16 == (struct IUnknownVtbl *)CBaseShellFolderViewCB::MessageSFVCB )
        v17 = CBaseShellFolderViewCB::MessageSFVCB(v14, 0x45u, v15, pszSrc);
      else
        v17 = ((__int64 (__fastcall *)(IUnknown **, __int64, _QWORD *, struct _GUID *))v16)(v14, 69LL, v15, pszSrc);
      v9 = v17;
    }
    if ( v9 < 0 )
    {
      v18 = (IUnknown **)*((_QWORD *)this + 105);
      if ( v18 )
      {
        v19 = (_QWORD *)(((unsigned __int64)(unsigned __int16)cwchBuf << 16) | (unsigned __int16)(a2 - 29184));
        v20 = (*v18)[3].lpVtbl;
        if ( v20 == (struct IUnknownVtbl *)CBaseShellFolderViewCB::MessageSFVCB )
          CBaseShellFolderViewCB::MessageSFVCB(v18, 3u, v19, pwszDst);
        else
          ((void (__fastcall *)(IUnknown **, __int64, _QWORD *, struct _GUID *))v20)(v18, 3LL, v19, pwszDst);
      }
    }
    else
    {
      SHAnsiToUnicode((PCSTR)pszSrc, (PWSTR)pwszDst, cwchBuf);
    }
  }
}
