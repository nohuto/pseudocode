/*
 * XREFs of ?CopyCallback@CCopyHook@@UEAAIPEAUHWND__@@IIPEBGK1K@Z @ 0x180017220
 * Callers:
 *     <none>
 * Callees:
 *     ?MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z @ 0x1800710A0 (-MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z.c)
 *     DSA_GetItem @ 0x180087150 (DSA_GetItem.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ??$SafeRelease@VCDefView@@@@YAXPEAPEAVCDefView@@@Z @ 0x1801BDA68 (--$SafeRelease@VCDefView@@@@YAXPEAPEAVCDefView@@@Z.c)
 */

__int64 __fastcall CCopyHook::CopyCallback(
        CCopyHook *this,
        __int64 a2,
        int a3,
        int a4,
        const unsigned __int16 *a5,
        unsigned int a6,
        const unsigned __int16 *a7,
        unsigned int a8)
{
  unsigned int v8; // edi
  int i; // ebx
  CBaseShellFolderViewCB *v11; // rcx
  __int64 (__fastcall *v12)(CBaseShellFolderViewCB *__hidden, unsigned int, unsigned __int64, __int64); // rax
  int v13; // eax
  int v14; // esi
  __int128 pitem; // [rsp+30h] [rbp-50h] BYREF
  __int64 v16; // [rsp+40h] [rbp-40h] BYREF
  int v17; // [rsp+48h] [rbp-38h]
  int v18; // [rsp+4Ch] [rbp-34h]
  const unsigned __int16 *v19; // [rsp+50h] [rbp-30h]
  unsigned int v20; // [rsp+58h] [rbp-28h]
  const unsigned __int16 *v21; // [rsp+60h] [rbp-20h]
  unsigned int v22; // [rsp+68h] [rbp-18h]

  v8 = 6;
  v19 = a5;
  v20 = a6;
  v22 = a8;
  v16 = a2;
  v17 = a3;
  v18 = a4;
  v21 = a7;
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
        v11 = *(CBaseShellFolderViewCB **)(*((_QWORD *)&pitem + 1) + 840LL);
        if ( v11 )
        {
          v12 = *(__int64 (__fastcall **)(CBaseShellFolderViewCB *__hidden, unsigned int, unsigned __int64, __int64))(*(_QWORD *)v11 + 24LL);
          if ( v12 == CBaseShellFolderViewCB::MessageSFVCB )
            v13 = CBaseShellFolderViewCB::MessageSFVCB(v11, 0x15u, 0LL, (__int64)&v16);
          else
            v13 = v12(v11, 21u, 0LL, (__int64)&v16);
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
