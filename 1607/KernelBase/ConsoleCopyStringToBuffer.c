/*
 * XREFs of ConsoleCopyStringToBuffer @ 0x18001E5A8
 * Callers:
 *     ConsoleInitializeServerData @ 0x18001E43C (ConsoleInitializeServerData.c)
 * Callees:
 *     memcpy_0 @ 0x18007D664 (memcpy_0.c)
 */

__int64 __fastcall ConsoleCopyStringToBuffer(unsigned __int16 *a1, void *a2, __int16 a3, __int16 *a4)
{
  unsigned __int16 v6; // bp
  __int64 result; // rax

  v6 = a3 - 2;
  if ( (unsigned __int16)(a3 - 2) > (unsigned __int16)*a4 )
    v6 = *a4;
  memcpy_0(a2, *((const void **)a4 + 1), v6);
  result = 0LL;
  *((_WORD *)a2 + ((unsigned __int64)v6 >> 1)) = 0;
  *a1 = v6;
  return result;
}
