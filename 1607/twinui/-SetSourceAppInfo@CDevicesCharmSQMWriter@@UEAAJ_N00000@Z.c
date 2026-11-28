/*
 * XREFs of ?SetSourceAppInfo@CDevicesCharmSQMWriter@@UEAAJ_N00000@Z @ 0x1804E32D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDevicesCharmSQMWriter::SetSourceAppInfo(
        CDevicesCharmSQMWriter *this,
        char a2,
        char a3,
        char a4,
        bool a5,
        bool a6,
        bool a7)
{
  __int64 result; // rax

  *((_DWORD *)this + 18) = (a5 ? 8 : 0) | (a4 != 0 ? 4 : 0) | (a3 != 0 ? 2 : 0) | (a2 != 0);
  result = 0LL;
  *((_DWORD *)this + 19) = (a7 ? 2 : 0) | a6;
  return result;
}
