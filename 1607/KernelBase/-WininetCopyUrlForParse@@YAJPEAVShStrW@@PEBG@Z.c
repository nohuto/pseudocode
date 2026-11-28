/*
 * XREFs of ?WininetCopyUrlForParse@@YAJPEAVShStrW@@PEBG@Z @ 0x1800069F8
 * Callers:
 *     ?CopyUrlForParse@@YAJPEBGPEAVShStrW@@K@Z @ 0x1800536A0 (-CopyUrlForParse@@YAJPEBGPEAVShStrW@@K@Z.c)
 * Callees:
 *     ?IsDrive@@YAHPEBG@Z @ 0x18003301C (-IsDrive@@YAHPEBG@Z.c)
 *     ?Reset@ShStrW@@QEAAXXZ @ 0x180034F3C (-Reset@ShStrW@@QEAAXXZ.c)
 *     ?_SetStr@ShStrW@@AEAAJPEBGK@Z @ 0x180034F80 (-_SetStr@ShStrW@@AEAAJPEBGK@Z.c)
 *     ?Append@ShStrW@@QEAAJPEBGK@Z @ 0x1800351E4 (-Append@ShStrW@@QEAAJPEBGK@Z.c)
 *     PathIsUNCW @ 0x180054B50 (PathIsUNCW.c)
 */

__int64 __fastcall WininetCopyUrlForParse(struct ShStrW *this, LPCWSTR lpString)
{
  unsigned int v4; // r8d
  unsigned int v6; // r8d

  if ( (unsigned int)IsDrive(lpString) || PathIsUNCW(lpString) )
  {
    ShStrW::Reset(this);
    ShStrW::_SetStr(this, L"file://", v6);
    return ShStrW::Append(this, lpString, 0xFFFFFFFF);
  }
  else
  {
    ShStrW::Reset(this);
    return ShStrW::_SetStr(this, lpString, v4);
  }
}
