/*
 * XREFs of ?VisitScalarProperty@JsonEtwReader@@IEAAXAEBUFieldInfo@1@@Z @ 0x180026080
 * Callers:
 *     ?OnScalar@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEtwReader@@@Z @ 0x1800259F0 (-OnScalar@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEtwReader@@@Z.c)
 *     ?OnScalar@JsonEtwReader@@MEAAXAEBUFieldInfo@1@@Z @ 0x18010C760 (-OnScalar@JsonEtwReader@@MEAAXAEBUFieldInfo@1@@Z.c)
 * Callees:
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x18001B390 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 *     ?AddValueRaw@JsonEtwReader@@IEAAXAEBUFieldInfo@1@W4JsonType@@IPEBX@Z @ 0x180025D64 (-AddValueRaw@JsonEtwReader@@IEAAXAEBUFieldInfo@1@W4JsonType@@IPEBX@Z.c)
 *     ?ConsumePayload@JsonEtwReader@@IEAAPEBEAEBUFieldInfo@1@I@Z @ 0x18002603C (-ConsumePayload@JsonEtwReader@@IEAAPEBEAEBUFieldInfo@1@I@Z.c)
 *     ?AddValueWide@JsonEtwReader@@IEAAXAEBUFieldInfo@1@IPEBX@Z @ 0x180026AB4 (-AddValueWide@JsonEtwReader@@IEAAXAEBUFieldInfo@1@IPEBX@Z.c)
 *     ?AddValueAnsi@JsonEtwReader@@IEAAXAEBUFieldInfo@1@IPEBX@Z @ 0x180026B34 (-AddValueAnsi@JsonEtwReader@@IEAAXAEBUFieldInfo@1@IPEBX@Z.c)
 *     ?ConsumePayloadAndAddValueRaw@JsonEtwReader@@IEAAXAEBUFieldInfo@1@W4JsonType@@I@Z @ 0x180026BF4 (-ConsumePayloadAndAddValueRaw@JsonEtwReader@@IEAAXAEBUFieldInfo@1@W4JsonType@@I@Z.c)
 *     ?HasExplicitLength@JsonEtwReader@@IEBA_NAEBUFieldInfo@1@@Z @ 0x180026C54 (-HasExplicitLength@JsonEtwReader@@IEBA_NAEBUFieldInfo@1@@Z.c)
 *     wcsnlen_0 @ 0x1800523A0 (wcsnlen_0.c)
 *     strnlen_0 @ 0x1800523AC (strnlen_0.c)
 *     _guard_dispatch_icall_nop @ 0x180052A30 (_guard_dispatch_icall_nop.c)
 *     ?AddValueIPv4@JsonEtwReader@@IEAAXAEBUFieldInfo@1@PEBX@Z @ 0x18010BFA8 (-AddValueIPv4@JsonEtwReader@@IEAAXAEBUFieldInfo@1@PEBX@Z.c)
 *     ?AddValueSid@JsonEtwReader@@IEAAXAEBUFieldInfo@1@IPEBU_SID@@@Z @ 0x18010C064 (-AddValueSid@JsonEtwReader@@IEAAXAEBUFieldInfo@1@IPEBU_SID@@@Z.c)
 *     ?AddValueSystemTime@JsonEtwReader@@IEAAXAEBUFieldInfo@1@PEBX@Z @ 0x18010C0EC (-AddValueSystemTime@JsonEtwReader@@IEAAXAEBUFieldInfo@1@PEBX@Z.c)
 *     ?JsonPushBackHexDigits@@YAXAEAVJsonBuilder@@AEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@PEBXI@Z @ 0x18010C8F4 (-JsonPushBackHexDigits@@YAXAEAVJsonBuilder@@AEBVJsonConstIterator@@AEBV-$basic_string_view@GU-$c.c)
 */

