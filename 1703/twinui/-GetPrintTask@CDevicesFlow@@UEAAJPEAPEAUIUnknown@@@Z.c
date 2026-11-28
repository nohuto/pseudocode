/*
 * XREFs of ?GetPrintTask@CDevicesFlow@@UEAAJPEAPEAUIUnknown@@@Z @ 0x1803F5060
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDevicesFlow::GetPrintTask(CDevicesFlow *this, IUnknown **ppPrintTaskUnk)
{
  *ppPrintTaskUnk = 0LL;
  if ( *(_QWORD *)&this->gap40 )
    return (***(__int64 (__fastcall ****)(_QWORD, GUID *, IUnknown **))&this->gap40)(
             *(_QWORD *)&this->gap40,
             &GUID_00000000_0000_0000_c000_000000000046,
             ppPrintTaskUnk);
  else
    return 2147943568LL;
}
