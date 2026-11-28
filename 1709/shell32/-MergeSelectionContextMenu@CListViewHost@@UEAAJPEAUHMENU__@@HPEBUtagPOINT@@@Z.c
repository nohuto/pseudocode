/*
 * XREFs of ?MergeSelectionContextMenu@CListViewHost@@UEAAJPEAUHMENU__@@HPEBUtagPOINT@@@Z @ 0x1803B2990
 * Callers:
 *     <none>
 * Callees:
 *     Shell_MergeMenus @ 0x18007A740 (Shell_MergeMenus.c)
 *     ?SHLoadPopupMenu@@YAPEAUHMENU__@@PEAUHINSTANCE__@@I@Z @ 0x18007A9F8 (-SHLoadPopupMenu@@YAPEAUHMENU__@@PEAUHINSTANCE__@@I@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801044B8 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CListViewHost::MergeSelectionContextMenu(
        CListViewHost *this,
        HMENU a2,
        int a3,
        const struct tagPOINT *a4)
{
  HWND v7; // rcx
  HMENU v8; // rbx
  __int64 v9; // rcx
  UINT v10; // edx
  unsigned int v12; // [rsp+30h] [rbp-99h] BYREF
  _BYTE Point[12]; // [rsp+38h] [rbp-91h] BYREF
  __int64 v14; // [rsp+44h] [rbp-85h]
  int v15; // [rsp+4Ch] [rbp-7Dh]
  int v16; // [rsp+50h] [rbp-79h] BYREF
  _DWORD v17[10]; // [rsp+54h] [rbp-75h] BYREF
  char v18; // [rsp+7Ch] [rbp-4Dh]

  if ( (*((_DWORD *)this + 192) & 0x200) != 0 )
  {
    v7 = (HWND)*((_QWORD *)this + 94);
    *(_QWORD *)&Point[4] = 0LL;
    v14 = 0LL;
    v15 = 0;
    *(struct tagPOINT *)Point = *a4;
    ScreenToClient(v7, (LPPOINT)Point);
    (*(void (__fastcall **)(_QWORD, _BYTE *))(**((_QWORD **)this + 99) + 296LL))(*((_QWORD *)this + 99), Point);
    if ( (*(_DWORD *)&Point[8] & 0x10000000) != 0
      && (*(int (__fastcall **)(_QWORD, unsigned int *))(**((_QWORD **)this + 99) + 880LL))(
           *((_QWORD *)this + 99),
           &v12) >= 0 )
    {
      v8 = SHLoadPopupMenu(g_hinst, 0xDBu);
      if ( v8 )
      {
        memset_0(v17, 0, 0x94uLL);
        v9 = *((_QWORD *)this + 99);
        v16 = 152;
        v17[0] = 4;
        v17[9] = 9;
        if ( (*(int (__fastcall **)(__int64, __int64, _QWORD, int *))(*(_QWORD *)v9 + 792LL))(v9, 1LL, v12, &v16) >= 0 )
        {
          if ( (v18 & 8) != 0 )
          {
            v10 = 28757;
            if ( (v18 & 1) == 0 )
              v10 = 28758;
          }
          else
          {
            DeleteMenu(v8, 0x7056u, 0);
            v10 = 28757;
          }
          DeleteMenu(v8, v10, 0);
        }
        Shell_MergeMenus(a2, v8, 0, 0, 0xFFFFFFFF, 3u);
        if ( !a3 )
          SetMenuDefaultItem(a2, 0, 0x400u);
        DestroyMenu(v8);
      }
    }
  }
  return 0LL;
}
