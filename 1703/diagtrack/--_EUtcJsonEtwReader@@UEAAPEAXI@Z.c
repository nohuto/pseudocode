/*
 * XREFs of ??_EUtcJsonEtwReader@@UEAAPEAXI@Z @ 0x1801542A0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180079500 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1UtcJsonEtwReader@@UEAA@XZ @ 0x180153F2C (--1UtcJsonEtwReader@@UEAA@XZ.c)
 */

UtcJsonEtwReader *__fastcall UtcJsonEtwReader::`vector deleting destructor'(UtcJsonEtwReader *this, char a2)
{
  UtcJsonEtwReader::~UtcJsonEtwReader(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
