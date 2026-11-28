/*
 * XREFs of ?GetEnabledSystemMenuItems@ApplicationViewTitlebarConfiguration@@UEAAJPEAW4TITLE_BAR_SYSTEM_MENU_ITEMS@@@Z @ 0x18012F750
 * Callers:
 *     _lambda_fabf64ac57126d8e8520fba41ac70454_::operator() @ 0x18012EFD4 (_lambda_fabf64ac57126d8e8520fba41ac70454_--operator().c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ApplicationViewTitlebarConfiguration::GetEnabledSystemMenuItems(
        ApplicationViewTitlebarConfiguration *this,
        enum TITLE_BAR_SYSTEM_MENU_ITEMS *a2)
{
  *(_DWORD *)a2 = *((_DWORD *)this + 15);
  return *((_DWORD *)this + 15) == 0 ? 0x80070490 : 0;
}
