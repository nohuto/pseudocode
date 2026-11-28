/*
 * XREFs of CharsToByte @ 0x1801BF3B4
 * Callers:
 *     ?TextToBlob2@@YAJPEBGIPEAUtagBLOB@@@Z @ 0x1801CA828 (-TextToBlob2@@YAJPEBGIPEAUtagBLOB@@@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall CharsToByte(__int16 a1, __int16 a2)
{
  char v2; // al

  if ( (unsigned __int16)(a1 - 48) > 9u )
    LOBYTE(a1) = a1 - 7;
  if ( (unsigned __int16)(a2 - 48) > 9u )
    v2 = (a2 - 7) & 0xF;
  else
    v2 = a2 - 48;
  return (16 * a1) | v2;
}
