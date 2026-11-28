/*
 * XREFs of ??_GCRawInputProvider@@EEAAPEAXI@Z @ 0x1804B0408
 * Callers:
 *     ??_ECRawInputProvider@@GBA@EAAPEAXI@Z @ 0x1801E9BB0 (--_ECRawInputProvider@@GBA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CRawInputProvider@@EEAA@XZ @ 0x1804B0320 (--1CRawInputProvider@@EEAA@XZ.c)
 */

CRawInputProvider *__fastcall CRawInputProvider::`scalar deleting destructor'(CRawInputProvider *this, char a2)
{
  CRawInputProvider::~CRawInputProvider(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
