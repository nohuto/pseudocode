/*
 * XREFs of SnapIconSize @ 0x1800C2A54
 * Callers:
 *     SHPrivateExtractIcons @ 0x1800C2554 (SHPrivateExtractIcons.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SnapIconSize(unsigned int a1)
{
  unsigned int *v1; // rdx
  int v2; // r8d
  _DWORD v4[6]; // [rsp+0h] [rbp-18h] BYREF

  v4[0] = 16;
  v1 = v4;
  v4[1] = 32;
  v2 = 0;
  v4[2] = 48;
  v4[3] = 256;
  while ( a1 > *v1 )
  {
    ++v2;
    ++v1;
    if ( (unsigned __int64)v2 >= 4 )
      return a1;
  }
  return *v1;
}
