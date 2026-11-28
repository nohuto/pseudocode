/*
 * XREFs of ?VisitScalar@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@@Z @ 0x18015ABB4
 * Callers:
 *     ?OnVisitScalar@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x18013B880 (-OnVisitScalar@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 *     ?OnVisitScalar@JsonEventReaderBase@@MEAAXAEBUFieldInfo@1@@Z @ 0x18015A6D0 (-OnVisitScalar@JsonEventReaderBase@@MEAAXAEBUFieldInfo@1@@Z.c)
 * Callees:
 *     wcsnlen_0 @ 0x180007909 (wcsnlen_0.c)
 *     strnlen_0 @ 0x18000790F (strnlen_0.c)
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 *     ?AddValueAnsi@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@IPEBX@Z @ 0x180159694 (-AddValueAnsi@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@IPEBX@Z.c)
 *     ?AddValueGuid@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@PEBX@Z @ 0x180159744 (-AddValueGuid@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@PEBX@Z.c)
 *     ?AddValueHex@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@IPEBX@Z @ 0x1801597B8 (-AddValueHex@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@IPEBX@Z.c)
 *     ?AddValueIPv4@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@PEBX@Z @ 0x180159838 (-AddValueIPv4@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@PEBX@Z.c)
 *     ?AddValueRaw@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@W4JsonType@@IPEBX@Z @ 0x1801598EC (-AddValueRaw@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@W4JsonType@@IPEBX@Z.c)
 *     ?AddValueSid@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@IPEBU_SID@@@Z @ 0x180159978 (-AddValueSid@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@IPEBU_SID@@@Z.c)
 *     ?AddValueSystemTime@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@PEBX@Z @ 0x1801599FC (-AddValueSystemTime@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@PEBX@Z.c)
 *     ?AddValueWide@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@IPEBX@Z @ 0x180159AA4 (-AddValueWide@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@IPEBX@Z.c)
 *     ?ConsumePayload@JsonEventReaderBase@@IEAAPEBEAEBUFieldInfo@1@I@Z @ 0x180159C34 (-ConsumePayload@JsonEventReaderBase@@IEAAPEBEAEBUFieldInfo@1@I@Z.c)
 *     ?ConsumePayloadAndAddValueRaw@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@W4JsonType@@I@Z @ 0x180159C94 (-ConsumePayloadAndAddValueRaw@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@W4JsonType@@I@Z.c)
 */

