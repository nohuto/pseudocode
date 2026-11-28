/*
 * XREFs of ?ComputeHash@UtcJsonEtwReader@@AEAA_KIPEBX@Z @ 0x180139EEC
 * Callers:
 *     ?PushBackPartAHash@UtcJsonEtwReader@@AEAAXAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@IPEBX@Z @ 0x18013C5CC (-PushBackPartAHash@UtcJsonEtwReader@@AEAAXAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-$cha.c)
 *     ?PushBackPartCHash@UtcJsonEtwReader@@AEAAXAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@IPEBX@Z @ 0x18013C61C (-PushBackPartCHash@UtcJsonEtwReader@@AEAAXAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-$cha.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall UtcJsonEtwReader::ComputeHash(UtcJsonEtwReader *this, unsigned int a2, const void *a3)
{
  if ( !*((_DWORD *)this + 67) )
    *((_DWORD *)this + 67) = *((_QWORD *)this + 6)
                           / (600000000
                            * (unsigned __int64)*((unsigned int *)*(&xmmword_18026EAC8 + 1) + 2));
  return PiiHash(*((_DWORD *)this + 67), a3, a2);
}
