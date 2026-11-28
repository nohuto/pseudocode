/*
 * XREFs of ?_DoColumnOverflowMenu@CListViewHost@@AEAAXIPEBUtagPOINT@@@Z @ 0x180443E48
 * Callers:
 *     ?_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z @ 0x1800EC4A8 (-_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800E10C8 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?_ColumnOrderToIndex@CListViewHost@@AEAAHH@Z @ 0x1800EC71C (-_ColumnOrderToIndex@CListViewHost@@AEAAHH@Z.c)
 *     ?_GetListViewColumnCount@CListViewHost@@AEAAIXZ @ 0x1800ED8B8 (-_GetListViewColumnCount@CListViewHost@@AEAAIXZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 *     ?_DoColumnHeaderMenu@CListViewHost@@AEAAXIPEBUtagPOINT@@@Z @ 0x180443CE4 (-_DoColumnHeaderMenu@CListViewHost@@AEAAXIPEBUtagPOINT@@@Z.c)
 */

void __fastcall CListViewHost::_DoColumnOverflowMenu(HWND *this, DWORD a2, struct tagPOINT *a3)
{
  int ListViewColumnCount; // eax
  void *v5; // rcx
  unsigned __int64 v6; // rsi
  SIZE_T v7; // rax
  __int64 v8; // r12
  HMENU PopupMenu; // r15
  UINT v10; // r13d
  __int64 v11; // rsi
  unsigned int v12; // eax
  struct tagPOINT *v13; // r12
  BOOL v14; // eax
  unsigned int v15; // eax
  unsigned int v16; // [rsp+40h] [rbp-79h]
  HLOCAL hMem; // [rsp+48h] [rbp-71h] BYREF
  DWORD Status; // [rsp+50h] [rbp-69h]
  struct tagPOINT *v19; // [rsp+58h] [rbp-61h]
  int v20; // [rsp+60h] [rbp-59h] BYREF
  _BYTE v21[24]; // [rsp+68h] [rbp-51h] BYREF
  MENUITEMINFOW mi; // [rsp+80h] [rbp-39h] BYREF

  v19 = a3;
  Status = a2;
  ListViewColumnCount = CListViewHost::_GetListViewColumnCount((CListViewHost *)this);
  v6 = ListViewColumnCount;
  if ( ListViewColumnCount )
  {
    hMem = 0LL;
    v7 = 4LL * ListViewColumnCount;
    v8 = v6;
    if ( is_mul_ok(v6, 4uLL) && (int)CTLocalAllocPolicy::Alloc(v5, 64, v7, &hMem) >= 0 )
    {
      if ( (*(int (__fastcall **)(HWND, _QWORD, HLOCAL))(*(_QWORD *)this[38] + 504LL))(this[38], (unsigned int)v6, hMem) >= 0 )
      {
        PopupMenu = CreatePopupMenu();
        if ( PopupMenu )
        {
          v16 = 0;
          v10 = -1;
          v11 = 0LL;
          *((_DWORD *)this + 71) = 1;
          if ( v8 > 0 )
          {
            v12 = 0;
            do
            {
              if ( v10 != -1 || *((_DWORD *)hMem + v11) == Status )
              {
                if ( (*(int (__fastcall **)(HWND, __int64, _QWORD, _BYTE *))(*(_QWORD *)this[46] + 208LL))(
                       this[46],
                       1LL,
                       v16,
                       v21) >= 0
                  && (*(int (__fastcall **)(HWND, _QWORD, _BYTE *, int *))(*(_QWORD *)this[46] + 216LL))(
                       this[46],
                       0LL,
                       v21,
                       &v20) >= 0 )
                {
                  mi.cbSize = 80;
                  ++v10;
                  memset_0(&mi.fMask, 0, 0x4CuLL);
                  mi.fMask = 258;
                  mi.wID = v20 + 1;
                  mi.fType = 256;
                  InsertMenuItemW(PopupMenu, v10, 1, &mi);
                }
                v12 = v16;
              }
              ++v12;
              ++v11;
              v16 = v12;
            }
            while ( v11 < v8 );
          }
          v13 = v19;
          v14 = TrackPopupMenu(PopupMenu, 0x182u, v19->x, v19->y, 0, this[32], 0LL);
          if ( v14
            && (*(int (__fastcall **)(HWND, _QWORD, _QWORD, _BYTE *))(*(_QWORD *)this[46] + 208LL))(
                 this[46],
                 0LL,
                 (unsigned int)(v14 - 1),
                 v21) >= 0
            && (*(int (__fastcall **)(HWND, __int64, _BYTE *, int *))(*(_QWORD *)this[46] + 216LL))(
                 this[46],
                 1LL,
                 v21,
                 &v20) >= 0 )
          {
            v15 = CListViewHost::_ColumnOrderToIndex(this, v20);
            CListViewHost::_DoColumnHeaderMenu((CListViewHost *)this, v15, v13);
          }
          *((_DWORD *)this + 71) = 0;
          DestroyMenu(PopupMenu);
        }
      }
      LocalFree(hMem);
    }
  }
}
