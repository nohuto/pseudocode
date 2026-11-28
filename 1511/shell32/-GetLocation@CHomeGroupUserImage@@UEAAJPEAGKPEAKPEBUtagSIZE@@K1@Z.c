/*
 * XREFs of ?GetLocation@CHomeGroupUserImage@@UEAAJPEAGKPEAKPEBUtagSIZE@@K1@Z @ 0x1802D64B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CHomeGroupUserImage::GetLocation(
        CHomeGroupUserImage *this,
        unsigned __int16 *a2,
        unsigned int a3,
        unsigned int *a4,
        const struct tagSIZE *a5)
{
  *(struct tagSIZE *)((char *)this + 44) = *a5;
  return StringCchPrintfW(a2, a3, L"shell32.dll");
}
