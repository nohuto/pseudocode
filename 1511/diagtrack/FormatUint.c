/*
 * XREFs of FormatUint @ 0x18003FAC0
 * Callers:
 *     ?JsonRenderFileTime@@YAIAEBU_FILETIME@@PEAD@Z @ 0x18003F9A4 (-JsonRenderFileTime@@YAIAEBU_FILETIME@@PEAD@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall FormatUint(unsigned int a1, __int64 a2, __int64 a3)
{
  char result; // al

  do
  {
    a3 = (unsigned int)(a3 - 1);
    result = 4 * (a1 / 0xA);
    *(_BYTE *)(a3 + a2) = a1 % 0xA + 48;
    a1 /= 0xAu;
  }
  while ( (_DWORD)a3 );
  return result;
}
