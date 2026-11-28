/*
 * XREFs of ?GetEpiSize@JsonEtwReader@@AEAAG_NG@Z @ 0x18007BE24
 * Callers:
 *     ?VisitProperty@JsonEtwReader@@IEAAXAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@I@Z @ 0x18007BC84 (-VisitProperty@JsonEtwReader@@IEAAXAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-$char_trait.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall JsonEtwReader::GetEpiSize(JsonEtwReader *this, char a2, unsigned __int16 a3)
{
  if ( !a2 )
    return a3;
  if ( (unsigned int)a3 >= *((_DWORD *)this + 20) )
    return 0xFFFFLL;
  return *(unsigned __int16 *)(*((_QWORD *)this + 9) + 2LL * a3);
}
