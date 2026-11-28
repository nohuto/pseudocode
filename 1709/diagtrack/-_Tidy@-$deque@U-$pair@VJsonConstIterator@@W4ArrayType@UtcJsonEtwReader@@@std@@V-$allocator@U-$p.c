/*
 * XREFs of ?_Tidy@?$deque@U?$pair@VJsonConstIterator@@W4ArrayType@UtcJsonEtwReader@@@std@@V?$allocator@U?$pair@VJsonConstIterator@@W4ArrayType@UtcJsonEtwReader@@@std@@@2@@std@@IEAAXXZ @ 0x180127DE8
 * Callers:
 *     ??1UtcJsonEtwReader@@UEAA@XZ @ 0x180120A4C (--1UtcJsonEtwReader@@UEAA@XZ.c)
 *     ?OnBeginEvent@UtcJsonEtwReader@@MEAA?AVJsonConstIterator@@AEBU_EVENT_RECORD@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@1I@Z @ 0x18013AB00 (-OnBeginEvent@UtcJsonEtwReader@@MEAA-AVJsonConstIterator@@AEBU_EVENT_RECORD@@AEBV-$basic_string_.c)
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180004E20 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 */

void __fastcall std::deque<std::pair<JsonConstIterator,enum UtcJsonEtwReader::ArrayType>>::_Tidy(_QWORD *a1)
{
  __int64 v2; // rax
  __int64 v3; // rax
  __int64 v4; // rdi
  char *v5; // rcx
  char *v6; // rcx

  while ( 1 )
  {
    v2 = a1[4];
    if ( !v2 )
      break;
    v3 = v2 - 1;
    a1[4] = v3;
    if ( !v3 )
      a1[3] = 0LL;
  }
  v4 = a1[2];
  while ( v4 )
  {
    --v4;
    v5 = *(char **)(a1[1] + 8 * v4);
    if ( v5 )
      std::_Deallocate(v5, 1uLL, 0x18uLL);
  }
  v6 = (char *)a1[1];
  if ( v6 )
    std::_Deallocate(v6, a1[2], 8uLL);
  a1[2] = 0LL;
  a1[1] = 0LL;
}
