/*
 * XREFs of ??_ECJumpViewContextMenuWrapper@@UEAAPEAXI@Z @ 0x1802B2CC0
 * Callers:
 *     ??_ECJumpViewContextMenuWrapper@@WBA@EAAPEAXI@Z @ 0x180106260 (--_ECJumpViewContextMenuWrapper@@WBA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CJumpViewContextMenuWrapper@@UEAA@XZ @ 0x1802B2C50 (--1CJumpViewContextMenuWrapper@@UEAA@XZ.c)
 */

CJumpViewContextMenuWrapper *__fastcall CJumpViewContextMenuWrapper::`vector deleting destructor'(
        CJumpViewContextMenuWrapper *this,
        char a2)
{
  CJumpViewContextMenuWrapper::~CJumpViewContextMenuWrapper(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
