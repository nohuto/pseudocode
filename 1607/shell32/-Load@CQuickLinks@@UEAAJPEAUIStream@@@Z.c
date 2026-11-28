/*
 * XREFs of ?Load@CQuickLinks@@UEAAJPEAUIStream@@@Z @ 0x180512350
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18002AE58 (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     ?Load@CISFBand@@UEAAJPEAUIStream@@@Z @ 0x18050C490 (-Load@CISFBand@@UEAAJPEAUIStream@@@Z.c)
 *     ?_InternalInit@CQuickLinks@@AEAAJXZ @ 0x1805129D8 (-_InternalInit@CQuickLinks@@AEAAJXZ.c)
 *     ?_LoadOrderStream@CQuickLinks@@EEAAJXZ @ 0x180512A80 (-_LoadOrderStream@CQuickLinks@@EEAAJXZ.c)
 *     ?_SaveOrderStream@CQuickLinks@@EEAAJXZ @ 0x180512B10 (-_SaveOrderStream@CQuickLinks@@EEAAJXZ.c)
 */

__int64 __fastcall CQuickLinks::Load(CQuickLinks *this, struct IStream *a2)
{
  unsigned int v3; // eax
  unsigned int v4; // edi

  v3 = CISFBand::Load(this, a2);
  *((_DWORD *)this + 130) &= ~1u;
  v4 = v3;
  SafeRelease<IViewSettings>((__int64 *)this + 36);
  CQuickLinks::_InternalInit((CQuickLinks *)((char *)this - 32));
  if ( SHGetValueW(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Internet Explorer\\Toolbar",
         L"SaveLinksOrder",
         0LL,
         0LL,
         0LL) )
  {
    CQuickLinks::_LoadOrderStream((CQuickLinks *)((char *)this + 72));
  }
  else
  {
    SHDeleteValueW(HKEY_CURRENT_USER, L"Software\\Microsoft\\Internet Explorer\\Toolbar", L"SaveLinksOrder");
    CQuickLinks::_SaveOrderStream((CQuickLinks *)((char *)this + 72));
  }
  return v4;
}
