/*
 * XREFs of ?CopyCallback@CCopyHook@@UEAAIPEAUHWND__@@IIPEBGK1K@Z @ 0x18010C9A0
 * Callers:
 *     CallCopyHooks @ 0x18010B6C4 (CallCopyHooks.c)
 * Callees:
 *     DSA_GetItem @ 0x180077030 (DSA_GetItem.c)
 *     ?MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z @ 0x180109D40 (-MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ??$SafeRelease@VCDefView@@@@YAXPEAPEAVCDefView@@@Z @ 0x18027E00C (--$SafeRelease@VCDefView@@@@YAXPEAPEAVCDefView@@@Z.c)
 */

__int64 __fastcall CCopyHook::CopyCallback(
        CCopyHook *this,
        HWND a2,
        int a3,
        int a4,
        const unsigned __int16 *a5,
        unsigned int a6,
        const unsigned __int16 *a7,
        unsigned int a8)
{
  unsigned int v8; // edi
  int i; // ebx
  IUnknown **v11; // rcx
  struct IUnknownVtbl *lpVtbl; // rax
  int v13; // eax
  int v14; // esi
  __int128 pitem; // [rsp+30h] [rbp-50h] BYREF
  struct _GUID v16; // [rsp+40h] [rbp-40h] BYREF
  const unsigned __int16 *v17; // [rsp+50h] [rbp-30h]
  unsigned int v18; // [rsp+58h] [rbp-28h]
  const unsigned __int16 *v19; // [rsp+60h] [rbp-20h]
  unsigned int v20; // [rsp+68h] [rbp-18h]

  v8 = 6;
  v17 = a5;
  v18 = a6;
  v20 = a8;
  *(_QWORD *)&v16.Data1 = a2;
  *(_DWORD *)v16.Data4 = a3;
  *(_DWORD *)&v16.Data4[4] = a4;
  v19 = a7;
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
        v11 = *(IUnknown ***)(*((_QWORD *)&pitem + 1) + 840LL);
        if ( v11 )
        {
          lpVtbl = (*v11)[3].lpVtbl;
          if ( lpVtbl == (struct IUnknownVtbl *)CBaseShellFolderViewCB::MessageSFVCB )
            v13 = CBaseShellFolderViewCB::MessageSFVCB(v11, 0x15u, 0LL, &v16);
          else
            v13 = ((__int64 (__fastcall *)(IUnknown **, __int64, _QWORD, struct _GUID *))lpVtbl)(v11, 21LL, 0LL, &v16);
          v14 = v13;
        }
        else
        {
          v14 = -2147467263;
        }
        SafeRelease<CDefView>((char *)&pitem + 8);
        if ( v14 > 0 )
          return (unsigned __int16)v14;
        ++i;
      }
      else
      {
        SafeRelease<CDefView>((char *)&pitem + 8);
      }
    }
  }
  return v8;
}
