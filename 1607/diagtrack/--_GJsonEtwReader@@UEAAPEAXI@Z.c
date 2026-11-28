/*
 * XREFs of ??_GJsonEtwReader@@UEAAPEAXI@Z @ 0x18010BF70
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX@Z @ 0x180050D1C (--3@YAXPEAX@Z.c)
 *     ??1JsonEtwReader@@UEAA@XZ @ 0x18010BF54 (--1JsonEtwReader@@UEAA@XZ.c)
 */

void **__fastcall JsonEtwReader::`scalar deleting destructor'(void **this, char a2)
{
  JsonEtwReader::~JsonEtwReader(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
