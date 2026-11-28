/*
 * XREFs of ?OnShouldAddValue@UtcJsonEtwReader@@MEAA_NAEBUFieldInfo@JsonEventReaderBase@@IPEBX@Z @ 0x18013B280
 * Callers:
 *     <none>
 * Callees:
 *     ??$?8GU?$char_traits@G@utl@@@utl@@YA_NV?$basic_string_view@GU?$char_traits@G@utl@@@0@0@Z @ 0x180138C7C (--$-8GU-$char_traits@G@utl@@@utl@@YA_NV-$basic_string_view@GU-$char_traits@G@utl@@@0@0@Z.c)
 *     ?PushBackPartAHash@UtcJsonEtwReader@@AEAAXAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@IPEBX@Z @ 0x18013C5CC (-PushBackPartAHash@UtcJsonEtwReader@@AEAAXAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-$cha.c)
 *     ?PushBackPartCHash@UtcJsonEtwReader@@AEAAXAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@IPEBX@Z @ 0x18013C61C (-PushBackPartCHash@UtcJsonEtwReader@@AEAAXAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-$cha.c)
 *     StartsWith @ 0x18013C68C (StartsWith.c)
 *     ?UtcPickupEventProvidedMetadata@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@IPEBX@Z @ 0x18013C6BC (-UtcPickupEventProvidedMetadata@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@IPEBX@.c)
 *     ?UtcReplace@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@IPEBX@Z @ 0x18013CAB0 (-UtcReplace@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@IPEBX@Z.c)
 *     ?UtcTransform@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@IPEBX@Z @ 0x18013CC78 (-UtcTransform@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@IPEBX@Z.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1801575A8 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 *     ?JsonPushBackReserve@@YAPEAGAEAVJsonBuilder@@AEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@I@Z @ 0x18015B524 (-JsonPushBackReserve@@YAPEAGAEAVJsonBuilder@@AEBVJsonConstIterator@@AEBV-$basic_string_view@GU-$.c)
 */

char __fastcall UtcJsonEtwReader::OnShouldAddValue(
        UtcJsonEtwReader *this,
        const struct JsonEventReaderBase::FieldInfo *a2,
        unsigned int a3,
        char *a4)
{
  __int128 *v4; // r12
  char v9; // r13
  char v10; // bl
  __int128 v11; // xmm1
  _DWORD *v12; // r9
  unsigned int v13; // r10d
  __int64 v14; // r8
  char v15; // al
  const wchar_t *v17; // [rsp+40h] [rbp-20h] BYREF
  __int64 v18; // [rsp+48h] [rbp-18h]
  __int128 v19; // [rsp+50h] [rbp-10h] BYREF

  v4 = (__int128 *)((char *)a2 + 16);
  v18 = 3LL;
  v17 = L"UTC";
  v9 = StartsWith((char *)a2 + 16, &v17);
  v18 = 15LL;
  v17 = L"PartATransform_";
  v10 = 0;
  if ( (unsigned __int8)StartsWith(v4, &v17) )
  {
    UtcJsonEtwReader::UtcTransform(this, a2, a3, a4);
  }
  else
  {
    if ( v9 )
    {
      v18 = 12LL;
      v17 = L"UTCMetadata_";
      if ( (unsigned __int8)StartsWith(v4, &v17) )
      {
        UtcJsonEtwReader::UtcPickupEventProvidedMetadata(this, a2, a3, a4);
        return v10;
      }
      v18 = 11LL;
      v17 = L"UTCReplace_";
      if ( (unsigned __int8)StartsWith(v4, &v17) )
      {
        UtcJsonEtwReader::UtcReplace(this, a2, a3, a4);
        return v10;
      }
    }
    if ( !*((_DWORD *)this + 9) )
    {
      if ( *((_DWORD *)this + 65) )
      {
        if ( *((_DWORD *)a2 + 2) == *((_DWORD *)this + 28)
          && (v11 = *v4,
              v18 = 2LL,
              v17 = L"cV",
              v19 = v11,
              utl::operator==<unsigned short,utl::char_traits<unsigned short>>(&v19, &v17)) )
        {
          UtcJsonEtwReader::PushBackPartAHash(this, a2, v4, a3, a4);
        }
        else
        {
          UtcJsonEtwReader::PushBackPartCHash(this, a2, v4, a3, a4);
        }
      }
      else if ( a3 == 1 && *((_WORD *)a2 + 23) == 13 )
      {
        JsonBuilder::AddValue(
          *((_QWORD *)this + 5),
          (unsigned int)&v19,
          0,
          (_DWORD)a2,
          (__int64)v4,
          246,
          1,
          (__int64)a4);
      }
      else if ( *((_WORD *)a2 + 22) == 14 )
      {
        v12 = (_DWORD *)JsonPushBackReserve(*((_QWORD *)this + 5), a2, v4, 2 * a3 + 2);
        v13 = 0;
        for ( *v12 = 7864368;
              v13 < a3;
              *((_WORD *)v12 + (unsigned int)(v14 * 2 + 1) + 2) = `JsonInternal::HexDigit'::`2'::digits[v15 & 0xF] )
        {
          v14 = v13++;
          LOWORD(v12[v14 + 1]) = `JsonInternal::HexDigit'::`2'::digits[(unsigned __int64)(unsigned __int8)*a4 >> 4];
          v15 = *a4++;
        }
      }
      else
      {
        return 1;
      }
    }
  }
  return v10;
}
