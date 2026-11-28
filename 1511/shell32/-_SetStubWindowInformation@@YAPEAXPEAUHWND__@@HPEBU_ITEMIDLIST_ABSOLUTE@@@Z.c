/*
 * XREFs of ?_SetStubWindowInformation@@YAPEAXPEAUHWND__@@HPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1804F91B0
 * Callers:
 *     Stub_EnsureUniqueStubWithParent @ 0x1804F93C0 (Stub_EnsureUniqueStubWithParent.c)
 * Callees:
 *     ILGetSizeAndDepth @ 0x18010A2A0 (ILGetSizeAndDepth.c)
 *     memcpy_0 @ 0x180173ED8 (memcpy_0.c)
 */

void *__fastcall _SetStubWindowInformation(HWND hWnd, int a2, const struct _ITEMIDLIST_ABSOLUTE *a3)
{
  void *v6; // rbx
  unsigned int v7; // esi
  HANDLE v8; // rax
  _DWORD *v9; // rax
  void *v10; // rdi

  v6 = 0LL;
  v7 = ILGetSizeAndDepth(a3, 0LL);
  if ( v7 + 4 >= v7 )
  {
    v8 = SHAllocShared(0LL, v7 + 4, 0);
    v6 = v8;
    if ( v8 )
    {
      v9 = SHLockShared(v8, 0);
      v10 = v9;
      if ( v9 )
      {
        *v9 = a2;
        memcpy_0(v9 + 1, a3, v7);
        SHUnlockShared(v10);
        SetWindowLongPtrW(hWnd, 0, (LONG_PTR)v6);
      }
      else
      {
        SHFreeShared(v6, 0);
        return 0LL;
      }
    }
  }
  return v6;
}
