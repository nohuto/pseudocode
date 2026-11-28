/*
 * XREFs of ?CopyCallback@CCopyHook@@UEAAIPEAUHWND__@@IIPEBDK1K@Z @ 0x180338240
 * Callers:
 *     <none>
 * Callees:
 *     ?MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z @ 0x1800B9F60 (-MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z.c)
 *     DSA_GetItem @ 0x1800C83F0 (DSA_GetItem.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ??$SafeRelease@VCDefView@@@@YAXPEAPEAVCDefView@@@Z @ 0x1802A8180 (--$SafeRelease@VCDefView@@@@YAXPEAPEAVCDefView@@@Z.c)
 */

__int64 __fastcall CCopyHook::CopyCallback(
        CCopyHook *this,
        __int64 a2,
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
  __int64 v15; // rsi
  __int64 (__fastcall *v16)(IUnknown **, unsigned int, const struct _ITEMIDLIST_ABSOLUTE **, unsigned __int16 *); // r14
  int v17; // eax
  int v18; // esi
  __int128 pitem; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v21; // [rsp+30h] [rbp-D0h] BYREF
  int v22; // [rsp+38h] [rbp-C8h]
  int v23; // [rsp+3Ch] [rbp-C4h]
  WCHAR *v24; // [rsp+40h] [rbp-C0h]
  unsigned int v25; // [rsp+48h] [rbp-B8h]
  WCHAR *v26; // [rsp+50h] [rbp-B0h]
  unsigned int v27; // [rsp+58h] [rbp-A8h]
  WCHAR pwszDst[264]; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR v29[264]; // [rsp+270h] [rbp+170h] BYREF

  v8 = 0LL;
  v9 = 0LL;
  if ( pszSrc )
  {
    SHAnsiToUnicode(pszSrc, pwszDst, 260);
    v8 = pwszDst;
  }
  if ( a7 )
  {
    SHAnsiToUnicode(a7, v29, 260);
    v9 = v29;
  }
  v25 = a6;
  v26 = v9;
  v13 = 6;
  v27 = a8;
  v21 = a2;
  v22 = a3;
  v23 = a4;
  v24 = v8;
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
        v15 = *(_QWORD *)(*((_QWORD *)&pitem + 1) + 840LL);
        if ( v15 )
        {
          v16 = *(__int64 (__fastcall **)(IUnknown **, unsigned int, const struct _ITEMIDLIST_ABSOLUTE **, unsigned __int16 *))(*(_QWORD *)v15 + 24LL);
          if ( v16 == CBaseShellFolderViewCB::MessageSFVCB )
            v17 = CBaseShellFolderViewCB::MessageSFVCB(
                    *(IUnknown ***)(*((_QWORD *)&pitem + 1) + 840LL),
                    0x15u,
                    0LL,
                    (unsigned __int16 *)&v21);
          else
            v17 = v16(*(IUnknown ***)(*((_QWORD *)&pitem + 1) + 840LL), 21u, 0LL, (unsigned __int16 *)&v21);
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
