/*
 * XREFs of ?OnShouldAddValue@UtcJsonEtwReader@@MEAA_NAEBUFieldInfo@JsonEventReaderBase@@IPEBX@Z @ 0x18004F6C0
 * Callers:
 *     ?AddValueRaw@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@W4JsonType@@IPEBX@Z @ 0x180050220 (-AddValueRaw@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@W4JsonType@@IPEBX@Z.c)
 *     ?AddValueHex@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@IPEBX@Z @ 0x1800502C0 (-AddValueHex@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@IPEBX@Z.c)
 * Callees:
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x18004D240 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 *     ??$?8GU?$char_traits@G@utl@@@utl@@YA_NV?$basic_string_view@GU?$char_traits@G@utl@@@0@0@Z @ 0x18004D650 (--$-8GU-$char_traits@G@utl@@@utl@@YA_NV-$basic_string_view@GU-$char_traits@G@utl@@@0@0@Z.c)
 *     ?UtcPickupEventProvidedMetadata@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@IPEBX@Z @ 0x18004DEC4 (-UtcPickupEventProvidedMetadata@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@IPEBX@.c)
 *     ?UtcTransform@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@IPEBX@Z @ 0x18004E24C (-UtcTransform@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@IPEBX@Z.c)
 *     ?UtcReplace@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@IPEBX@Z @ 0x18004E330 (-UtcReplace@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@IPEBX@Z.c)
 *     ?PushBackPartCHash@UtcJsonEtwReader@@AEAAXAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@IPEBX@Z @ 0x18004EA04 (-PushBackPartCHash@UtcJsonEtwReader@@AEAAXAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-$cha.c)
 *     ?JsonPushBackReserve@@YAPEAGAEAVJsonBuilder@@AEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@I@Z @ 0x180053128 (-JsonPushBackReserve@@YAPEAGAEAVJsonBuilder@@AEBVJsonConstIterator@@AEBV-$basic_string_view@GU-$.c)
 *     memcmp_0 @ 0x180088E52 (memcmp_0.c)
 *     ?PushBackPartAHash@UtcJsonEtwReader@@AEAAXAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@IPEBX@Z @ 0x18015EE54 (-PushBackPartAHash@UtcJsonEtwReader@@AEAAXAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-$cha.c)
 */

char __fastcall UtcJsonEtwReader::OnShouldAddValue(
        void ***this,
        const struct JsonEventReaderBase::FieldInfo *a2,
        unsigned int a3,
        unsigned __int8 *a4)
{
  char *v4; // rdi
  int v9; // ecx
  char v10; // bp
  _QWORD *v12; // rcx
  __int64 v13; // rax
  _DWORD *v14; // rax
  unsigned int v15; // r9d
  _DWORD *v16; // r10
  __int64 v17; // r8
  unsigned __int64 v18; // rax
  _QWORD v19[2]; // [rsp+40h] [rbp-38h] BYREF
  int v20[4]; // [rsp+50h] [rbp-28h] BYREF

  v4 = (char *)a2 + 16;
  if ( *((_QWORD *)a2 + 3) <= 3uLL )
    goto LABEL_5;
  v9 = **(_DWORD **)v4 - *(_DWORD *)L"UTC";
  if ( !v9 )
    v9 = *(unsigned __int16 *)(*(_QWORD *)v4 + 4LL) - aUtc[2];
  if ( v9 )
LABEL_5:
    v10 = 0;
  else
    v10 = 1;
  if ( *((_QWORD *)a2 + 3) > 0xFuLL && !memcmp_0(*(const void **)v4, L"PartATransform_", 0x1EuLL) )
  {
    UtcJsonEtwReader::UtcTransform(this, a2, a3, a4);
    return 0;
  }
  if ( v10 )
  {
    if ( *((_QWORD *)v4 + 1) > 0xCuLL )
    {
      v12 = *(_QWORD **)v4;
      v13 = **(_QWORD **)v4 - *(_QWORD *)L"UTCMetadata_";
      if ( !v13 )
      {
        v13 = v12[1] - *(_QWORD *)L"etadata_";
        if ( !v13 )
          v13 = v12[2] - *(_QWORD *)L"ata_";
      }
      if ( !v13 )
      {
        UtcJsonEtwReader::UtcPickupEventProvidedMetadata((UtcJsonEtwReader *)this, a2, a3, (char *)a4);
        return 0;
      }
    }
    if ( *((_QWORD *)v4 + 1) > 0xBuLL && !memcmp_0(*(const void **)v4, L"UTCReplace_", 0x16uLL) )
    {
      UtcJsonEtwReader::UtcReplace(this, a2, a3, a4);
      return 0;
    }
  }
  if ( !*((_DWORD *)this + 9) )
  {
    if ( *((_DWORD *)this + 63) )
    {
      if ( *((_DWORD *)a2 + 2) != *((_DWORD *)this + 26)
        || (v19[1] = 2LL,
            v19[0] = L"cV",
            *(_OWORD *)v20 = *(_OWORD *)v4,
            !utl::operator==<unsigned short,utl::char_traits<unsigned short>>(v20, v19)) )
      {
        UtcJsonEtwReader::PushBackPartCHash((UtcJsonEtwReader *)this, (__int64)a2, (char **)v4, a3, a4);
        return 0;
      }
      UtcJsonEtwReader::PushBackPartAHash(this, a2, v4, a3, a4);
    }
    else
    {
      if ( a3 == 1 && *((_WORD *)a2 + 23) == 13 )
      {
        JsonBuilder::AddValue(this[5], v20, 0, (__int64)a2, (char **)v4, 0xF6u, 1u, (char *)a4);
        return 0;
      }
      if ( *((_WORD *)a2 + 22) != 14 )
        return 1;
      v14 = (_DWORD *)JsonPushBackReserve(this[5], a2, v4, 2 * a3 + 2);
      v15 = 0;
      v16 = v14;
      for ( *v14 = 7864368; v15 < a3; *((_WORD *)v16 + (unsigned int)(v17 * 2 + 1) + 2) = a0123456789abcd[*(a4 - 1) & 0xF] )
      {
        v17 = v15;
        v18 = (unsigned __int64)*a4++ >> 4;
        ++v15;
        LOWORD(v16[v17 + 1]) = a0123456789abcd[v18];
      }
    }
  }
  return 0;
}
