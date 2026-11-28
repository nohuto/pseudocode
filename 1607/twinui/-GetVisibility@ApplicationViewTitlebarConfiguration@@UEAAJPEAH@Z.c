/*
 * XREFs of ?GetVisibility@ApplicationViewTitlebarConfiguration@@UEAAJPEAH@Z @ 0x18012F710
 * Callers:
 *     _lambda_fabf64ac57126d8e8520fba41ac70454_::operator() @ 0x18012EFD4 (_lambda_fabf64ac57126d8e8520fba41ac70454_--operator().c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ApplicationViewTitlebarConfiguration::GetVisibility(
        ApplicationViewTitlebarConfiguration *this,
        int *a2)
{
  *a2 = *((_DWORD *)this + 10) == 1;
  return *((_DWORD *)this + 10) == 0 ? 0x80070490 : 0;
}
