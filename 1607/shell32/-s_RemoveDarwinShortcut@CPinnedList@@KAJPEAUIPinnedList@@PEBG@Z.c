/*
 * XREFs of ?s_RemoveDarwinShortcut@CPinnedList@@KAJPEAUIPinnedList@@PEBG@Z @ 0x18047BBB4
 * Callers:
 *     ?RemoveFromList@CStartMenuPin@@UEAAJPEAUIShellItem@@@Z @ 0x18034E770 (-RemoveFromList@CStartMenuPin@@UEAAJPEAUIShellItem@@@Z.c)
 *     ?_RemoveDarwinShortcutFromTaskbarList@CStartMenuPin@@AEAAJPEBG@Z @ 0x18034EA5C (-_RemoveDarwinShortcutFromTaskbarList@CStartMenuPin@@AEAAJPEBG@Z.c)
 *     ?RemoveFromList@CTaskbandPin@@UEAAJPEAUIShellItem@@@Z @ 0x1803C8540 (-RemoveFromList@CTaskbandPin@@UEAAJPEAUIShellItem@@@Z.c)
 * Callees:
 *     SHCreateItemFromIDList @ 0x1800FD460 (SHCreateItemFromIDList.c)
 *     ?s_GetDarwinLinkInfo@CPinnedList@@KAHPEAUIShellLinkW@@PEAHPEAGI@Z @ 0x180150C68 (-s_GetDarwinLinkInfo@CPinnedList@@KAHPEAUIShellLinkW@@PEAHPEAGI@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CPinnedList::s_RemoveDarwinShortcut(struct IPinnedList *a1, const unsigned __int16 *a2)
{
  int v4; // edi
  ITEMIDLIST *v5; // rbx
  LPCITEMIDLIST pidl; // [rsp+30h] [rbp-D0h] BYREF
  struct IShellLinkW *v8; // [rsp+38h] [rbp-C8h] BYREF
  void *ppv; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v10; // [rsp+48h] [rbp-B8h] BYREF
  WCHAR String2[264]; // [rsp+50h] [rbp-B0h] BYREF

  v4 = (*(__int64 (__fastcall **)(struct IPinnedList *, __int64 *))(*(_QWORD *)a1 + 24LL))(a1, &v10);
  if ( v4 >= 0 )
  {
    v5 = 0LL;
    do
    {
      if ( (*(unsigned int (__fastcall **)(__int64, __int64, LPCITEMIDLIST *))(*(_QWORD *)v10 + 24LL))(v10, 1LL, &pidl) )
        break;
      if ( SHCreateItemFromIDList(pidl, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv) >= 0 )
      {
        if ( (*(int (__fastcall **)(void *, _QWORD, const GUID *, GUID *, struct IShellLinkW **))(*(_QWORD *)ppv + 24LL))(
               ppv,
               0LL,
               &BHID_SFUIObject,
               &GUID_000214f9_0000_0000_c000_000000000046,
               &v8) >= 0 )
        {
          if ( (unsigned int)CPinnedList::s_GetDarwinLinkInfo(v8, 0LL, (char *)String2, 0x104u)
            && CompareStringOrdinal(a2, -1, String2, -1, 1) == 2 )
          {
            v5 = (ITEMIDLIST *)pidl;
            pidl = 0LL;
          }
          ((void (__fastcall *)(struct IShellLinkW *))v8->lpVtbl->Release)(v8);
        }
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
      }
      CoTaskMemFree((LPVOID)pidl);
    }
    while ( !v5 );
    if ( v5 )
    {
      v4 = (*(__int64 (__fastcall **)(struct IPinnedList *, ITEMIDLIST *, _QWORD))(*(_QWORD *)a1 + 56LL))(a1, v5, 0LL);
      CoTaskMemFree(v5);
    }
    else
    {
      v4 = -2147023728;
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  return (unsigned int)v4;
}
