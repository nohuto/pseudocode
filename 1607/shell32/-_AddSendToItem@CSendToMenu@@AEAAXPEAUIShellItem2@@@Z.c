/*
 * XREFs of ?_AddSendToItem@CSendToMenu@@AEAAXPEAUIShellItem2@@@Z @ 0x1804B3588
 * Callers:
 *     ?FoundItem@CSendToMenu@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z @ 0x1804B2790 (-FoundItem@CSendToMenu@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x1800C5D8C (ResultFromKnownLastError.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800D7800 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     SHGetIDListFromObject @ 0x1800FD290 (SHGetIDListFromObject.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18010816C (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?_IsDropTarget@CSendToMenu@@AEAAHPEAUIShellItem2@@@Z @ 0x180124260 (-_IsDropTarget@CSendToMenu@@AEAAHPEAUIShellItem2@@@Z.c)
 *     ?_FreeSendToItem@CSendToMenu@@AEAAXPEAUSENDTOITEM@@@Z @ 0x18018EF98 (-_FreeSendToItem@CSendToMenu@@AEAAXPEAUSENDTOITEM@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CSendToMenu::_AddSendToItem(CSendToMenu *this, IUnknown *a2)
{
  struct SENDTOITEM *v4; // rbx
  CSendToMenu *v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // rax
  UINT v10; // edx
  UINT v11; // ecx
  HMENU v12; // rcx
  signed int Error; // eax
  __int64 v14; // [rsp+30h] [rbp-49h]
  struct SENDTOITEM *v15; // [rsp+38h] [rbp-41h] BYREF
  LPVOID pv[2]; // [rsp+40h] [rbp-39h] BYREF
  MENUITEMINFOW mii; // [rsp+50h] [rbp-29h] BYREF

  if ( (*((_BYTE *)this + 480) || (unsigned int)CSendToMenu::_IsDropTarget(this, (struct IShellItem2 *)a2))
    && (int)CTLocalAllocPolicy::Alloc(this, 64, 0x128uLL, (void **)&v15) >= 0 )
  {
    v4 = v15;
    if ( SHGetIDListFromObject(a2, (LPITEMIDLIST *)v15 + 2) >= 0 )
    {
      if ( ((int (__fastcall *)(IUnknown *, _QWORD, LPVOID *))a2->lpVtbl[1].Release)(a2, 0LL, pv) >= 0 )
      {
        StringCchCopyW((char *)v4 + 34, 128LL, (char *)pv[0]);
        CoTaskMemFree(pv[0]);
      }
      if ( ((__int64 (__fastcall *)(IUnknown *, GUID *, struct SENDTOITEM **))a2->lpVtbl->QueryInterface)(
             a2,
             &GUID_bcc18b79_ba16_442f_80c4_8a59c30c463b,
             &v15) >= 0 )
      {
        LODWORD(v14) = *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil(v7, v6) + 48);
        HIDWORD(v14) = *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil((unsigned int)v14, v8) + 52);
        (*(void (__fastcall **)(struct SENDTOITEM *, __int64, __int64, __int64))(*(_QWORD *)v15 + 24LL))(
          v15,
          v14,
          536870916LL,
          (__int64)v4 + 24);
        (*(void (__fastcall **)(struct SENDTOITEM *))(*(_QWORD *)v15 + 16LL))(v15);
      }
      *(_DWORD *)v4 = -1441927155;
      if ( StrChrW((PCWSTR)v4 + 17, 0x26u) )
      {
        *((_QWORD *)v4 + 1) = (char *)v4 + 34;
      }
      else
      {
        *((_WORD *)v4 + 16) = 38;
        *((_QWORD *)v4 + 1) = (char *)v4 + 32;
      }
      v9 = -1LL;
      do
        ++v9;
      while ( *(_WORD *)(*((_QWORD *)v4 + 1) + 2 * v9) );
      *((_DWORD *)v4 + 1) = v9;
      mii.cbSize = 80;
      memset_0(&mii.fMask, 0, 0x4CuLL);
      v10 = *((_DWORD *)this + 16);
      v11 = v10 + *((_DWORD *)this + 23);
      mii.dwTypeData = (LPWSTR)((char *)v4 + 34);
      mii.wID = v11;
      v12 = (HMENU)*((_QWORD *)this + 10);
      *(_QWORD *)&mii.fMask = 483LL;
      mii.fState = 0;
      mii.dwItemData = (ULONG_PTR)v4;
      mii.hbmpItem = (HBITMAP)*((_QWORD *)v4 + 3);
      if ( *((_DWORD *)this + 17) == 1 )
      {
        if ( SetMenuItemInfoW(v12, 0, 1, &mii) )
          Error = 0;
        else
          Error = ResultFromKnownLastError();
        *((_DWORD *)this + 17) = 2;
      }
      else
      {
        if ( InsertMenuItemW(v12, v10, 1, &mii) )
        {
LABEL_22:
          *((_QWORD *)this + *((int *)this + 16) + 14) = v4;
          v4 = 0LL;
          ++*((_DWORD *)this + 16);
          goto LABEL_23;
        }
        Error = ResultFromKnownLastError();
      }
      if ( Error >= 0 )
        goto LABEL_22;
    }
LABEL_23:
    CSendToMenu::_FreeSendToItem(v5, (LPVOID *)v4);
  }
}
