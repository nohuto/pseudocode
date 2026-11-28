/*
 * XREFs of ??_GJsonEtwReader@@UEAAPEAXI@Z @ 0x1800FEEC0
 * Callers:
 *     <none>
 * Callees:
 *     ??1JsonEtwReader@@UEAA@XZ @ 0x18006D6D4 (--1JsonEtwReader@@UEAA@XZ.c)
 */

void **__fastcall JsonEtwReader::`scalar deleting destructor'(void **this, char a2)
{
  JsonEtwReader::~JsonEtwReader(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
