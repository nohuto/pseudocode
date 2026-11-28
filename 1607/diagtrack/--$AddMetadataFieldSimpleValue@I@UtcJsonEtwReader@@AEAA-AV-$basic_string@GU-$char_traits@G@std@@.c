/*
 * XREFs of ??$AddMetadataFieldSimpleValue@I@UtcJsonEtwReader@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEBI@Z @ 0x180024D34
 * Callers:
 *     ?LookupMetadataField@UtcJsonEtwReader@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBUProcessKey@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@_N1AEBVJsonConstIterator@@@Z @ 0x180024E30 (-LookupMetadataField@UtcJsonEtwReader@@AEAA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator.c)
 * Callees:
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x18001B390 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 *     ?_Copy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_K0@Z @ 0x18002D9B0 (-_Copy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_K0@Z.c)
 *     ?erase@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_K0@Z @ 0x18002E948 (-erase@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_K0@Z.c)
 *     ?copy@?$char_traits@G@std@@SAPEAGPEAGPEBG_K@Z @ 0x180047A78 (-copy@-$char_traits@G@std@@SAPEAGPEAGPEBG_K@Z.c)
 *     ?erase@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_K@Z @ 0x18007B9D0 (-erase@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_K@Z.c)
 *     ?PushBackPartCHash@UtcJsonEtwReader@@AEAAXAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@IPEBX@Z @ 0x180103164 (-PushBackPartCHash@UtcJsonEtwReader@@AEAAXAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-$cha.c)
 */

__int64 *__fastcall UtcJsonEtwReader::AddMetadataFieldSimpleValue<unsigned int>(
        __int64 a1,
        __int64 *a2,
        __int64 a3,
        char **a4,
        char *Src)
{
  __int64 *v6; // rsi
  __int64 v7; // rdi
  _WORD *v8; // rax
  __int64 v10; // rcx
  __int64 v11; // rax
  __int128 v12; // [rsp+48h] [rbp-20h] BYREF

  if ( *(_DWORD *)(a1 + 156) )
    UtcJsonEtwReader::PushBackPartCHash(a1, a3, a4, 4LL, Src);
  else
    JsonBuilder::AddValue(*(void ***)(a1 + 32), &v12, 0, a3, a4, 0xF6u, 4u, Src);
  a2[3] = 7LL;
  a2[2] = 0LL;
  v6 = &qword_1801CF300;
  *(_WORD *)a2 = 0;
  v7 = qword_1801CF310;
  if ( a2 == &qword_1801CF300 )
  {
    std::wstring::erase(a2, qword_1801CF310);
    std::wstring::erase(a2, 0LL, 0LL);
    return a2;
  }
  if ( (unsigned __int64)qword_1801CF310 > 0x7FFFFFFFFFFFFFFELL )
    std::_Xlength_error("string too long");
  if ( a2[3] < (unsigned __int64)qword_1801CF310 )
  {
    std::wstring::_Copy(a2, qword_1801CF310, 0LL);
    goto LABEL_10;
  }
  if ( !qword_1801CF310 )
  {
    a2[2] = 0LL;
    if ( (unsigned __int64)a2[3] >= 8 )
      v8 = (_WORD *)*a2;
    else
      v8 = a2;
    *v8 = 0;
LABEL_10:
    if ( !v7 )
      return a2;
  }
  if ( (unsigned __int64)qword_1801CF318 >= 8 )
    v6 = (__int64 *)qword_1801CF300;
  if ( (unsigned __int64)a2[3] < 8 )
    v10 = (__int64)a2;
  else
    v10 = *a2;
  std::char_traits<unsigned short>::copy(v10, v6, v7);
  a2[2] = v7;
  if ( (unsigned __int64)a2[3] < 8 )
    v11 = (__int64)a2;
  else
    v11 = *a2;
  *(_WORD *)(v11 + 2 * v7) = 0;
  return a2;
}
