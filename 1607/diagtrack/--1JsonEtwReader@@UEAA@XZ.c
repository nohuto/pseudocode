/*
 * XREFs of ??1JsonEtwReader@@UEAA@XZ @ 0x18010BF54
 * Callers:
 *     ??1UtcJsonEtwReader@@UEAA@XZ @ 0x1800FD0DC (--1UtcJsonEtwReader@@UEAA@XZ.c)
 *     ??_GJsonEtwReader@@UEAAPEAXI@Z @ 0x18010BF70 (--_GJsonEtwReader@@UEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall JsonEtwReader::~JsonEtwReader(void **this)
{
  *this = &JsonEtwReader::`vftable';
  JsonInternal::PodVectorBase::Deallocate(this[9]);
}