void __fastcall JsonEventReaderBase::VisitScalar(const wchar_t **this, const struct JsonEventReaderBase::FieldInfo *a2)
{
  unsigned int v2; // r8d
  const struct JsonEventReaderBase::FieldInfo *v3; // rdi
  const wchar_t **v4; // rsi
  unsigned int v5; // r8d
  unsigned int v6; // r8d
  unsigned int v7; // r8d
  unsigned int v8; // ebp
  const unsigned __int8 *v9; // rax
  const unsigned __int8 *v10; // r9
  unsigned int v11; // r9d
  int v12; // r8d
  unsigned int v13; // r9d
  int v14; // r8d
  unsigned int v15; // r14d
  unsigned int v16; // r8d
  unsigned int v17; // eax
  unsigned __int64 v18; // rcx
  unsigned __int64 v19; // rdx
  bool v20; // cf
  bool v21; // zf
  const unsigned __int8 *v22; // rax
  unsigned int v23; // r8d
  unsigned int v24; // ebp
  unsigned int v25; // r8d
  const unsigned __int8 *v26; // rax
  int v27; // r8d
  unsigned int v28; // r8d
  unsigned int v29; // r8d
  unsigned int v30; // r8d
  unsigned int v31; // r8d
  const unsigned __int8 *v32; // rax
  int v33; // ebx
  unsigned int v34; // r8d
  unsigned int v35; // r8d
  unsigned int v36; // r8d
  unsigned int v37; // r8d
  const unsigned __int8 *v38; // rax
  unsigned int v39; // ebp
  const unsigned __int8 *v40; // rax
  unsigned int v41; // r8d
  unsigned int v42; // r8d
  unsigned __int8 *v43; // rax
  const wchar_t *v44; // rax
  unsigned int v45; // ebp
  unsigned int v46; // ecx
  __int64 *v47; // rax
  const wchar_t *v48; // r9
  const struct _SID *v49; // rax
  SYSTEMTIME *v50; // rax
  const unsigned __int8 *v51; // rax
  unsigned int v52; // r8d
  unsigned int v53; // r8d
  unsigned int v54; // r8d
  unsigned int v55; // r8d
  unsigned int v56; // r8d
  unsigned int v57; // r8d
  unsigned int v58; // ebx
  unsigned int v59; // ebx
  const unsigned __int8 *v60; // rax
  const unsigned __int8 *v61; // rax
  const unsigned __int8 *v62; // rax
  const unsigned __int8 *v63; // rax
  __int64 v64; // [rsp+20h] [rbp-18h]

  v2 = *((unsigned __int16 *)a2 + 22);
  v3 = a2;
  v4 = this;
  if ( v2 > 0x12C )
  {
    v52 = v2 - 301;
    if ( v52 )
    {
      v53 = v52 - 1;
      if ( !v53 )
      {
        v61 = JsonEventReaderBase::ConsumePayload((JsonEventReaderBase *)this, a2, 2u);
        if ( !v61 )
          return;
        v24 = (unsigned __int16)__ROR2__(*(_WORD *)v61, 8);
        goto LABEL_88;
      }
      v54 = v53 - 1;
      if ( v54 )
      {
        v55 = v54 - 1;
        if ( !v55 )
        {
          v59 = *((_DWORD *)this + 15);
          v26 = JsonEventReaderBase::ConsumePayload((JsonEventReaderBase *)this, a2, v59);
          v27 = v59;
LABEL_32:
          JsonEventReaderBase::AddValueWide((__int64 **)v4, v3, v27, (__int64)v26);
          return;
        }
        v56 = v55 - 1;
        if ( !v56 )
        {
          v58 = *((_DWORD *)this + 15);
          v22 = JsonEventReaderBase::ConsumePayload((JsonEventReaderBase *)this, a2, v58);
          v23 = v58;
          goto LABEL_25;
        }
        v57 = v56 - 1;
        if ( !v57 )
        {
          v13 = 2;
          v14 = 245;
          goto LABEL_19;
        }
        v37 = v57 - 1;
        if ( v37 )
          goto LABEL_96;
        v8 = 1;
LABEL_111:
        v63 = JsonEventReaderBase::ConsumePayload((JsonEventReaderBase *)this, a2, v8);
        if ( !v63 )
          return;
        v10 = v63;
        this = v4;
LABEL_113:
        v23 = v8;
        goto LABEL_114;
      }
      v60 = JsonEventReaderBase::ConsumePayload((JsonEventReaderBase *)this, a2, 2u);
      if ( !v60 )
        return;
      v8 = (unsigned __int16)__ROR2__(*(_WORD *)v60, 8);
    }
    else
    {
      v62 = JsonEventReaderBase::ConsumePayload((JsonEventReaderBase *)this, a2, 2u);
      if ( !v62 )
        return;
      v8 = *(unsigned __int16 *)v62;
    }
    this = v4;
    a2 = v3;
    goto LABEL_111;
  }
  if ( v2 == 300 )
  {
    v51 = JsonEventReaderBase::ConsumePayload((JsonEventReaderBase *)this, a2, 2u);
    if ( !v51 )
      return;
    v24 = *(unsigned __int16 *)v51;
LABEL_88:
    v25 = v24;
    goto LABEL_29;
  }
  if ( v2 > 0xB )
  {
    if ( v2 > 0x11 )
    {
      v41 = v2 - 18;
      if ( !v41 )
      {
        v50 = (SYSTEMTIME *)JsonEventReaderBase::ConsumePayload((JsonEventReaderBase *)this, a2, 0x10u);
        if ( v50 )
          JsonEventReaderBase::AddValueSystemTime((__int64 **)v4, v3, v50);
        return;
      }
      v42 = v41 - 1;
      if ( !v42 )
      {
        if ( *((_DWORD *)this + 15) < 8u )
          v44 = 0LL;
        else
          v44 = this[8];
        if ( !v44 )
        {
          JsonEventReaderBase::ConsumePayload((JsonEventReaderBase *)this, a2, 8u);
          return;
        }
        v45 = 4 * *((unsigned __int8 *)v44 + 1) + 8;
        if ( (*((_DWORD *)a2 + 10) & 0x40000000) != 0 )
        {
          v46 = *((unsigned __int16 *)a2 + 25);
          if ( v46 < v45 )
          {
            v47 = (__int64 *)*v4;
            v48 = L"[ERROR:BadSidLength=%u]";
            *((_DWORD *)v4 + 14) = 1337;
LABEL_98:
            ((void (__fastcall *)(const wchar_t **, const struct JsonEventReaderBase::FieldInfo *, char *, const wchar_t *, unsigned int))v47[1])(
              v4,
              a2,
              (char *)a2 + 16,
              v48,
              v46);
            return;
          }
        }
        else
        {
          v46 = 4 * *((unsigned __int8 *)v44 + 1) + 8;
        }
        v49 = (const struct _SID *)JsonEventReaderBase::ConsumePayload((JsonEventReaderBase *)v4, a2, v46);
        if ( v49 )
          JsonEventReaderBase::AddValueSid((JsonEventReaderBase *)v4, v3, v45, v49);
        return;
      }
      v31 = v42 - 1;
      if ( v31 )
        goto LABEL_41;
      goto LABEL_69;
    }
    if ( v2 == 17 )
    {
      v13 = 8;
      v14 = 250;
      goto LABEL_19;
    }
    v34 = v2 - 12;
    if ( !v34 )
    {
      v13 = 8;
      goto LABEL_49;
    }
    v35 = v34 - 1;
    if ( !v35 )
    {
      v13 = 4;
      v14 = 249;
      goto LABEL_19;
    }
    v36 = v35 - 1;
    if ( !v36 )
    {
      if ( (*((_DWORD *)a2 + 10) & 0x40000000) != 0 )
        v39 = *((unsigned __int16 *)a2 + 25);
      else
        v39 = *((_DWORD *)this + 15);
      v40 = JsonEventReaderBase::ConsumePayload((JsonEventReaderBase *)this, a2, v39);
      if ( v40 )
        JsonEventReaderBase::AddValueHex((JsonEventReaderBase *)v4, v3, v39, v40);
      return;
    }
    v37 = v36 - 1;
    if ( !v37 )
    {
      v38 = JsonEventReaderBase::ConsumePayload((JsonEventReaderBase *)this, a2, 0x10u);
      if ( v38 )
        JsonEventReaderBase::AddValueGuid((__int64 **)v4, v3, (__int64)v38);
      return;
    }
LABEL_96:
    if ( v37 == 1 )
    {
      v13 = *((unsigned __int8 *)this + 35);
      goto LABEL_43;
    }
LABEL_97:
    v47 = (__int64 *)*this;
    v48 = L"[ERROR:InType=%u]";
    *((_DWORD *)this + 14) = 1630;
    v46 = *((unsigned __int16 *)a2 + 22);
    goto LABEL_98;
  }
  if ( v2 == 11 )
  {
    v13 = 4;
LABEL_49:
    v14 = 248;
    goto LABEL_19;
  }
  if ( v2 > 5 )
  {
    v28 = v2 - 6;
    if ( !v28 )
    {
      v32 = JsonEventReaderBase::ConsumePayload((JsonEventReaderBase *)this, a2, 2u);
      v33 = 0;
      if ( v32 )
      {
        LOBYTE(v33) = *((_WORD *)v3 + 23) != 1;
        JsonEventReaderBase::AddValueRaw((__int64 **)v4, (__int64)v3, v33 + 245, 2u, (__int64)v32);
      }
      return;
    }
    v29 = v28 - 1;
    if ( !v29 )
    {
      v13 = 4;
      goto LABEL_18;
    }
    v30 = v29 - 1;
    if ( v30 )
    {
      v31 = v30 - 1;
      if ( !v31 )
      {
        v13 = 8;
        goto LABEL_18;
      }
LABEL_41:
      if ( v31 == 1 )
      {
        v13 = 8;
LABEL_43:
        v14 = 246;
        goto LABEL_19;
      }
      goto LABEL_97;
    }
LABEL_69:
    v43 = (unsigned __int8 *)JsonEventReaderBase::ConsumePayload((JsonEventReaderBase *)this, a2, 4u);
    if ( !v43 )
      return;
    a2 = v3;
    this = v4;
    if ( *((_WORD *)v3 + 23) == 23 )
    {
      JsonEventReaderBase::AddValueIPv4((__int64 **)v4, v3, v43);
      return;
    }
    v64 = (__int64)v43;
    v11 = 4;
    goto LABEL_15;
  }
  if ( v2 == 5 )
  {
    v13 = 2;
LABEL_18:
    v14 = 247;
LABEL_19:
    JsonEventReaderBase::ConsumePayloadAndAddValueRaw((JsonEventReaderBase *)this, a2, v14, v13);
    return;
  }
  if ( !*((_WORD *)a2 + 22) )
  {
    v64 = 0LL;
    v11 = 0;
    v12 = 252;
    goto LABEL_34;
  }
  v5 = v2 - 1;
  if ( !v5 )
  {
    if ( (*((_DWORD *)a2 + 10) & 0x40000000) != 0 )
    {
      v24 = 2 * *((unsigned __int16 *)a2 + 25);
      v25 = v24;
LABEL_30:
      v26 = JsonEventReaderBase::ConsumePayload((JsonEventReaderBase *)this, a2, v25);
      if ( !v26 )
        return;
      v27 = v24;
      goto LABEL_32;
    }
    v24 = 2 * wcsnlen_0(this[8], (unsigned __int64)*((unsigned int *)this + 15) >> 1);
    v25 = v24 + (*((unsigned int *)v4 + 15) >= (unsigned __int64)v24 + 2 ? 2 : 0);
LABEL_29:
    a2 = v3;
    this = v4;
    goto LABEL_30;
  }
  v6 = v5 - 1;
  if ( v6 )
  {
    v7 = v6 - 1;
    if ( v7 )
    {
      if ( v7 == 1 )
      {
        v8 = 1;
        v9 = JsonEventReaderBase::ConsumePayload((JsonEventReaderBase *)this, a2, 1u);
        v10 = v9;
        if ( !v9 )
          return;
        this = v4;
        if ( *((_WORD *)v3 + 23) != 1 )
        {
          v64 = (__int64)v9;
          a2 = v3;
          v11 = 1;
          if ( *((_WORD *)v3 + 23) == 13 )
          {
            v12 = (*((_BYTE *)v4 + 34) & 4) != 0 ? 246 : 249;
            goto LABEL_34;
          }
LABEL_15:
          v12 = 246;
LABEL_34:
          JsonEventReaderBase::AddValueRaw((__int64 **)this, (__int64)a2, v12, v11, v64);
          return;
        }
        goto LABEL_113;
      }
      goto LABEL_97;
    }
    v13 = 1;
    goto LABEL_18;
  }
  if ( (*((_DWORD *)a2 + 10) & 0x40000000) != 0 )
  {
    v15 = *((unsigned __int16 *)a2 + 25);
    v16 = v15;
  }
  else
  {
    v17 = strnlen_0((const char *)this[8], *((unsigned int *)this + 15));
    v18 = *((unsigned int *)v4 + 15);
    v15 = v17;
    v19 = v17 + 1LL;
    v20 = v19 < v18;
    v21 = v19 == v18;
    a2 = v3;
    this = v4;
    v16 = v17 + (v20 || v21);
  }
  v22 = JsonEventReaderBase::ConsumePayload((JsonEventReaderBase *)this, a2, v16);
  if ( v22 )
  {
    v23 = v15;
LABEL_25:
    v10 = v22;
    this = v4;
LABEL_114:
    JsonEventReaderBase::AddValueAnsi((JsonEventReaderBase *)this, v3, v23, v10);
  }
}
