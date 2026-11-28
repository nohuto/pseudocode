/*
 * XREFs of ?GetViewRect@CDisplayDataSingleton@@UEAAXHPEAUtagRECT@@H@Z @ 0x1800C2160
 * Callers:
 *     ?_GetRect@CDisplayMonitor@DataModel@SystemSettings@@AEAAXPEAURect@Foundation@Windows@@@Z @ 0x1800C9EB4 (-_GetRect@CDisplayMonitor@DataModel@SystemSettings@@AEAAXPEAURect@Foundation@Windows@@@Z.c)
 *     ?_SetOrigin@CDisplayMonitor@DataModel@SystemSettings@@AEAAXPEAUPoint@Foundation@Windows@@@Z @ 0x1800CAA44 (-_SetOrigin@CDisplayMonitor@DataModel@SystemSettings@@AEAAXPEAUPoint@Foundation@Windows@@@Z.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 */

void __fastcall CDisplayDataSingleton::GetViewRect(
        CDisplayDataSingleton *this,
        int a2,
        struct tagRECT *a3,
        unsigned int a4)
{
  *(_QWORD *)&a3->left = 0LL;
  *(_QWORD *)&a3->right = 0LL;
  if ( a2 < (*(int (__fastcall **)(_QWORD))(**((_QWORD **)this + 31) + 64LL))(*((_QWORD *)this + 31)) )
    (*(void (__fastcall **)(_QWORD, _QWORD, struct tagRECT *, _QWORD))(**((_QWORD **)this + 31) + 160LL))(
      *((_QWORD *)this + 31),
      (unsigned int)a2,
      a3,
      a4);
}
