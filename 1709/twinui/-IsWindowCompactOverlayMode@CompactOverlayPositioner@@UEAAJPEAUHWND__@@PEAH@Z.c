/*
 * XREFs of ?IsWindowCompactOverlayMode@CompactOverlayPositioner@@UEAAJPEAUHWND__@@PEAH@Z @ 0x1801E6240
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CompactOverlayPositioner::IsWindowCompactOverlayMode(
        CompactOverlayPositioner *this,
        HWND__ *window,
        int *result)
{
  CImmersiveShellComponent::ISC_SERVICE *parrayT; // r9
  CImmersiveShellComponent::ISC_SERVICE *i; // rax
  BOOL v5; // ecx
  __int64 v6; // rax

  parrayT = this->_rgPublish._parrayT;
  for ( i = *(CImmersiveShellComponent::ISC_SERVICE **)&parrayT->guidService.Data1;
        i != parrayT && window != *(HWND__ **)&i->dwCookie;
        i = *(CImmersiveShellComponent::ISC_SERVICE **)&i->guidService.Data1 )
  {
    ;
  }
  v5 = i != parrayT;
  v6 = 0LL;
  *result = v5;
  return v6;
}
