/*
 * XREFs of ?DestroyProviderData@@YAXXZ @ 0x180227F1C
 * Callers:
 *     ?EasEngineUninitialize@@YAJXZ @ 0x180227FEC (-EasEngineUninitialize@@YAJXZ.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 */

void DestroyProviderData(void)
{
  if ( qword_1803A78B8 )
  {
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)qword_1803A78B8 + 80LL))(qword_1803A78B8, 1LL);
    qword_1803A78B8 = 0LL;
  }
}
