/*
 * XREFs of ?SetViewRect@CDisplayDataSingleton@@UEAAXHPEAUtagRECT@@@Z @ 0x1800C7E60
 * Callers:
 *     ?_SetOrigin@CDisplayMonitor@DataModel@SystemSettings@@AEAAXPEAUPoint@Foundation@Windows@@@Z @ 0x1800CAA44 (-_SetOrigin@CDisplayMonitor@DataModel@SystemSettings@@AEAAXPEAUPoint@Foundation@Windows@@@Z.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 */

void __fastcall CDisplayDataSingleton::SetViewRect(CDisplayDataSingleton *this, unsigned int a2, struct tagRECT *a3)
{
  (*(void (__fastcall **)(_QWORD, _QWORD, struct tagRECT *))(**((_QWORD **)this + 31) + 112LL))(
    *((_QWORD *)this + 31),
    a2,
    a3);
}
