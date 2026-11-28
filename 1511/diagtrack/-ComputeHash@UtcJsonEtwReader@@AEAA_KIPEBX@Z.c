/*
 * XREFs of ?ComputeHash@UtcJsonEtwReader@@AEAA_KIPEBX@Z @ 0x180107B20
 * Callers:
 *     ?PushBackPartAHash@UtcJsonEtwReader@@AEAAXAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@IPEBX@Z @ 0x180107B94 (-PushBackPartAHash@UtcJsonEtwReader@@AEAAXAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-$cha.c)
 *     ?PushBackPartCHash@UtcJsonEtwReader@@AEAAXAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@IPEBX@Z @ 0x180107BEC (-PushBackPartCHash@UtcJsonEtwReader@@AEAAXAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-$cha.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall UtcJsonEtwReader::ComputeHash(UtcJsonEtwReader *this, unsigned int a2, const void *a3)
{
  unsigned __int64 v3; // rdi
  __int64 v4; // r9
  unsigned __int32 *v5; // roff
  unsigned __int32 v6; // eax
  unsigned __int32 v7; // ett

  if ( !*((_DWORD *)this + 40) )
  {
    v3 = *((_QWORD *)this + 6);
    v4 = (__int64)*(&xmmword_180176CE0 + 1);
    v5 = (unsigned __int32 *)((char *)*(&xmmword_180176CE0 + 1) + 8);
    _m_prefetchw((char *)*(&xmmword_180176CE0 + 1) + 8);
    v6 = *v5;
    do
    {
      v7 = v6;
      v6 = _InterlockedCompareExchange((volatile signed __int32 *)(v4 + 8), v6, v6);
    }
    while ( v7 != v6 );
    *((_DWORD *)this + 40) = v3 / (600000000 * (unsigned __int64)v6);
  }
  return PiiHash(*((_DWORD *)this + 40), a3, a2);
}
