/*
 * XREFs of ?_InitLayoutStore@CDesktopBrowser@@IEAAJXZ @ 0x180079610
 * Callers:
 *     ?_Initialize@CDesktopBrowser@@IEAAJPEAUHWND__@@@Z @ 0x18007A2BC (-_Initialize@CDesktopBrowser@@IEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180032D10 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?_AddCurLayout@CDesktopBrowser@@IEAAJXZ @ 0x1800794C4 (-_AddCurLayout@CDesktopBrowser@@IEAAJXZ.c)
 *     DPA_Create @ 0x1800A9750 (DPA_Create.c)
 */

__int64 __fastcall CDesktopBrowser::_InitLayoutStore(CDesktopBrowser *this)
{
  HDPA *v2; // rax
  HDPA *v3; // rbx
  HDPA v4; // rax
  unsigned __int64 v5; // rdx
  BOOL v6; // ecx
  __int64 result; // rax

  v2 = (HDPA *)DirectUI::HAllocAndZero((DirectUI *)0x10);
  v3 = v2;
  if ( v2 )
  {
    *v2 = 0LL;
    *((_DWORD *)v2 + 2) = -1;
    *((_BYTE *)v2 + 12) = 0;
  }
  else
  {
    v3 = 0LL;
  }
  *((_QWORD *)this + 37) = v3;
  if ( !v3 )
    return 2147942414LL;
  v4 = g_pfn_DPA_Create(1);
  *v3 = v4;
  v6 = v4 != 0LL;
  result = v4 == 0LL ? 0x8007000E : 0;
  if ( v6 )
    return CDesktopBrowser::_AddCurLayout((HDPA **)this, v5);
  return result;
}
