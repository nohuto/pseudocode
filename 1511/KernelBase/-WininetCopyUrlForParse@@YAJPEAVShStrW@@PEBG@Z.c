/*
 * XREFs of ?WininetCopyUrlForParse@@YAJPEAVShStrW@@PEBG@Z @ 0x180004EE4
 * Callers:
 *     ?CopyUrlForParse@@YAJPEBGPEAVShStrW@@K@Z @ 0x18000F750 (-CopyUrlForParse@@YAJPEBGPEAVShStrW@@K@Z.c)
 * Callees:
 *     PathIsUNCW @ 0x18000F830 (PathIsUNCW.c)
 *     ?IsDrive@@YAHPEBG@Z @ 0x180023868 (-IsDrive@@YAHPEBG@Z.c)
 *     ?Reset@ShStrW@@QEAAXXZ @ 0x1800256F4 (-Reset@ShStrW@@QEAAXXZ.c)
 *     ?_SetStr@ShStrW@@AEAAJPEBGK@Z @ 0x180025740 (-_SetStr@ShStrW@@AEAAJPEBGK@Z.c)
 *     ?Append@ShStrW@@QEAAJPEBGK@Z @ 0x180025A40 (-Append@ShStrW@@QEAAJPEBGK@Z.c)
 */

__int64 __fastcall WininetCopyUrlForParse(struct ShStrW *this, const unsigned __int16 *a2)
{
  unsigned int v4; // r8d
  unsigned int v6; // r8d

  if ( (unsigned int)IsDrive(a2) || PathIsUNCW(a2) )
  {
    ShStrW::Reset(this);
    ShStrW::_SetStr(this, L"file://", v6);
    return ShStrW::Append(this, a2, 0xFFFFFFFF);
  }
  else
  {
    ShStrW::Reset(this);
    return ShStrW::_SetStr(this, a2, v4);
  }
}