void __fastcall JsonEtwReader::VisitScalarProperty(JsonEtwReader *this, const struct JsonEtwReader::FieldInfo *a2)
{
  unsigned __int64 v4; // r9
  unsigned __int64 v5; // rdx
  int v6; // eax
  unsigned __int16 v7; // dx
  char *Src; // rbx
  int v9; // eax
  unsigned __int64 v10; // r8
  unsigned int v11; // r14d
  int v12; // edx
  unsigned int v13; // ecx
  __int64 v14; // rax
  void (*v15)(_QWORD, _QWORD, _QWORD, _QWORD, ...); // rax
  unsigned int v16; // r14d
  unsigned int v17; // ebp
  unsigned int v18; // r8d
  const unsigned __int8 *v19; // rax
  const void *v20; // r9
  unsigned int v21; // r8d
  const struct JsonEtwReader::FieldInfo *v22; // rdx
  __int64 v23; // r9
  __int16 v24; // cx
  char *v25; // rbx
  int v26; // ecx
  int v27; // ecx
  unsigned __int8 (__fastcall *v28)(_QWORD, _QWORD, _QWORD, _QWORD); // rax
  unsigned __int16 v29; // cx
  char *v30; // r14
  unsigned int v31; // ebx
  unsigned __int16 v32; // cx
  char *v33; // rbx
  char *v34; // rbx
  unsigned __int16 v35; // cx
  char *v36; // rbx
  unsigned __int16 v37; // dx
  __int64 v38; // rcx
  int v39; // ebp
  __int64 v40; // rbx
  unsigned __int16 v41; // cx
  char *v42; // rbx
  char *v43; // rbx
  const unsigned __int8 *v44; // rax
  const unsigned __int8 *v45; // rax
  const struct _SID *v46; // rbp
  unsigned int v47; // ebx
  unsigned int v48; // r8d
  const wchar_t *v49; // r9
  int v50; // ecx
  const unsigned __int8 *v51; // rax
  unsigned int v52; // ebx
  const unsigned __int8 *v53; // rax
  const unsigned __int8 *v54; // rax
  unsigned int v55; // ebx
  const unsigned __int8 *v56; // rax
  const unsigned __int8 *v57; // rax
  const unsigned __int8 *v58; // rax
  const unsigned __int8 *v59; // rax
  _OWORD v60; // [rsp+40h] [rbp-18h] BYREF

  v4 = (unsigned __int64)*((unsigned int *)a2 + 8) << 6;
  v5 = v4 + *(_QWORD *)(*((_QWORD *)this + 5) + 64LL);
  v6 = *(_DWORD *)(v5 + 16);
  if ( v6 > 300 )
  {
    switch ( v6 )
    {
      case 301:
        v54 = JsonEtwReader::ConsumePayload(this, a2, 2u);
        if ( !v54 )
          return;
        v55 = *(unsigned __int16 *)v54;
        goto LABEL_94;
      case 302:
        v57 = JsonEtwReader::ConsumePayload(this, a2, 2u);
        if ( !v57 )
          return;
        v52 = (unsigned __int16)__ROR2__(*(_WORD *)v57, 8);
        goto LABEL_88;
      case 303:
        v58 = JsonEtwReader::ConsumePayload(this, a2, 2u);
        if ( !v58 )
          return;
        v55 = (unsigned __int16)__ROR2__(*(_WORD *)v58, 8);
LABEL_94:
        v56 = JsonEtwReader::ConsumePayload(this, a2, v55);
        if ( v56 )
LABEL_95:
          JsonEtwReader::AddValueAnsi(this, a2, v55, v56);
        break;
      case 304:
        v52 = *((unsigned __int16 *)this + 31);
        v53 = JsonEtwReader::ConsumePayload(this, a2, v52);
        goto LABEL_89;
      case 305:
        v55 = *((unsigned __int16 *)this + 31);
        v56 = JsonEtwReader::ConsumePayload(this, a2, v55);
        goto LABEL_95;
      case 306:
        JsonEtwReader::ConsumePayloadAndAddValueRaw(this, a2, 245LL, 2LL);
        return;
      case 307:
        v59 = JsonEtwReader::ConsumePayload(this, a2, 1u);
        if ( v59 )
          JsonEtwReader::AddValueAnsi(this, a2, 1u, v59);
        return;
      case 308:
LABEL_91:
        JsonEtwReader::ConsumePayloadAndAddValueRaw(this, a2, 246LL, *((unsigned __int16 *)this + 30));
        return;
      default:
LABEL_105:
        *((_DWORD *)this + 14) = 1630;
        v49 = L"[ERROR:InType=%u]";
        v50 = *(_DWORD *)(v5 + 16);
LABEL_106:
        (*(void (__fastcall **)(JsonEtwReader *, const struct JsonEtwReader::FieldInfo *, char *, const wchar_t *, int))(*(_QWORD *)this + 8LL))(
          this,
          a2,
          (char *)a2 + 16,
          v49,
          v50);
        return;
    }
  }
  else if ( v6 == 300 )
  {
    v51 = JsonEtwReader::ConsumePayload(this, a2, 2u);
    if ( v51 )
    {
      v52 = *(unsigned __int16 *)v51;
LABEL_88:
      v53 = JsonEtwReader::ConsumePayload(this, a2, v52);
      if ( v53 )
LABEL_89:
        JsonEtwReader::AddValueWide(this, a2, v52, v53);
    }
  }
  else
  {
    switch ( v6 )
    {
      case 0:
        JsonEtwReader::AddValueRaw((void ***)this, (__int64)a2, 0xFCu, 0, 0LL);
        return;
      case 1:
        v7 = *((_WORD *)a2 + 18);
        Src = 0LL;
        if ( v7 || (*(_BYTE *)(*(_QWORD *)(*((_QWORD *)this + 5) + 64LL) + v4 + 8) & 0x12) != 0 )
        {
          v11 = 2 * v7;
          Src = (char *)JsonEtwReader::ConsumePayload(this, a2, v11);
        }
        else
        {
          v9 = wcsnlen_0(*((const wchar_t **)this + 8), (unsigned __int64)*((unsigned __int16 *)this + 31) >> 1);
          v10 = *((unsigned __int16 *)this + 31);
          v11 = 2 * v9;
          v12 = 0;
          if ( (unsigned __int64)(unsigned int)(2 * v9) + 2 <= v10 )
            v12 = 2;
          v13 = v12 + v11;
          if ( (unsigned int)v10 >= v12 + v11 )
          {
            Src = (char *)*((_QWORD *)this + 8);
            *((_QWORD *)this + 8) = &Src[v13];
            *((_WORD *)this + 31) = v10 - v13;
          }
          else
          {
            v14 = *(_QWORD *)this;
            *((_QWORD *)this + 8) += v10;
            *((_WORD *)this + 31) = 0;
            v15 = *(void (**)(_QWORD, _QWORD, _QWORD, _QWORD, ...))(v14 + 8);
            *((_DWORD *)this + 14) = 13;
            v15(this, a2, (char *)a2 + 16, L"[ERROR:ConsumePayload(%u)]", v12 + v11);
          }
        }
        if ( Src )
        {
          v16 = v11 & 0xFFFFFFFE;
          if ( (*(unsigned __int8 (__fastcall **)(JsonEtwReader *, const struct JsonEtwReader::FieldInfo *, _QWORD, char *))(*(_QWORD *)this + 64LL))(
                 this,
                 a2,
                 v16,
                 Src) )
          {
            JsonBuilder::AddValue(*((void ***)this + 4), &v60, 0, (__int64)a2, (char **)a2 + 2, 0xF5u, v16, Src);
          }
        }
        return;
      case 2:
        if ( JsonEtwReader::HasExplicitLength(this, a2) )
        {
          v17 = *((unsigned __int16 *)a2 + 18);
          v18 = v17;
        }
        else
        {
          v17 = strnlen_0(*((const char **)this + 8), *((unsigned __int16 *)this + 31));
          v18 = ((unsigned __int64)v17 + 1 <= *((unsigned __int16 *)this + 31)) + v17;
        }
        v19 = JsonEtwReader::ConsumePayload(this, a2, v18);
        if ( !v19 )
          return;
        v20 = v19;
        v21 = v17;
        v22 = a2;
        goto LABEL_22;
      case 3:
        v23 = 1LL;
        goto LABEL_24;
      case 4:
        v24 = *((_WORD *)this + 31);
        if ( v24 )
        {
          v25 = (char *)*((_QWORD *)this + 8);
          *((_WORD *)this + 31) = v24 - 1;
          *((_QWORD *)this + 8) = v25 + 1;
          if ( v25 )
          {
            v26 = *(_DWORD *)(v5 + 20);
            v20 = v25;
            v21 = 1;
            v22 = a2;
            v27 = v26 - 1;
            if ( v27 )
            {
              v28 = *(unsigned __int8 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(*(_QWORD *)this + 64LL);
              if ( v27 == 12 )
              {
                if ( v28(this, a2, 1LL, v25) )
                  JsonBuilder::AddValue(*((void ***)this + 4), &v60, 0, (__int64)a2, (char **)a2 + 2, 0xF9u, 1u, v25);
              }
              else if ( v28(this, a2, 1LL, v25) )
              {
                JsonBuilder::AddValue(*((void ***)this + 4), &v60, 0, (__int64)a2, (char **)a2 + 2, 0xF6u, 1u, v25);
              }
            }
            else
            {
LABEL_22:
              JsonEtwReader::AddValueAnsi(this, v22, v21, v20);
            }
          }
        }
        else
        {
          *((_QWORD *)this + 8) = *((_QWORD *)this + 8);
          *((_DWORD *)this + 14) = 13;
          *((_WORD *)this + 31) = 0;
          (*(void (__fastcall **)(JsonEtwReader *, const struct JsonEtwReader::FieldInfo *, char *, const wchar_t *, int))(*(_QWORD *)this + 8LL))(
            this,
            a2,
            (char *)a2 + 16,
            L"[ERROR:ConsumePayload(%u)]",
            1);
        }
        return;
      case 5:
        v23 = 2LL;
        goto LABEL_24;
      case 6:
        v29 = *((_WORD *)this + 31);
        if ( v29 >= 2u )
        {
          v30 = (char *)*((_QWORD *)this + 8);
          *((_WORD *)this + 31) = v29 - 2;
          *((_QWORD *)this + 8) = v30 + 2;
          if ( v30 )
          {
            v31 = (*(_DWORD *)(v5 + 20) != 1) + 245;
            if ( (*(unsigned __int8 (__fastcall **)(JsonEtwReader *, const struct JsonEtwReader::FieldInfo *, __int64, char *))(*(_QWORD *)this + 64LL))(
                   this,
                   a2,
                   2LL,
                   v30) )
            {
              JsonBuilder::AddValue(*((void ***)this + 4), &v60, 0, (__int64)a2, (char **)a2 + 2, v31, 2u, v30);
            }
          }
        }
        else
        {
          *((_QWORD *)this + 8) += v29;
          *((_DWORD *)this + 14) = 13;
          *((_WORD *)this + 31) = 0;
          (*(void (__fastcall **)(JsonEtwReader *, const struct JsonEtwReader::FieldInfo *, char *, const wchar_t *, int))(*(_QWORD *)this + 8LL))(
            this,
            a2,
            (char *)a2 + 16,
            L"[ERROR:ConsumePayload(%u)]",
            2);
        }
        return;
      case 7:
        v32 = *((_WORD *)this + 31);
        if ( v32 < 4u )
          goto LABEL_41;
        v33 = (char *)*((_QWORD *)this + 8);
        *((_WORD *)this + 31) = v32 - 4;
        *((_QWORD *)this + 8) = v33 + 4;
        if ( v33
          && (*(unsigned __int8 (__fastcall **)(JsonEtwReader *, const struct JsonEtwReader::FieldInfo *, __int64, char *))(*(_QWORD *)this + 64LL))(
               this,
               a2,
               4LL,
               v33) )
        {
          JsonBuilder::AddValue(*((void ***)this + 4), &v60, 0, (__int64)a2, (char **)a2 + 2, 0xF7u, 4u, v33);
        }
        return;
      case 8:
      case 20:
        v32 = *((_WORD *)this + 31);
        if ( v32 < 4u )
        {
LABEL_41:
          *((_QWORD *)this + 8) += v32;
          *((_DWORD *)this + 14) = 13;
          *((_WORD *)this + 31) = 0;
          (*(void (__fastcall **)(JsonEtwReader *, const struct JsonEtwReader::FieldInfo *, char *, const wchar_t *, int))(*(_QWORD *)this + 8LL))(
            this,
            a2,
            (char *)a2 + 16,
            L"[ERROR:ConsumePayload(%u)]",
            4);
        }
        else
        {
          v34 = (char *)*((_QWORD *)this + 8);
          *((_WORD *)this + 31) = v32 - 4;
          *((_QWORD *)this + 8) = v34 + 4;
          if ( v34 )
          {
            if ( *(_DWORD *)(v5 + 20) == 23 )
            {
              JsonEtwReader::AddValueIPv4(this, a2, v34);
            }
            else if ( (*(unsigned __int8 (__fastcall **)(JsonEtwReader *, const struct JsonEtwReader::FieldInfo *, __int64, char *))(*(_QWORD *)this + 64LL))(
                        this,
                        a2,
                        4LL,
                        v34) )
            {
              JsonBuilder::AddValue(*((void ***)this + 4), &v60, 0, (__int64)a2, (char **)a2 + 2, 0xF6u, 4u, v34);
            }
          }
        }
        return;
      case 9:
        v23 = 8LL;
LABEL_24:
        JsonEtwReader::ConsumePayloadAndAddValueRaw(this, a2, 247LL, v23);
        return;
      case 10:
      case 21:
        v35 = *((_WORD *)this + 31);
        if ( v35 < 8u )
          goto LABEL_53;
        v36 = (char *)*((_QWORD *)this + 8);
        *((_WORD *)this + 31) = v35 - 8;
        *((_QWORD *)this + 8) = v36 + 8;
        if ( v36
          && (*(unsigned __int8 (__fastcall **)(JsonEtwReader *, const struct JsonEtwReader::FieldInfo *, __int64, char *))(*(_QWORD *)this + 64LL))(
               this,
               a2,
               8LL,
               v36) )
        {
          JsonBuilder::AddValue(*((void ***)this + 4), &v60, 0, (__int64)a2, (char **)a2 + 2, 0xF6u, 8u, v36);
        }
        return;
      case 11:
        JsonEtwReader::ConsumePayloadAndAddValueRaw(this, a2, 248LL, 4LL);
        return;
      case 12:
        JsonEtwReader::ConsumePayloadAndAddValueRaw(this, a2, 248LL, 8LL);
        return;
      case 13:
        JsonEtwReader::ConsumePayloadAndAddValueRaw(this, a2, 249LL, 4LL);
        return;
      case 14:
        v37 = *((_WORD *)a2 + 18);
        if ( !v37 && (*(_BYTE *)(*(_QWORD *)(*((_QWORD *)this + 5) + 64LL) + v4 + 8) & 0x12) == 0 )
          v37 = *((_WORD *)this + 31);
        v38 = *((unsigned __int16 *)this + 31);
        v39 = v37;
        if ( (unsigned int)v38 >= v37 )
        {
          v40 = *((_QWORD *)this + 8);
          *((_WORD *)this + 31) = v38 - v37;
          *((_QWORD *)this + 8) = v40 + v37;
          if ( v40
            && (*(unsigned __int8 (__fastcall **)(JsonEtwReader *, const struct JsonEtwReader::FieldInfo *, _QWORD, __int64))(*(_QWORD *)this + 64LL))(
                 this,
                 a2,
                 v37,
                 v40) )
          {
            JsonPushBackHexDigits(*((_QWORD *)this + 4), (_DWORD)a2, (_DWORD)a2 + 16, v40, v39);
          }
        }
        else
        {
          *((_QWORD *)this + 8) += v38;
          *((_WORD *)this + 31) = 0;
          *((_DWORD *)this + 14) = 13;
          (*(void (__fastcall **)(JsonEtwReader *, const struct JsonEtwReader::FieldInfo *, char *, const wchar_t *, _DWORD))(*(_QWORD *)this + 8LL))(
            this,
            a2,
            (char *)a2 + 16,
            L"[ERROR:ConsumePayload(%u)]",
            v37);
        }
        return;
      case 15:
        v41 = *((_WORD *)this + 31);
        if ( v41 >= 0x10u )
        {
          v42 = (char *)*((_QWORD *)this + 8);
          *((_WORD *)this + 31) = v41 - 16;
          *((_QWORD *)this + 8) = v42 + 16;
          if ( v42
            && (*(unsigned __int8 (__fastcall **)(JsonEtwReader *, const struct JsonEtwReader::FieldInfo *, __int64, char *))(*(_QWORD *)this + 64LL))(
                 this,
                 a2,
                 16LL,
                 v42) )
          {
            JsonBuilder::AddValue(*((void ***)this + 4), &v60, 0, (__int64)a2, (char **)a2 + 2, 0xFBu, 0x10u, v42);
          }
        }
        else
        {
          *((_QWORD *)this + 8) += v41;
          *((_DWORD *)this + 14) = 13;
          *((_WORD *)this + 31) = 0;
          (*(void (__fastcall **)(JsonEtwReader *, const struct JsonEtwReader::FieldInfo *, char *, const wchar_t *, int))(*(_QWORD *)this + 8LL))(
            this,
            a2,
            (char *)a2 + 16,
            L"[ERROR:ConsumePayload(%u)]",
            16);
        }
        return;
      case 16:
        goto LABEL_91;
      case 17:
        v35 = *((_WORD *)this + 31);
        if ( v35 < 8u )
        {
LABEL_53:
          *((_QWORD *)this + 8) += v35;
          *((_DWORD *)this + 14) = 13;
          *((_WORD *)this + 31) = 0;
          (*(void (__fastcall **)(JsonEtwReader *, const struct JsonEtwReader::FieldInfo *, char *, const wchar_t *, int))(*(_QWORD *)this + 8LL))(
            this,
            a2,
            (char *)a2 + 16,
            L"[ERROR:ConsumePayload(%u)]",
            8);
        }
        else
        {
          v43 = (char *)*((_QWORD *)this + 8);
          *((_WORD *)this + 31) = v35 - 8;
          *((_QWORD *)this + 8) = v43 + 8;
          if ( v43
            && (*(unsigned __int8 (__fastcall **)(JsonEtwReader *, const struct JsonEtwReader::FieldInfo *, __int64, char *))(*(_QWORD *)this + 64LL))(
                 this,
                 a2,
                 8LL,
                 v43) )
          {
            JsonBuilder::AddValue(*((void ***)this + 4), &v60, 0, (__int64)a2, (char **)a2 + 2, 0xFAu, 8u, v43);
          }
        }
        return;
      case 18:
        v44 = JsonEtwReader::ConsumePayload(this, a2, 0x10u);
        if ( v44 )
          JsonEtwReader::AddValueSystemTime(this, a2, v44);
        return;
      case 19:
        v45 = JsonEtwReader::ConsumePayload(this, a2, 8u);
        v46 = (const struct _SID *)v45;
        if ( !v45 )
          return;
        v47 = 4 * v45[1] + 8;
        if ( JsonEtwReader::HasExplicitLength(this, a2) )
        {
          v48 = *((unsigned __int16 *)a2 + 18);
          if ( v48 < v47 )
          {
            *((_DWORD *)this + 14) = 1337;
            v49 = L"[ERROR:BadSidLength=%u]";
            v50 = *((unsigned __int16 *)a2 + 18);
            goto LABEL_106;
          }
        }
        else
        {
          v48 = v47;
        }
        if ( JsonEtwReader::ConsumePayload(this, a2, v48 - 8) )
          JsonEtwReader::AddValueSid(this, a2, v47, v46);
        break;
      default:
        goto LABEL_105;
    }
  }
}
