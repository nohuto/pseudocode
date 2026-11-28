/*
 * XREFs of ?_FindStubForPidlClass@@YAPEAUHWND__@@HPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1801BA14C
 * Callers:
 *     ?Stub_EnsureUniqueStubWithParent@@YAHPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@HUtagPOINT@@PEAPEAU1@@Z @ 0x1801B9FD0 (-Stub_EnsureUniqueStubWithParent@@YAHPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@HUtagPOINT@@PEAPEAU1@.c)
 * Callees:
 *     ILClone @ 0x18004F5C0 (ILClone.c)
 *     ILIsEqual @ 0x180056600 (ILIsEqual.c)
 *     ?_IsWindowClass@@YAHPEAUHWND__@@PEBG@Z @ 0x1801BA23C (-_IsWindowClass@@YAHPEAUHWND__@@PEBG@Z.c)
 */

HWND __fastcall _FindStubForPidlClass(int a1, const ITEMIDLIST *a2)
{
  HWND v5; // rsi
  HWND i; // rax
  void *WindowLongPtrW; // rax
  char *v8; // rax
  void *v9; // rdi
  const ITEMIDLIST *v10; // rax
  ITEMIDLIST *v11; // rbp
  HWND v12; // rbx

  if ( !a2 )
    return 0LL;
  v5 = 0LL;
  for ( i = FindWindowW(L"StubWindow32", 0LL); ; i = GetWindow(v12, 2u) )
  {
    v12 = i;
    if ( !i || v5 )
      break;
    if ( _IsWindowClass(i, L"StubWindow32") )
    {
      WindowLongPtrW = (void *)GetWindowLongPtrW(v12, 0);
      if ( WindowLongPtrW )
      {
        v8 = (char *)SHLockShared(WindowLongPtrW, 0);
        v9 = v8;
        if ( v8 )
        {
          if ( *(_DWORD *)v8 == a1 )
          {
            v10 = ILClone((LPCITEMIDLIST)(v8 + 4));
            v11 = (ITEMIDLIST *)v10;
            if ( v10 )
            {
              if ( ILIsEqual(a2, v10) )
                v5 = v12;
              CoTaskMemFree(v11);
            }
          }
          SHUnlockShared(v9);
        }
      }
    }
  }
  return v5;
}
