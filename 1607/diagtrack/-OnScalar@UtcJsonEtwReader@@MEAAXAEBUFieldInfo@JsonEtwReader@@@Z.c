/*
 * XREFs of ?OnScalar@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEtwReader@@@Z @ 0x1800259F0
 * Callers:
 *     ?VisitStructProperty@JsonEtwReader@@IEAAXAEBUFieldInfo@1@@Z @ 0x180025E0C (-VisitStructProperty@JsonEtwReader@@IEAAXAEBUFieldInfo@1@@Z.c)
 * Callees:
 *     ?VisitScalarProperty@JsonEtwReader@@IEAAXAEBUFieldInfo@1@@Z @ 0x180026080 (-VisitScalarProperty@JsonEtwReader@@IEAAXAEBUFieldInfo@1@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180052A30 (_guard_dispatch_icall_nop.c)
 */

void __fastcall UtcJsonEtwReader::OnScalar(UtcJsonEtwReader *this, const struct JsonEtwReader::FieldInfo *a2)
{
  __int64 v2; // r8
  unsigned __int64 v4; // rax
  int v5; // edi
  int v6; // esi
  int v7; // edi
  unsigned __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rcx
  __int64 v11; // rax
  unsigned __int64 v12; // rcx
  unsigned __int64 v13; // rcx
  __int64 v14; // r14
  unsigned __int64 v15; // rcx
  unsigned __int16 v16; // ax
  wchar_t *v17; // r8
  signed __int64 v18; // r8
  __int64 v19; // r9
  wchar_t *v20; // r11
  signed __int64 v21; // r11
  __int64 v22; // rbp
  int v23; // ebp
  int v24; // r14d
  __int128 v25; // xmm0
  __int64 v26; // rax
  __int128 v27; // xmm0
  __int16 v28; // ax
  __int128 v29; // [rsp+30h] [rbp-48h] BYREF
  const wchar_t *v30; // [rsp+40h] [rbp-38h]
  __int64 v31; // [rsp+48h] [rbp-30h]
  int v32; // [rsp+50h] [rbp-28h]
  __int16 v33; // [rsp+54h] [rbp-24h]

  v2 = *((_QWORD *)this + 5);
  v4 = *(_QWORD *)(v2 + 64) + ((unsigned __int64)*((unsigned int *)a2 + 8) << 6);
  if ( (*(_BYTE *)(v4 + 8) & 0x40) != 0 )
    v5 = *(_DWORD *)(v4 + 60);
  else
    v5 = 0;
  v6 = v5 & 0x4000000;
  *((_DWORD *)this + 38) += (v5 & 0x4000000) != 0;
  v7 = v5 & 0x8000000;
  *((_DWORD *)this + 39) += v7 != 0;
  if ( *(_DWORD *)(v4 + 16) == 6 )
  {
    v8 = *((_QWORD *)a2 + 3);
    if ( v8 > 6 )
    {
      v9 = *((_QWORD *)a2 + 2) + 2 * v8;
      v10 = *(_QWORD *)(v9 - 12);
      v11 = v9 - 12;
      v12 = v10 - *(_QWORD *)L".Count";
      if ( !v12 )
        v12 = *(unsigned int *)(v11 + 8) - (unsigned __int64)*(unsigned int *)L"nt";
      if ( !v12 )
        goto LABEL_19;
    }
    v13 = *((_QWORD *)a2 + 3);
    if ( v13 > 7 )
    {
      v14 = *((_QWORD *)a2 + 2) + 2 * v13;
      v15 = *(_QWORD *)(v14 - 14) - *(_QWORD *)L".Length";
      if ( !v15 )
      {
        v15 = *(unsigned int *)(v14 - 6) - (unsigned __int64)*(unsigned int *)L"gth";
        if ( !v15 )
          v15 = *(unsigned __int16 *)(v14 - 2) - (unsigned __int64)aLength[6];
      }
      if ( !v15 )
      {
LABEL_19:
        v16 = *((_WORD *)this + 31);
        if ( v16 < 2u )
        {
          *((_QWORD *)this + 8) += v16;
          v26 = *(_QWORD *)this;
          *((_WORD *)this + 31) = 0;
          *((_DWORD *)this + 14) = 13;
          (*(void (**)(UtcJsonEtwReader *, const struct JsonEtwReader::FieldInfo *, char *, const wchar_t *, ...))(v26 + 8))(
            this,
            a2,
            (char *)a2 + 16,
            L"[ERROR:ConsumePayload(%u)]",
            2);
        }
        else
        {
          *((_QWORD *)this + 8) += 2LL;
          *((_WORD *)this + 31) = v16 - 2;
        }
        goto LABEL_8;
      }
    }
  }
  if ( *((_DWORD *)a2 + 2) != *((_DWORD *)this + 36) )
    goto LABEL_7;
  if ( *((_QWORD *)a2 + 3) != 9LL )
  {
LABEL_6:
    if ( *((_QWORD *)a2 + 3) == 10LL )
    {
      v17 = (wchar_t *)*((_QWORD *)a2 + 2);
      if ( v17 == L"PartA_iKey" )
      {
LABEL_33:
        v27 = *(_OWORD *)((char *)this + 88);
        v31 = 4LL;
        v30 = L"iKey";
        v32 = *((_DWORD *)a2 + 8);
        v28 = *((_WORD *)a2 + 18);
        a2 = (const struct JsonEtwReader::FieldInfo *)&v29;
        v33 = v28;
        v29 = v27;
      }
      else
      {
        v18 = (char *)v17 - (char *)L"PartA_iKey";
        v19 = 0LL;
        while ( *(wchar_t *)((char *)L"PartA_iKey" + v18 + v19 * 2) == aPartaIkey[v19] )
        {
          if ( ++v19 == 10 )
            goto LABEL_33;
        }
      }
    }
LABEL_7:
    JsonEtwReader::VisitScalarProperty(this, a2);
    goto LABEL_8;
  }
  v20 = (wchar_t *)*((_QWORD *)a2 + 2);
  if ( v20 != L"__TlgCV__" )
  {
    v21 = (char *)v20 - (char *)L"__TlgCV__";
    v22 = 0LL;
    while ( *(wchar_t *)((char *)L"__TlgCV__" + v21 + v22 * 2) == aTlgcv[v22] )
    {
      if ( ++v22 == 9 )
        goto LABEL_29;
    }
    goto LABEL_6;
  }
LABEL_29:
  v23 = *(_DWORD *)(v2 + 76);
  v24 = v23 & 0x2000000;
  *((_DWORD *)this + 38) += (v23 & 0x2000000) != 0;
  v23 &= 0x4000000u;
  *((_DWORD *)this + 39) += v23 != 0;
  v25 = *(_OWORD *)((char *)this + 88);
  v31 = 2LL;
  v30 = L"cV";
  v32 = *((_DWORD *)a2 + 8);
  v33 = *((_WORD *)a2 + 18);
  v29 = v25;
  JsonEtwReader::VisitScalarProperty(this, (const struct JsonEtwReader::FieldInfo *)&v29);
  *((_DWORD *)this + 38) -= v24 != 0;
  *((_DWORD *)this + 39) -= v23 != 0;
LABEL_8:
  *((_DWORD *)this + 38) -= v6 != 0;
  if ( v7 )
    --*((_DWORD *)this + 39);
  else
    *((_DWORD *)this + 39) = *((_DWORD *)this + 39);
}
