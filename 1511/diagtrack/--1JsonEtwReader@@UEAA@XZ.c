/*
 * XREFs of ??1JsonEtwReader@@UEAA@XZ @ 0x18006D6D4
 * Callers:
 *     ??1CETWConsumer@Diagnostics@Microsoft@@UEAA@XZ @ 0x18006D560 (--1CETWConsumer@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1UtcJsonEtwReader@@UEAA@XZ @ 0x1800DB270 (--1UtcJsonEtwReader@@UEAA@XZ.c)
 *     ??_GJsonEtwReader@@UEAAPEAXI@Z @ 0x1800FEEC0 (--_GJsonEtwReader@@UEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall JsonEtwReader::~JsonEtwReader(void **this)
{
  *this = &JsonEtwReader::`vftable';
  free(this[9]);
}
