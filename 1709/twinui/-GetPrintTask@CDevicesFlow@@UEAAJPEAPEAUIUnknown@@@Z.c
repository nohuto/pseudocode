/*
 * XREFs of ?GetPrintTask@CDevicesFlow@@UEAAJPEAPEAUIUnknown@@@Z @ 0x1803BF390
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDevicesFlow::GetPrintTask(CDevicesFlow *this, IUnknown **ppPrintTaskUnk)
{
  __int64 (__fastcall ***v2)(_QWORD, GUID *, IUnknown **); // rcx

  *ppPrintTaskUnk = 0LL;
  v2 = *(__int64 (__fastcall ****)(_QWORD, GUID *, IUnknown **))&this->gap48;
  if ( v2 )
    return (**v2)(v2, &GUID_00000000_0000_0000_c000_000000000046, ppPrintTaskUnk);
  else
    return 2147943568LL;
}
