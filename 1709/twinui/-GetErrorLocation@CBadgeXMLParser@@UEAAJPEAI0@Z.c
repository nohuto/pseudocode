/*
 * XREFs of ?GetErrorLocation@CBadgeXMLParser@@UEAAJPEAI0@Z @ 0x1802B6420
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CBadgeXMLParser::GetErrorLocation(
        CBadgeXMLParser *this,
        unsigned int *puiLineID,
        unsigned int *puiCharacterIndex)
{
  int iErrorCharacter; // r9d
  unsigned int v4; // r10d
  int iErrorLine; // eax

  iErrorCharacter = 0;
  v4 = 0;
  if ( !puiLineID || !puiCharacterIndex )
    v4 = -2147024809;
  if ( this->_iErrorLine == -1 || this->_iErrorCharacter == -1 )
    v4 = -2147467259;
  if ( puiLineID )
  {
    iErrorLine = 0;
    if ( this->_iErrorLine > 0 )
      iErrorLine = this->_iErrorLine;
    *puiLineID = iErrorLine;
  }
  if ( puiCharacterIndex )
  {
    if ( this->_iErrorCharacter > 0 )
      iErrorCharacter = this->_iErrorCharacter;
    *puiCharacterIndex = iErrorCharacter;
  }
  return v4;
}
