/*
 * XREFs of ?GetDragOptions@ApplicationViewTitlebarConfiguration@@UEAAJPEAW4TITLE_BAR_DRAG_OPTIONS@@@Z @ 0x18012F770
 * Callers:
 *     _lambda_fabf64ac57126d8e8520fba41ac70454_::operator() @ 0x18012EFD4 (_lambda_fabf64ac57126d8e8520fba41ac70454_--operator().c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ApplicationViewTitlebarConfiguration::GetDragOptions(
        ApplicationViewTitlebarConfiguration *this,
        enum TITLE_BAR_DRAG_OPTIONS *a2)
{
  *(_DWORD *)a2 = *((_DWORD *)this + 16);
  return *((_BYTE *)this + 68) == 0 ? 0x80070490 : 0;
}
