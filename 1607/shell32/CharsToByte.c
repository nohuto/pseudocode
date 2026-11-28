/*
 * XREFs of CharsToByte @ 0x18027EFA4
 * Callers:
 *     ?TextToBlob2@@YAJPEBGIPEAUtagBLOB@@@Z @ 0x1802872A4 (-TextToBlob2@@YAJPEBGIPEAUtagBLOB@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CharsToByte(unsigned __int16 a1, unsigned __int16 a2)
{
  int v2; // ecx
  int v3; // eax

  if ( (unsigned __int16)(a1 - 48) > 9u )
    v2 = ((_BYTE)a1 - 7) & 0xF;
  else
    v2 = a1 - 48;
  if ( (unsigned __int16)(a2 - 48) > 9u )
    v3 = ((_BYTE)a2 - 7) & 0xF;
  else
    v3 = a2 - 48;
  return (16 * v2) | (unsigned int)v3;
}
