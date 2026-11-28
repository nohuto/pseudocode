/*
 * XREFs of ?_CheckItem@CShellUrl@@AEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMID_CHILD@@PEAPEAU3@PEBGPEAPEBGK@Z @ 0x180143F7C
 * Callers:
 *     ?_ParseNextSegment@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAHH@Z @ 0x1801444F0 (-_ParseNextSegment@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAHH@Z.c)
 * Callees:
 *     ILCombine @ 0x1800E1830 (ILCombine.c)
 *     ?TestCancel@CCancelWithEvent@@UEAAJXZ @ 0x180145060 (-TestCancel@CCancelWithEvent@@UEAAJXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     _alloca_probe @ 0x1801B2190 (_alloca_probe.c)
 */

__int64 __fastcall CShellUrl::_CheckItem(
        CShellUrl *this,
        struct IShellFolder *a2,
        const ITEMIDLIST *a3,
        const ITEMIDLIST *a4,
        struct _ITEMIDLIST_ABSOLUTE **a5,
        LPCWSTR lpString,
        const unsigned __int16 **a7,
        unsigned int a8)
{
  int v10; // r14d
  CCancelWithEvent *v11; // rcx
  __int64 (*v12)(void); // rax
  int v13; // eax
  struct IShellFolderVtbl *lpVtbl; // rax
  signed __int64 v15; // rbx
  unsigned int v16; // eax
  unsigned int v17; // esi
  const WCHAR *ExtensionW; // r12
  const WCHAR *v19; // rsi
  __int64 v20; // rcx
  STRRET pstr; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR pszBuf[2088]; // [rsp+160h] [rbp+60h] BYREF

  v10 = 0;
  *a5 = 0LL;
  *a7 = 0LL;
  v11 = (CCancelWithEvent *)*((_QWORD *)this + 14);
  if ( v11 )
  {
    v12 = *(__int64 (**)(void))(*(_QWORD *)v11 + 32LL);
    if ( (char *)v12 == (char *)CCancelWithEvent::TestCancel )
      v13 = CCancelWithEvent::TestCancel(v11);
    else
      v13 = v12();
    v10 = v13;
  }
  if ( v10 >= 0 )
  {
    lpVtbl = a2->lpVtbl;
    pszBuf[0] = 0;
    v10 = -2147467259;
    if ( ((int (__fastcall *)(struct IShellFolder *, const ITEMIDLIST *, _QWORD, STRRET *))lpVtbl->GetDisplayNameOf)(
           a2,
           a4,
           a8,
           &pstr) >= 0
      && StrRetToBufW(&pstr, a4, pszBuf, 0x824u) >= 0 )
    {
      v15 = (unsigned int)lstrlenW(pszBuf);
      v16 = lstrlenW(lpString);
      v17 = v16;
      if ( (_DWORD)v15 )
      {
        if ( v16 >= (unsigned int)v15
          && !StrCmpNIW(pszBuf, lpString, v15)
          && (v17 == (_DWORD)v15
           || lpString[v15] == 47
           || lpString[v15] == 92
           || (_DWORD)v15 == 3 && pszBuf[1] == 58 && pszBuf[2] == 92) )
        {
          goto LABEL_31;
        }
        v15 = PathFindExtensionW(pszBuf) - pszBuf;
        ExtensionW = PathFindExtensionW(pszBuf);
        v19 = L".cmd";
        while ( lstrcmpiW(ExtensionW, v19) )
        {
          v20 = -1LL;
          do
            ++v20;
          while ( v19[v20] );
          v19 += v20 + 1;
          if ( !*v19 )
            return (unsigned int)v10;
        }
        if ( (a8 & 0x8001) != 1
          && lstrlenW(lpString) >= (int)v15
          && (lpString[(int)v15] & 0xFFDF) == 0
          && !StrCmpNIW(pszBuf, lpString, v15) )
        {
LABEL_31:
          v10 = 0;
          *a7 = &lpString[(unsigned int)v15];
          *a5 = (struct _ITEMIDLIST_ABSOLUTE *)ILCombine(a3, a4);
        }
      }
    }
  }
  return (unsigned int)v10;
}
