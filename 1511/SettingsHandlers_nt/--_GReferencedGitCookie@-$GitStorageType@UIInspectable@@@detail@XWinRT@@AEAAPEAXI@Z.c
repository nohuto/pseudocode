/*
 * XREFs of ??_GReferencedGitCookie@?$GitStorageType@UIInspectable@@@detail@XWinRT@@AEAAPEAXI@Z @ 0x1800209D8
 * Callers:
 *     ?Release@ReferencedGitCookie@?$GitStorageType@UISettingItem@DataModel@SystemSettings@@@detail@XWinRT@@QEAAKXZ @ 0x180025550 (-Release@ReferencedGitCookie@-$GitStorageType@UISettingItem@DataModel@SystemSettings@@@detail@XW.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 */

_DWORD *__fastcall XWinRT::detail::GitStorageType<IInspectable>::ReferencedGitCookie::`scalar deleting destructor'(
        _DWORD *a1)
{
  unsigned int v1; // ebp

  v1 = a1[1];
  if ( v1 )
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)qword_1803A6D88 + 32LL))(qword_1803A6D88, v1);
  operator delete(a1);
  return a1;
}
