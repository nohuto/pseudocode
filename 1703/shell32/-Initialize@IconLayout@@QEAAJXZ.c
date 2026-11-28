/*
 * XREFs of ?Initialize@IconLayout@@QEAAJXZ @ 0x180032A6C
 * Callers:
 *     ?_AddCurLayout@CDesktopBrowser@@IEAAJXZ @ 0x1800794C4 (-_AddCurLayout@CDesktopBrowser@@IEAAJXZ.c)
 *     ?_HandleMonSetupChange@CDesktopBrowser@@IEAAJXZ @ 0x180079550 (-_HandleMonSetupChange@CDesktopBrowser@@IEAAJXZ.c)
 *     ?_IsDisplayChange@CDesktopBrowser@@IEAAJXZ @ 0x18041E7E8 (-_IsDisplayChange@CDesktopBrowser@@IEAAJXZ.c)
 * Callees:
 *     DSA_Create @ 0x1800969E0 (DSA_Create.c)
 */

__int64 __fastcall IconLayout::Initialize(IconLayout *this)
{
  HDSA v2; // rax
  int v3; // ebx
  BOOL v4; // edx
  __int64 result; // rax
  HDSA v6; // rax

  v2 = g_pfn_DSA_Create(16, 16);
  *((_QWORD *)this + 1) = v2;
  v3 = 0;
  v4 = v2 != 0LL;
  result = v2 == 0LL ? 0x8007000E : 0;
  if ( v4 )
  {
    v6 = g_pfn_DSA_Create(16, 1);
    *(_QWORD *)this = v6;
    LOBYTE(v3) = v6 != 0LL;
    return v3 == 0 ? 0x8007000E : 0;
  }
  return result;
}
