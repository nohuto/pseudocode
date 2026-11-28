/*
 * XREFs of ?OnScalar@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEtwReader@@@Z @ 0x18003D6D0
 * Callers:
 *     ?VisitProperty@JsonEtwReader@@IEAAXAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@I@Z @ 0x18003CF10 (-VisitProperty@JsonEtwReader@@IEAAXAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-$char_trait.c)
 *     ?EventRecordToJson@JsonEtwReader@@QEAAKAEAVJsonBuilder@@AEBU_EVENT_RECORD@@AEBUCEventInformation@TdhTools@Performance@@@Z @ 0x18003D2C0 (-EventRecordToJson@JsonEtwReader@@QEAAKAEAVJsonBuilder@@AEBU_EVENT_RECORD@@AEBUCEventInformation.c)
 * Callees:
 *     ?VisitScalarProperty@JsonEtwReader@@IEAAXAEBUFieldInfo@1@@Z @ 0x18003D980 (-VisitScalarProperty@JsonEtwReader@@IEAAXAEBUFieldInfo@1@@Z.c)
 *     EndsWith @ 0x18003EA30 (EndsWith.c)
 *     ?ConsumePayload@JsonEtwReader@@IEAAPEBEAEBUFieldInfo@1@I@Z @ 0x18003EA74 (-ConsumePayload@JsonEtwReader@@IEAAPEBEAEBUFieldInfo@1@I@Z.c)
 */

void __fastcall UtcJsonEtwReader::OnScalar(UtcJsonEtwReader *this, const struct JsonEtwReader::FieldInfo *a2)
{
  __int64 v4; // r14
  unsigned __int64 v5; // rax
  int v6; // esi
  int v7; // ebp
  int v8; // esi
  const struct JsonEtwReader::FieldInfo *v9; // rdx
  wchar_t *v10; // rdx
  signed __int64 v11; // rdx
  __int64 v12; // r8
  int v13; // r14d
  int v14; // r13d
  __int128 v15; // xmm0
  wchar_t *v16; // r8
  signed __int64 v17; // r8
  __int64 v18; // rdx
  __int128 v19; // xmm0
  const wchar_t *v20; // [rsp+20h] [rbp-68h] BYREF
  __int64 v21; // [rsp+28h] [rbp-60h]
  __int128 v22; // [rsp+30h] [rbp-58h] BYREF
  const wchar_t *v23; // [rsp+40h] [rbp-48h]
  __int64 v24; // [rsp+48h] [rbp-40h]
  int v25; // [rsp+50h] [rbp-38h]
  __int16 v26; // [rsp+54h] [rbp-34h]

  v4 = *((_QWORD *)this + 5);
  v5 = *(_QWORD *)(v4 + 64) + ((unsigned __int64)*((unsigned int *)a2 + 8) << 6);
  if ( (*(_BYTE *)(v5 + 8) & 0x40) != 0 )
    v6 = *(_DWORD *)(v5 + 60);
  else
    v6 = 0;
  v7 = v6 & 0x4000000;
  *((_DWORD *)this + 38) += (v6 & 0x4000000) != 0;
  v8 = v6 & 0x8000000;
  *((_DWORD *)this + 39) += v8 != 0;
  if ( *(_DWORD *)(v5 + 16) != 6
    || (v21 = 6LL, v20 = L".Count", !(unsigned __int8)EndsWith((char *)a2 + 16, &v20))
    && (v21 = 7LL, v20 = L".Length", !(unsigned __int8)EndsWith((char *)a2 + 16, &v20)) )
  {
    if ( *((_DWORD *)a2 + 2) == *((_DWORD *)this + 36) )
    {
      if ( *((_QWORD *)a2 + 3) == 9LL )
      {
        v10 = (wchar_t *)*((_QWORD *)a2 + 2);
        if ( v10 == L"__TlgCV__" )
        {
LABEL_16:
          v13 = *(_DWORD *)(v4 + 76);
          v14 = v13 & 0x2000000;
          *((_DWORD *)this + 38) += (v13 & 0x2000000) != 0;
          v13 &= 0x4000000u;
          *((_DWORD *)this + 39) += v13 != 0;
          v15 = *(_OWORD *)((char *)this + 88);
          v24 = 2LL;
          v23 = L"cV";
          v25 = *((_DWORD *)a2 + 8);
          v26 = *((_WORD *)a2 + 18);
          v22 = v15;
          JsonEtwReader::VisitScalarProperty(this, (const struct JsonEtwReader::FieldInfo *)&v22);
          *((_DWORD *)this + 38) -= v14 != 0;
          *((_DWORD *)this + 39) -= v13 != 0;
          goto LABEL_9;
        }
        v11 = (char *)v10 - (char *)L"__TlgCV__";
        v12 = 0LL;
        while ( *(wchar_t *)((char *)L"__TlgCV__" + v11 + v12 * 2) == aTlgcv[v12] )
        {
          if ( ++v12 == 9 )
            goto LABEL_16;
        }
      }
      if ( *((_QWORD *)a2 + 3) == 10LL )
      {
        v16 = (wchar_t *)*((_QWORD *)a2 + 2);
        if ( v16 == L"PartA_iKey" )
        {
LABEL_21:
          v19 = *(_OWORD *)((char *)this + 88);
          v24 = 4LL;
          v23 = L"iKey";
          v9 = (const struct JsonEtwReader::FieldInfo *)&v22;
          v25 = *((_DWORD *)a2 + 8);
          v26 = *((_WORD *)a2 + 18);
          v22 = v19;
          goto LABEL_8;
        }
        v17 = (char *)v16 - (char *)L"PartA_iKey";
        v18 = 0LL;
        while ( *(wchar_t *)((char *)L"PartA_iKey" + v17 + v18 * 2) == aPartaIkey[v18] )
        {
          if ( ++v18 == 10 )
            goto LABEL_21;
        }
      }
    }
    v9 = a2;
LABEL_8:
    JsonEtwReader::VisitScalarProperty(this, v9);
    goto LABEL_9;
  }
  JsonEtwReader::ConsumePayload(this, a2, 2u);
LABEL_9:
  *((_DWORD *)this + 38) -= v7 != 0;
  if ( v8 )
    --*((_DWORD *)this + 39);
}
