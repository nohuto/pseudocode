/*
 * XREFs of ?ComputeHash@UtcJsonEtwReader@@AEAA_KIPEBX@Z @ 0x18004DE84
 * Callers:
 *     ?PushBackPartCHash@UtcJsonEtwReader@@AEAAXAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@IPEBX@Z @ 0x18004EA04 (-PushBackPartCHash@UtcJsonEtwReader@@AEAAXAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-$cha.c)
 *     ?PushBackPartAHash@UtcJsonEtwReader@@AEAAXAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@IPEBX@Z @ 0x18015EE54 (-PushBackPartAHash@UtcJsonEtwReader@@AEAAXAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-$cha.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall UtcJsonEtwReader::ComputeHash(UtcJsonEtwReader *this, unsigned int a2, const void *a3)
{
  if ( !*((_DWORD *)this + 65) )
    *((_DWORD *)this + 65) = *((_QWORD *)this + 6)
                           / (600000000
                            * (unsigned __int64)*((unsigned int *)*(&xmmword_18024C4F8 + 1) + 2));
  return PiiHash(*((_DWORD *)this + 65), a3, a2);
}
