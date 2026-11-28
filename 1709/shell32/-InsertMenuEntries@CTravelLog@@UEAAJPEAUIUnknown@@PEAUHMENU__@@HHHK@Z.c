/*
 * XREFs of ?InsertMenuEntries@CTravelLog@@UEAAJPEAUIUnknown@@PEAUHMENU__@@HHHK@Z @ 0x180315800
 * Callers:
 *     <none>
 * Callees:
 *     ?_PopulateTravelLogUI@CTravelLog@@IEAAJPEAUIUnknown@@PEAUHMENU__@@PEAUIShellTravelLogUI@@HHHK@Z @ 0x1803167FC (-_PopulateTravelLogUI@CTravelLog@@IEAAJPEAUIUnknown@@PEAUHMENU__@@PEAUIShellTravelLogUI@@HHHK@Z.c)
 */

int __fastcall CTravelLog::InsertMenuEntries(
        CTravelLog *this,
        struct IUnknown *a2,
        HMENU a3,
        int a4,
        int a5,
        int a6,
        unsigned int a7)
{
  return CTravelLog::_PopulateTravelLogUI(this, a2, a3, 0LL, a4, a5, a6, a7);
}
