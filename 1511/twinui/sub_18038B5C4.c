/*
 * XREFs of sub_18038B5C4 @ 0x18038B5C4
 * Callers:
 *     sub_18038434C @ 0x18038434C (sub_18038434C.c)
 * Callees:
 *     <none>
 */

bool __fastcall sub_18038B5C4(__int64 a1)
{
  _FILETIME SystemTimeAsFileTime; // [rsp+30h] [rbp+8h] BYREF

  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  return SystemTimeAsFileTime.dwLowDateTime
       + ((unsigned __int64)SystemTimeAsFileTime.dwHighDateTime << 32)
       - ((unsigned __int64)*(unsigned int *)(a1 + 48) << 32)
       - *(unsigned int *)(a1 + 44) > 0xB2D05E00;
}
