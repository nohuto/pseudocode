/*
 * XREFs of ?OnVisitStruct@JsonEventReaderBase@@MEAAXAEBUFieldInfo@1@@Z @ 0x18016C2A0
 * Callers:
 *     <none>
 * Callees:
 *     ??$?8GU?$char_traits@G@utl@@@utl@@YA_NV?$basic_string_view@GU?$char_traits@G@utl@@@0@0@Z @ 0x18004D650 (--$-8GU-$char_traits@G@utl@@@utl@@YA_NV-$basic_string_view@GU-$char_traits@G@utl@@@0@0@Z.c)
 *     ??$?8GU?$char_traits@G@utl@@AEAY05$$CBG$0A@@utl@@YA_NV?$basic_string_view@GU?$char_traits@G@utl@@@0@AEAY05$$CBG@Z @ 0x18004D764 (--$-8GU-$char_traits@G@utl@@AEAY05$$CBG$0A@@utl@@YA_NV-$basic_string_view@GU-$char_traits@G@utl@.c)
 *     ?AddValueRaw@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@W4JsonType@@IPEBX@Z @ 0x180050220 (-AddValueRaw@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@W4JsonType@@IPEBX@Z.c)
 *     ?AddContainer@JsonEventReaderBase@@IEAA?AVJsonConstIterator@@AEBV2@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@@Z @ 0x180050880 (-AddContainer@JsonEventReaderBase@@IEAA-AVJsonConstIterator@@AEBV2@AEBV-$basic_string_view@GU-$c.c)
 *     ?ConsumePayload@JsonEventReaderBase@@IEAAPEBEAEBUFieldInfo@1@I@Z @ 0x1800508E4 (-ConsumePayload@JsonEventReaderBase@@IEAAPEBEAEBUFieldInfo@1@I@Z.c)
 *     ?VisitField@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@@Z @ 0x18005091C (-VisitField@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@@Z.c)
 *     ?VisitStruct@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@VJsonConstIterator@@@Z @ 0x180050958 (-VisitStruct@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@VJsonConstIterator@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 */

void __fastcall JsonEventReaderBase::OnVisitStruct(JsonEventReaderBase *this, __m128i *a2)
{
  __int64 v4; // rax
  __m128i v5; // xmm0
  int v6; // edi
  unsigned __int8 (__fastcall *v7)(JsonEventReaderBase *, __m128i *, __m128i *); // rax
  const unsigned __int8 *v8; // rax
  unsigned __int8 v9; // si
  bool v10; // zf
  __int128 v11; // [rsp+38h] [rbp-9h] BYREF
  __m128i v12; // [rsp+48h] [rbp+7h] BYREF
  __m128i v13; // [rsp+58h] [rbp+17h] BYREF
  __m128i v14; // [rsp+68h] [rbp+27h]
  int v15; // [rsp+80h] [rbp+3Fh]
  __int16 v16; // [rsp+84h] [rbp+43h]
  __int16 v17; // [rsp+86h] [rbp+45h]

  if ( (*((_BYTE *)this + 34) & 0x30) != 0 && a2[2].m128i_i16[7] == 2 )
  {
    v4 = *(_QWORD *)this;
    v5 = *a2;
    v6 = 0;
    v14 = 0uLL;
    v7 = *(unsigned __int8 (__fastcall **)(JsonEventReaderBase *, __m128i *, __m128i *))(v4 + 64);
    v13 = v5;
    if ( v7(this, a2, &v13) )
    {
      if ( (v15 & 0x30000000) == 0 && v16 == 4 && v17 == 13 )
      {
        *((_QWORD *)&v11 + 1) = 8LL;
        *(_QWORD *)&v11 = L"HasValue";
        v12 = v14;
        if ( utl::operator==<unsigned short,utl::char_traits<unsigned short>>(&v12, &v11) )
        {
          if ( (*(unsigned __int8 (__fastcall **)(JsonEventReaderBase *, __m128i *))(*(_QWORD *)this + 72LL))(
                 this,
                 &v13) )
          {
            v12 = v14;
            if ( utl::operator==<unsigned short,utl::char_traits<unsigned short>,unsigned short const (&)[6],0>(
                   &v12,
                   (char *)L"Value") )
            {
              v14 = a2[1];
              v8 = JsonEventReaderBase::ConsumePayload(this, (const struct JsonEventReaderBase::FieldInfo *)&v13, 1u);
              if ( !v8 )
                return;
              v9 = *v8;
              if ( (*((_BYTE *)this + 34) & 0x10) != 0 )
              {
                v10 = v9 == 0;
                if ( v9 )
                {
LABEL_15:
                  LOBYTE(v6) = v10;
                  *((_DWORD *)this + 9) += v6;
                  JsonEventReaderBase::VisitField(this, (const struct JsonEventReaderBase::FieldInfo *)&v13);
                  *((_DWORD *)this + 9) -= v6;
                  return;
                }
                JsonEventReaderBase::AddValueRaw((void ***)this, (__int64)&v13, 0xFCu, 0, 0LL);
              }
              v10 = v9 == 0;
              goto LABEL_15;
            }
          }
        }
      }
    }
  }
  v12 = *(__m128i *)JsonEventReaderBase::AddContainer((__int64)this, &v11, a2, (char **)&a2[1], 0xFFu);
  JsonEventReaderBase::VisitStruct(this, (__int64)a2, (__int128 *)v12.m128i_i8);
}
