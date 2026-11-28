/*
 * XREFs of ?OnShouldAddValue@UtcJsonEtwReader@@MEAA_NAEBUFieldInfo@JsonEtwReader@@IPEBX@Z @ 0x18003E0C0
 * Callers:
 *     ?AddValueRaw@JsonEtwReader@@IEAAXAEBUFieldInfo@1@W4JsonType@@IPEBX@Z @ 0x18003D0BC (-AddValueRaw@JsonEtwReader@@IEAAXAEBUFieldInfo@1@W4JsonType@@IPEBX@Z.c)
 *     ?VisitScalarProperty@JsonEtwReader@@IEAAXAEBUFieldInfo@1@@Z @ 0x18003D980 (-VisitScalarProperty@JsonEtwReader@@IEAAXAEBUFieldInfo@1@@Z.c)
 *     ?AddValueGuid@JsonEtwReader@@IEAAXAEBUFieldInfo@1@PEBX@Z @ 0x18007D07C (-AddValueGuid@JsonEtwReader@@IEAAXAEBUFieldInfo@1@PEBX@Z.c)
 * Callees:
 *     ?UtcReplace@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEtwReader@@IPEBX@Z @ 0x180031444 (-UtcReplace@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEtwReader@@IPEBX@Z.c)
 *     ??$?8GU?$char_traits@G@utl@@@utl@@YA_NAEBV?$basic_string_view@GU?$char_traits@G@utl@@@0@PEBG@Z @ 0x180033580 (--$-8GU-$char_traits@G@utl@@@utl@@YA_NAEBV-$basic_string_view@GU-$char_traits@G@utl@@@0@PEBG@Z.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x18005B170 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 *     ?JsonPushBackReserve@@YAPEAGAEAVJsonBuilder@@AEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@I@Z @ 0x180078ADC (-JsonPushBackReserve@@YAPEAGAEAVJsonBuilder@@AEBVJsonConstIterator@@AEBV-$basic_string_view@GU-$.c)
 *     memcmp_0 @ 0x18008C5BA (memcmp_0.c)
 *     ?PushBackPartAHash@UtcJsonEtwReader@@AEAAXAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@IPEBX@Z @ 0x180107B94 (-PushBackPartAHash@UtcJsonEtwReader@@AEAAXAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-$cha.c)
 *     ?PushBackPartCHash@UtcJsonEtwReader@@AEAAXAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@IPEBX@Z @ 0x180107BEC (-PushBackPartCHash@UtcJsonEtwReader@@AEAAXAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-$cha.c)
 */

char __fastcall UtcJsonEtwReader::OnShouldAddValue(
        UtcJsonEtwReader *this,
        const struct JsonEtwReader::FieldInfo *a2,
        unsigned int a3,
        _BYTE *a4)
{
  const void **v4; // r14
  __int64 v7; // rdi
  unsigned __int64 v9; // rsi
  _DWORD *v11; // rax
  _WORD *v12; // rcx
  __int64 v13; // rdx
  int v14; // eax
  int v15; // [rsp+40h] [rbp-28h] BYREF

  v4 = (const void **)((char *)a2 + 16);
  v7 = a3;
  v9 = *(_QWORD *)(*((_QWORD *)this + 5) + 64LL) + ((unsigned __int64)*((unsigned int *)a2 + 8) << 6);
  if ( *((_QWORD *)a2 + 3) > 0xBuLL && !memcmp_0(*v4, L"UTCReplace_", 0x16uLL) )
  {
    UtcJsonEtwReader::UtcReplace(this, a2, v7, a4);
    return 0;
  }
  if ( *((_DWORD *)this + 38) )
    return 0;
  if ( !*((_DWORD *)this + 39) )
  {
    if ( (_DWORD)v7 == 1 && *(_DWORD *)(v9 + 20) == 13 )
    {
      JsonBuilder::AddValue(*((_QWORD *)this + 4), (int)&v15, 0, (int)a2, (__int64)v4, 248, 1, a4);
      return 0;
    }
    if ( *(_DWORD *)(v9 + 16) != 14 )
      return 1;
    v11 = (_DWORD *)JsonPushBackReserve(*((_QWORD *)this + 4), a2, v4, (unsigned int)(2 * v7 + 2));
    *v11 = 7864368;
    v12 = v11 + 1;
    if ( (_DWORD)v7 )
    {
      v13 = v7;
      do
      {
        *v12 = a0123456789abcd[(unsigned __int64)(unsigned __int8)*a4 >> 4];
        v14 = *a4++ & 0xF;
        v12[1] = a0123456789abcd[v14];
        v12 += 2;
        --v13;
      }
      while ( v13 );
    }
    return 0;
  }
  if ( *((_DWORD *)a2 + 2) == *((_DWORD *)this + 24)
    && utl::operator==<unsigned short,utl::char_traits<unsigned short>>((char **)v4, (char *)L"cV") )
  {
    UtcJsonEtwReader::PushBackPartAHash(this, a2, v4, (unsigned int)v7, a4);
    return 0;
  }
  UtcJsonEtwReader::PushBackPartCHash(this, a2, v4, (unsigned int)v7, a4);
  return 0;
}
