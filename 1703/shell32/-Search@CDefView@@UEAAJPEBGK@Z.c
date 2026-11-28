/*
 * XREFs of ?Search@CDefView@@UEAAJPEBGK@Z @ 0x1801C74C0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnMenuCommand@CDefView@@UEAAJK@Z @ 0x1801C6060 (-OnMenuCommand@CDefView@@UEAAJK@Z.c)
 *     ?Search@CWordWheel@@UEAAJPEBGK@Z @ 0x180474020 (-Search@CWordWheel@@UEAAJPEBGK@Z.c)
 */

__int64 __fastcall CDefView::Search(CDefView *this, const unsigned __int16 *a2, unsigned int a3)
{
  int v6; // ebx

  if ( a3 != 1 )
    return CWordWheel::Search(this, a2, a3);
  v6 = 0;
  if ( GetKeyState(16) >= 0 && GetKeyState(18) >= 0 )
    return CWordWheel::Search(this, a2, a3);
  LOBYTE(v6) = GetKeyState(16) < 0;
  return CDefView::OnMenuCommand((HWND *)this, v6 + 1);
}
