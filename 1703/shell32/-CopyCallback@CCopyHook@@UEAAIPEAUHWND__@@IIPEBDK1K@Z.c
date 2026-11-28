/*
 * XREFs of ?CopyCallback@CCopyHook@@UEAAIPEAUHWND__@@IIPEBDK1K@Z @ 0x18029D7B0
 * Callers:
 *     <none>
 * Callees:
 *     ?MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z @ 0x180045930 (-MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z.c)
 *     DSA_GetItem @ 0x1800BA680 (DSA_GetItem.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ??$SafeRelease@VCDefView@@@@YAXPEAPEAVCDefView@@@Z @ 0x1801BDBCC (--$SafeRelease@VCDefView@@@@YAXPEAPEAVCDefView@@@Z.c)
 */

__int64 __fastcall CCopyHook::CopyCallback(
        CCopyHook *this,
        HWND a2,
        int a3,
        int a4,
        PCSTR pszSrc,
        unsigned int a6,
        PCSTR a7,
        unsigned int a8)
{
  WCHAR *v8; // rsi
  WCHAR *v9; // rdi
  unsigned int v13; // edi
  int i; // ebx
  IUnknown **v15; // rcx
  struct IUnknownVtbl *lpVtbl; // rax
  int v17; // eax
  int v18; // esi
  __int128 pitem; // [rsp+30h] [rbp-D0h] BYREF
  struct _GUID v21; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR *v22; // [rsp+50h] [rbp-B0h]
  unsigned int v23; // [rsp+58h] [rbp-A8h]
  WCHAR *v24; // [rsp+60h] [rbp-A0h]
  unsigned int v25; // [rsp+68h] [rbp-98h]
  WCHAR pwszDst[264]; // [rsp+70h] [rbp-90h] BYREF
  WCHAR v27[264]; // [rsp+280h] [rbp+180h] BYREF

  v8 = 0LL;
  v9 = 0LL;
  if ( pszSrc )
  {
    SHAnsiToUnicode(pszSrc, pwszDst, 260);
    v8 = pwszDst;
  }
  if ( a7 )
  {
    SHAnsiToUnicode(a7, v27, 260);
    v9 = v27;
  }
  v23 = a6;
  v24 = v9;
  v13 = 6;
  v25 = a8;
  *(_QWORD *)&v21.Data1 = a2;
  *(_DWORD *)v21.Data4 = a3;
  *(_DWORD *)&v21.Data4[4] = a4;
  v22 = v8;
  if ( g_hdsaDefViewCopyHook )
  {
    for ( i = 0; ; ++i )
    {
      pitem = 0LL;
      AcquireSRWLockShared(&g_srwDefViewCopyHookLock);
      if ( g_hdsaDefViewCopyHook && DSA_GetItem(g_hdsaDefViewCopyHook, i, &pitem) )
        _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)&pitem + 1) + 452LL));
      ReleaseSRWLockShared(&g_srwDefViewCopyHookLock);
      if ( !*((_QWORD *)&pitem + 1) )
        break;
      if ( IsWindow((HWND)pitem) )
      {
        v15 = *(IUnknown ***)(*((_QWORD *)&pitem + 1) + 840LL);
        if ( v15 )
        {
          lpVtbl = (*v15)[3].lpVtbl;
          if ( lpVtbl == (struct IUnknownVtbl *)CBaseShellFolderViewCB::MessageSFVCB )
            v17 = CBaseShellFolderViewCB::MessageSFVCB(v15, 0x15u, 0LL, &v21);
          else
            v17 = ((__int64 (__fastcall *)(IUnknown **, __int64, _QWORD, struct _GUID *))lpVtbl)(v15, 21LL, 0LL, &v21);
          v18 = v17;
        }
        else
        {
          v18 = -2147467263;
        }
        SafeRelease<CDefView>((CDefView **)&pitem + 1);
        if ( v18 > 0 )
          return (unsigned __int16)v18;
        ++i;
      }
      else
      {
        SafeRelease<CDefView>((CDefView **)&pitem + 1);
      }
    }
  }
  return v13;
}
