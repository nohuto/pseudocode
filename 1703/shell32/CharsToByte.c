/*
 * XREFs of CharsToByte @ 0x1801BF4B4
 * Callers:
 *     ?TextToBlob2@@YAJPEBGIPEAUtagBLOB@@@Z @ 0x1801C9EE4 (-TextToBlob2@@YAJPEBGIPEAUtagBLOB@@@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall CharsToByte(__int16 a1, __int16 a2)
{
  char v2; // cl
  char v3; // dl

  if ( (unsigned __int16)(a1 - 48) > 9u )
    v2 = (a1 - 7) & 0xF;
  else
    v2 = a1 - 48;
  if ( (unsigned __int16)(a2 - 48) > 9u )
    v3 = (a2 - 7) & 0xF;
  else
    v3 = a2 - 48;
  return v3 | (16 * v2);
}
