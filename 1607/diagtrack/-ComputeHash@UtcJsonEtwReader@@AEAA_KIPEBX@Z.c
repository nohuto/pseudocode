/*
 * XREFs of ?ComputeHash@UtcJsonEtwReader@@AEAA_KIPEBX@Z @ 0x180102D8C
 * Callers:
 *     ?PushBackPartAHash@UtcJsonEtwReader@@AEAAXAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@IPEBX@Z @ 0x18010310C (-PushBackPartAHash@UtcJsonEtwReader@@AEAAXAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-$cha.c)
 *     ?PushBackPartCHash@UtcJsonEtwReader@@AEAAXAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@IPEBX@Z @ 0x180103164 (-PushBackPartCHash@UtcJsonEtwReader@@AEAAXAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-$cha.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall UtcJsonEtwReader::ComputeHash(UtcJsonEtwReader *this, unsigned int a2, const void *a3)
{
  if ( !*((_DWORD *)this + 40) )
    *((_DWORD *)this + 40) = *((_QWORD *)this + 6)
                           / (600000000
                            * (unsigned __int64)*(unsigned int *)(xmmword_1801CEFE0 + 8));
  return PiiHash(*((_DWORD *)this + 40), a3, a2);
}
