/*
 * XREFs of ?v_CreateActiveWindow@CDropListControlBase@@MEAAPEAUHWND__@@PEAU2@PEBUtagRECT@@@Z @ 0x180337FA0
 * Callers:
 *     <none>
 * Callees:
 *     SetWindowSubclass @ 0x180057B74 (SetWindowSubclass.c)
 *     SHFusionCreateWindowEx @ 0x180057CC8 (SHFusionCreateWindowEx.c)
 *     ?GetFont@CPropertyControlBase@@IEAAPEAUHFONT__@@PEAU2@@Z @ 0x18011EDD4 (-GetFont@CPropertyControlBase@@IEAAPEAUHFONT__@@PEAU2@@Z.c)
 *     ?SafeDestroyWindow@@YAHPEAPEAUHWND__@@@Z @ 0x180120190 (-SafeDestroyWindow@@YAHPEAPEAUHWND__@@@Z.c)
 *     ?_PopulateComboBox@CDropListControlBase@@AEAAJXZ @ 0x180336E10 (-_PopulateComboBox@CDropListControlBase@@AEAAJXZ.c)
 *     ?_UpdateSelection@CDropListControlBase@@AEAAJXZ @ 0x1803375B0 (-_UpdateSelection@CDropListControlBase@@AEAAJXZ.c)
 */

HWND __fastcall CDropListControlBase::v_CreateActiveWindow(HWND *this, HWND hWnd, const struct tagRECT *a3)
{
  LONG top; // esi
  LONG left; // ebp
  int v6; // edi
  int v7; // ebx
  __int16 WindowLongW; // ax
  HWND Window; // rax
  HFONT v10; // rdx
  HWND *v11; // rdi
  HFONT Font; // rax
  int updated; // ebx

  top = a3->top;
  left = a3->left;
  v6 = a3->bottom - top;
  v7 = a3->right - a3->left;
  WindowLongW = GetWindowLongW(hWnd, -20);
  Window = SHFusionCreateWindowEx(
             WindowLongW & 0x2000,
             L"ComboBox",
             0LL,
             0x44200003u,
             left,
             top,
             v7,
             v6,
             this[14],
             (HMENU)0x100,
             g_hinst,
             this);
  v11 = this + 41;
  this[41] = Window;
  if ( Window )
  {
    Font = CPropertyControlBase::GetFont((CPropertyControlBase *)this, v10);
    SendMessageW(*v11, 0x30u, (WPARAM)Font, 0LL);
    if ( (int)CDropListControlBase::_PopulateComboBox(this) < 0 )
      goto LABEL_10;
    updated = CDropListControlBase::_UpdateSelection((CDropListControlBase *)this);
    if ( updated < 0 )
      goto LABEL_10;
    ShowWindow(*v11, 5);
    if ( !SetWindowSubclass(*v11, (SUBCLASSPROC)CDropListControlBase::s_subclassProc, 0x100uLL, (DWORD_PTR)this) )
      updated = -2147467259;
    if ( updated < 0 )
      goto LABEL_10;
    if ( !SetWindowSubclass(this[14], (SUBCLASSPROC)CDropListControlBase::s_subclassBaseProc, 0x100uLL, (DWORD_PTR)this) )
      updated = -2147467259;
    if ( updated < 0 )
LABEL_10:
      SafeDestroyWindow(this + 41);
  }
  return *v11;
}
