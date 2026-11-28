/*
 * XREFs of ?AppendSearchParsingNameEscaped@@YAJPEBGPEAVShStrW@@@Z @ 0x18050CF78
 * Callers:
 *     ?WWMenuCommand@@YAJPEBGKPEAUHWND__@@@Z @ 0x18050D5A4 (-WWMenuCommand@@YAJPEBGKPEAUHWND__@@@Z.c)
 * Callees:
 *     ?Append@ShStrW@@QEAAJPEBGK@Z @ 0x1804F9784 (-Append@ShStrW@@QEAAJPEBGK@Z.c)
 */

__int64 __fastcall AppendSearchParsingNameEscaped(unsigned __int16 *a1, struct ShStrW *a2)
{
  int v4; // ecx
  int v5; // esi
  unsigned int v6; // edi
  unsigned __int16 v8; // [rsp+50h] [rbp+18h] BYREF

  v4 = 0;
  do
  {
    if ( !*a1 )
      break;
    v5 = 0;
    v6 = 0;
    do
    {
      if ( v6 >= 7 )
        break;
      if ( *a1 == asc_1806A3100[8 * v6] )
      {
        v5 = 1;
        v4 = ShStrW::Append(a2, *(const unsigned __int16 **)&asc_1806A3100[8 * v6 + 4], 0xFFFFFFFF);
      }
      ++v6;
    }
    while ( !v5 );
    if ( !v5 )
    {
      v8 = *a1;
      v4 = ShStrW::Append(a2, &v8, 1u);
    }
    ++a1;
  }
  while ( v4 >= 0 );
  return (unsigned int)v4;
}
