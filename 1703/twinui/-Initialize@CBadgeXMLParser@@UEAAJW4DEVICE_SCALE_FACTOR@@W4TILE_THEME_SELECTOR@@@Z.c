/*
 * XREFs of ?Initialize@CBadgeXMLParser@@UEAAJW4DEVICE_SCALE_FACTOR@@W4TILE_THEME_SELECTOR@@@Z @ 0x1802E2D60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CBadgeXMLParser::Initialize(
        CBadgeXMLParser *this,
        DEVICE_SCALE_FACTOR scaleFactor,
        TILE_THEME_SELECTOR eTheme)
{
  __int64 result; // rax

  result = 0LL;
  if ( scaleFactor < 80 || eTheme >= TILE_THEME_END )
    result = 2147942487LL;
  this->_scaleFactor = scaleFactor;
  this->_eTileTheme = eTheme;
  return result;
}
