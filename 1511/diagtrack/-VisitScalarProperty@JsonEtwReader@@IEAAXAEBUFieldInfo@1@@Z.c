/*
 * XREFs of ?VisitScalarProperty@JsonEtwReader@@IEAAXAEBUFieldInfo@1@@Z @ 0x18003D980
 * Callers:
 *     ?OnScalar@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEtwReader@@@Z @ 0x18003D6D0 (-OnScalar@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEtwReader@@@Z.c)
 *     ?OnScalar@JsonEtwReader@@MEAAXAEBUFieldInfo@1@@Z @ 0x1800FF550 (-OnScalar@JsonEtwReader@@MEAAXAEBUFieldInfo@1@@Z.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A30 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ?AddValueRaw@JsonEtwReader@@IEAAXAEBUFieldInfo@1@W4JsonType@@IPEBX@Z @ 0x18003D0BC (-AddValueRaw@JsonEtwReader@@IEAAXAEBUFieldInfo@1@W4JsonType@@IPEBX@Z.c)
 *     ?OnShouldAddValue@UtcJsonEtwReader@@MEAA_NAEBUFieldInfo@JsonEtwReader@@IPEBX@Z @ 0x18003E0C0 (-OnShouldAddValue@UtcJsonEtwReader@@MEAA_NAEBUFieldInfo@JsonEtwReader@@IPEBX@Z.c)
 *     ?ConsumePayload@JsonEtwReader@@IEAAPEBEAEBUFieldInfo@1@I@Z @ 0x18003EA74 (-ConsumePayload@JsonEtwReader@@IEAAPEBEAEBUFieldInfo@1@I@Z.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x18005B170 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 *     ?AddValueAnsi@JsonEtwReader@@IEAAXAEBUFieldInfo@1@IPEBX@Z @ 0x180078958 (-AddValueAnsi@JsonEtwReader@@IEAAXAEBUFieldInfo@1@IPEBX@Z.c)
 *     ?ConsumePayloadAndAddValueRaw@JsonEtwReader@@IEAAXAEBUFieldInfo@1@W4JsonType@@I@Z @ 0x18007B7F8 (-ConsumePayloadAndAddValueRaw@JsonEtwReader@@IEAAXAEBUFieldInfo@1@W4JsonType@@I@Z.c)
 *     ?AddValueGuid@JsonEtwReader@@IEAAXAEBUFieldInfo@1@PEBX@Z @ 0x18007D07C (-AddValueGuid@JsonEtwReader@@IEAAXAEBUFieldInfo@1@PEBX@Z.c)
 *     ?AddValueHex@JsonEtwReader@@IEAAXAEBUFieldInfo@1@IPEBX@Z @ 0x180081ADC (-AddValueHex@JsonEtwReader@@IEAAXAEBUFieldInfo@1@IPEBX@Z.c)
 *     ?HasExplicitLength@JsonEtwReader@@IEBA_NAEBUFieldInfo@1@@Z @ 0x1800826E4 (-HasExplicitLength@JsonEtwReader@@IEBA_NAEBUFieldInfo@1@@Z.c)
 *     ?AddValueIPv4@JsonEtwReader@@IEAAXAEBUFieldInfo@1@PEBX@Z @ 0x1800FEEF8 (-AddValueIPv4@JsonEtwReader@@IEAAXAEBUFieldInfo@1@PEBX@Z.c)
 *     ?AddValueSystemTime@JsonEtwReader@@IEAAXAEBUFieldInfo@1@PEBX@Z @ 0x1800FEFCC (-AddValueSystemTime@JsonEtwReader@@IEAAXAEBUFieldInfo@1@PEBX@Z.c)
 *     ?AddValueWide@JsonEtwReader@@IEAAXAEBUFieldInfo@1@IPEBX@Z @ 0x1800FF090 (-AddValueWide@JsonEtwReader@@IEAAXAEBUFieldInfo@1@IPEBX@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall JsonEtwReader::VisitScalarProperty(JsonEtwReader *this, const struct JsonEtwReader::FieldInfo *a2)
{
  __int64 v4; // rdx
  unsigned __int64 v5; // rbp
  int v6; // eax
  unsigned __int16 v7; // cx
  char *Src; // rbx
  bool (__fastcall *v9)(UtcJsonEtwReader *__hidden, const struct JsonEtwReader::FieldInfo *, unsigned int, const void *); // rsi
  unsigned __int16 v11; // cx
  char *v12; // rbx
  bool (__fastcall *v13)(UtcJsonEtwReader *__hidden, const struct JsonEtwReader::FieldInfo *, unsigned int, const void *); // rsi
  bool ShouldAddValue; // al
  char *v15; // rbx
  bool (__fastcall *v16)(UtcJsonEtwReader *__hidden, const struct JsonEtwReader::FieldInfo *, unsigned int, const void *); // rsi
  unsigned __int16 v18; // cx
  unsigned __int8 *v19; // r15
  __int64 v20; // rbp
  unsigned __int64 v21; // r8
  int v22; // ecx
  int v23; // r12d
  unsigned int v24; // ebp
  bool (__fastcall *v25)(UtcJsonEtwReader *__hidden, const struct JsonEtwReader::FieldInfo *, unsigned int, const void *); // rbx
  unsigned __int16 v27; // cx
  unsigned __int16 *v28; // rax
  char *v29; // rbx
  unsigned __int16 v30; // cx
  __int64 v31; // rbp
  unsigned int v32; // ebp
  bool (__fastcall *v33)(UtcJsonEtwReader *__hidden, const struct JsonEtwReader::FieldInfo *, unsigned int, const void *); // rsi
  unsigned __int8 *v35; // rbx
  unsigned __int8 *v36; // r8
  unsigned __int16 v37; // cx
  unsigned int v38; // r12d
  unsigned __int64 v39; // rax
  unsigned __int16 v40; // dx
  DWORD LastError; // r15d
  int v42; // ebp
  bool (__fastcall *v43)(UtcJsonEtwReader *__hidden, const struct JsonEtwReader::FieldInfo *, unsigned int, const void *); // rsi
  __int64 v45; // rsi
  LPWSTR v46; // rbx
  __int64 v47; // rdx
  unsigned __int8 *v48; // rsi
  int v49; // ebx
  bool (__fastcall *v50)(UtcJsonEtwReader *__hidden, const struct JsonEtwReader::FieldInfo *, unsigned int, const void *); // rbp
  bool v51; // al
  unsigned __int8 *v52; // rax
  __int64 v53; // r9
  __int64 v54; // r8
  const unsigned __int8 *v55; // rax
  unsigned __int16 v56; // ax
  unsigned int v57; // ebx
  const unsigned __int8 *v58; // rax
  unsigned int v59; // esi
  unsigned int v60; // r8d
  const unsigned __int8 *v61; // rax
  const unsigned __int8 *v62; // rax
  unsigned __int8 *v63; // rax
  const unsigned __int8 *v64; // rax
  unsigned int v65; // ebx
  const unsigned __int8 *v66; // rax
  const unsigned __int8 *v67; // rax
  unsigned int v68; // ebx
  const unsigned __int8 *v69; // rax
  const unsigned __int8 *v70; // rax
  __int64 v71; // [rsp+20h] [rbp-68h]
  int v72[6]; // [rsp+48h] [rbp-40h] BYREF
  LPWSTR StringSid; // [rsp+90h] [rbp+8h] BYREF
  LPWSTR v74; // [rsp+98h] [rbp+10h]

  v4 = *((_QWORD *)this + 5);
  v5 = ((unsigned __int64)*((unsigned int *)a2 + 8) << 6) + *(_QWORD *)(v4 + 64);
  v6 = *(_DWORD *)(v5 + 16);
  switch ( v6 )
  {
    case 8:
LABEL_14:
      v11 = *((_WORD *)this + 31);
      if ( v11 < 4u )
      {
        *((_QWORD *)this + 8) += v11;
        *((_WORD *)this + 31) = 0;
        *((_DWORD *)this + 14) = 13;
        (*(void (**)(JsonEtwReader *, const struct JsonEtwReader::FieldInfo *, char *, const wchar_t *, ...))(*(_QWORD *)this + 8LL))(
          this,
          a2,
          (char *)a2 + 16,
          L"[ERROR:ConsumePayload(%u)]",
          4);
      }
      else
      {
        v12 = (char *)*((_QWORD *)this + 8);
        *((_QWORD *)this + 8) = v12 + 4;
        *((_WORD *)this + 31) = v11 - 4;
        if ( v12 )
        {
          if ( *(_DWORD *)(v5 + 20) == 23 )
          {
            JsonEtwReader::AddValueIPv4(this, a2, v12);
          }
          else
          {
            v13 = *(bool (__fastcall **)(UtcJsonEtwReader *__hidden, const struct JsonEtwReader::FieldInfo *, unsigned int, const void *))(*(_QWORD *)this + 64LL);
            if ( v13 == UtcJsonEtwReader::OnShouldAddValue )
              ShouldAddValue = UtcJsonEtwReader::OnShouldAddValue(this, a2, 4u, v12);
            else
              ShouldAddValue = v13(this, a2, 4u, v12);
            if ( ShouldAddValue )
              JsonBuilder::AddValue(*((_QWORD *)this + 4), (int)v72, 0, (int)a2, (__int64)a2 + 16, 248, 4, v12);
          }
        }
      }
      break;
    case 10:
LABEL_22:
      v7 = *((_WORD *)this + 31);
      if ( v7 < 8u )
      {
LABEL_98:
        *((_QWORD *)this + 8) += v7;
        *((_WORD *)this + 31) = 0;
        *((_DWORD *)this + 14) = 13;
        (*(void (**)(JsonEtwReader *, const struct JsonEtwReader::FieldInfo *, char *, const wchar_t *, ...))(*(_QWORD *)this + 8LL))(
          this,
          a2,
          (char *)a2 + 16,
          L"[ERROR:ConsumePayload(%u)]",
          8);
      }
      else
      {
        v15 = (char *)*((_QWORD *)this + 8);
        *((_QWORD *)this + 8) = v15 + 8;
        *((_WORD *)this + 31) = v7 - 8;
        if ( v15 )
        {
          v16 = *(bool (__fastcall **)(UtcJsonEtwReader *__hidden, const struct JsonEtwReader::FieldInfo *, unsigned int, const void *))(*(_QWORD *)this + 64LL);
          if ( v16 == UtcJsonEtwReader::OnShouldAddValue
             ? UtcJsonEtwReader::OnShouldAddValue(this, a2, 8u, v15)
             : v16(this, a2, 8u, v15) )
          {
            JsonBuilder::AddValue(*((_QWORD *)this + 4), (int)v72, 0, (int)a2, (__int64)a2 + 16, 248, 8, v15);
          }
        }
      }
      break;
    case 1:
      v18 = *((_WORD *)a2 + 18);
      v19 = 0LL;
      if ( v18 || (*(_BYTE *)(v5 + 8) & 0x12) != 0 )
      {
        LODWORD(v20) = 2 * v18;
        v19 = (unsigned __int8 *)JsonEtwReader::ConsumePayload(this, a2, v20);
      }
      else
      {
        v20 = 2
            * (unsigned int)wcsnlen(
                              *((const wchar_t **)this + 8),
                              (unsigned __int64)*((unsigned __int16 *)this + 31) >> 1);
        v21 = *((unsigned __int16 *)this + 31);
        v22 = 0;
        if ( v20 + 2 <= v21 )
          v22 = 2;
        v23 = v22 + v20;
        if ( (unsigned int)v21 < v22 + (int)v20 )
        {
          *((_QWORD *)this + 8) += v21;
          *((_WORD *)this + 31) = 0;
          *((_DWORD *)this + 14) = 13;
          (*(void (**)(JsonEtwReader *, const struct JsonEtwReader::FieldInfo *, char *, const wchar_t *, ...))(*(_QWORD *)this + 8LL))(
            this,
            a2,
            (char *)a2 + 16,
            L"[ERROR:ConsumePayload(%u)]",
            v22 + v20);
        }
        else
        {
          v19 = (unsigned __int8 *)*((_QWORD *)this + 8);
          *((_QWORD *)this + 8) = &v19[v23];
          *((_WORD *)this + 31) = v21 - v23;
        }
      }
      if ( v19 )
      {
        v24 = v20 & 0xFFFFFFFE;
        v25 = *(bool (__fastcall **)(UtcJsonEtwReader *__hidden, const struct JsonEtwReader::FieldInfo *, unsigned int, const void *))(*(_QWORD *)this + 64LL);
        if ( v25 == UtcJsonEtwReader::OnShouldAddValue
           ? UtcJsonEtwReader::OnShouldAddValue(this, a2, v24, v19)
           : v25(this, a2, v24, v19) )
        {
          JsonBuilder::AddValue(*((_QWORD *)this + 4), (int)v72, 0, (int)a2, (__int64)a2 + 16, 247, v24, v19);
        }
      }
      break;
    case 300:
      v27 = *((_WORD *)this + 31);
      if ( v27 < 2u )
      {
        *((_QWORD *)this + 8) += v27;
        *((_WORD *)this + 31) = 0;
        *((_DWORD *)this + 14) = 13;
        (*(void (**)(JsonEtwReader *, const struct JsonEtwReader::FieldInfo *, char *, const wchar_t *, ...))(*(_QWORD *)this + 8LL))(
          this,
          a2,
          (char *)a2 + 16,
          L"[ERROR:ConsumePayload(%u)]",
          2);
      }
      else
      {
        v28 = (unsigned __int16 *)*((_QWORD *)this + 8);
        v29 = (char *)(v28 + 1);
        *((_QWORD *)this + 8) = v28 + 1;
        v30 = v27 - 2;
        *((_WORD *)this + 31) = v30;
        if ( v28 )
        {
          v31 = *v28;
          if ( v30 < (unsigned int)v31 )
          {
            v63 = (unsigned __int8 *)&v29[v30];
LABEL_108:
            *((_QWORD *)this + 8) = v63;
            *((_WORD *)this + 31) = 0;
            *((_DWORD *)this + 14) = 13;
            (*(void (**)(JsonEtwReader *, const struct JsonEtwReader::FieldInfo *, char *, const wchar_t *, ...))(*(_QWORD *)this + 8LL))(
              this,
              a2,
              (char *)a2 + 16,
              L"[ERROR:ConsumePayload(%u)]",
              v31);
          }
          else
          {
            *((_QWORD *)this + 8) = &v29[v31];
            *((_WORD *)this + 31) = v30 - v31;
            if ( v28 != (unsigned __int16 *)-2LL )
            {
              v32 = v31 & 0xFFFFFFFE;
              v33 = *(bool (__fastcall **)(UtcJsonEtwReader *__hidden, const struct JsonEtwReader::FieldInfo *, unsigned int, const void *))(*(_QWORD *)this + 64LL);
              if ( v33 == UtcJsonEtwReader::OnShouldAddValue
                 ? UtcJsonEtwReader::OnShouldAddValue(this, a2, v32, v29)
                 : v33(this, a2, v32, v29) )
              {
                JsonBuilder::AddValue(*((_QWORD *)this + 4), (int)v72, 0, (int)a2, (__int64)a2 + 16, 247, v32, v29);
              }
            }
          }
        }
      }
      break;
    default:
      if ( v6 > 301 )
      {
        switch ( v6 )
        {
          case 302:
            v67 = JsonEtwReader::ConsumePayload(this, a2, 2u);
            if ( v67 )
            {
              v68 = (unsigned __int16)__ROR2__(*(_WORD *)v67, 8);
              v69 = JsonEtwReader::ConsumePayload(this, a2, v68);
              if ( v69 )
                goto LABEL_123;
            }
            return;
          case 303:
            v70 = JsonEtwReader::ConsumePayload(this, a2, 2u);
            if ( !v70 )
              return;
            v65 = (unsigned __int16)__ROR2__(*(_WORD *)v70, 8);
            goto LABEL_114;
          case 304:
            v68 = *((unsigned __int16 *)this + 31);
            v69 = JsonEtwReader::ConsumePayload(this, a2, v68);
LABEL_123:
            JsonEtwReader::AddValueWide(this, a2, v68, v69);
            return;
          case 305:
            v65 = *((unsigned __int16 *)this + 31);
            v66 = JsonEtwReader::ConsumePayload(this, a2, v65);
            goto LABEL_117;
          case 306:
            v53 = 2LL;
            v54 = 247LL;
            goto LABEL_76;
          case 307:
            v65 = 1;
            goto LABEL_114;
          case 308:
LABEL_91:
            v53 = *((unsigned __int16 *)this + 30);
            v54 = 248LL;
LABEL_76:
            JsonEtwReader::ConsumePayloadAndAddValueRaw(this, a2, v54, v53);
            break;
          default:
LABEL_127:
            *((_DWORD *)this + 14) = 1630;
            (*(void (**)(JsonEtwReader *, const struct JsonEtwReader::FieldInfo *, char *, const wchar_t *, ...))(*(_QWORD *)this + 8LL))(
              this,
              a2,
              (char *)a2 + 16,
              L"[ERROR:InType=%u]",
              *(_DWORD *)(v5 + 16));
            break;
        }
      }
      else if ( v6 == 301 )
      {
        v64 = JsonEtwReader::ConsumePayload(this, a2, 2u);
        if ( v64 )
        {
          v65 = *(unsigned __int16 *)v64;
LABEL_114:
          v66 = JsonEtwReader::ConsumePayload(this, a2, v65);
          if ( v66 )
LABEL_117:
            JsonEtwReader::AddValueAnsi(this, a2, v65, v66);
        }
      }
      else
      {
        switch ( v6 )
        {
          case 0:
            JsonEtwReader::AddValueRaw(this, a2, 252, 0, 0LL);
            return;
          case 2:
            if ( JsonEtwReader::HasExplicitLength(this, a2) )
            {
              v59 = *((unsigned __int16 *)a2 + 18);
              v60 = v59;
            }
            else
            {
              v59 = strnlen(*((const char **)this + 8), *((unsigned __int16 *)this + 31));
              v60 = ((unsigned __int64)v59 + 1 <= *((unsigned __int16 *)this + 31)) + v59;
            }
            v61 = JsonEtwReader::ConsumePayload(this, a2, v60);
            if ( v61 )
              JsonEtwReader::AddValueAnsi(this, a2, v59, v61);
            return;
          case 3:
            v53 = 1LL;
            goto LABEL_75;
          case 4:
            v52 = (unsigned __int8 *)JsonEtwReader::ConsumePayload(this, a2, 1u);
            if ( v52 )
            {
              if ( *(_DWORD *)(v5 + 20) == 1 )
              {
                JsonEtwReader::AddValueAnsi(this, a2, 1u, v52);
              }
              else if ( *(_DWORD *)(v5 + 20) == 13 )
              {
                JsonEtwReader::AddValueRaw(this, a2, 251, 1u, v52);
              }
              else
              {
                JsonEtwReader::AddValueRaw(this, a2, 248, 1u, v52);
              }
            }
            return;
          case 5:
            v53 = 2LL;
            goto LABEL_75;
          case 6:
            v48 = (unsigned __int8 *)JsonEtwReader::ConsumePayload(this, a2, 2u);
            if ( v48 )
            {
              v49 = 248;
              if ( *(_DWORD *)(v5 + 20) == 1 )
                v49 = 247;
              v50 = *(bool (__fastcall **)(UtcJsonEtwReader *__hidden, const struct JsonEtwReader::FieldInfo *, unsigned int, const void *))(*(_QWORD *)this + 64LL);
              if ( v50 == UtcJsonEtwReader::OnShouldAddValue )
                v51 = UtcJsonEtwReader::OnShouldAddValue(this, a2, 2u, v48);
              else
                v51 = v50(this, a2, 2u, v48);
              if ( v51 )
                JsonBuilder::AddValue(*((_QWORD *)this + 4), (int)v72, 0, (int)a2, (__int64)a2 + 16, v49, 2, v48);
            }
            return;
          case 7:
            v53 = 4LL;
LABEL_75:
            v54 = 249LL;
            goto LABEL_76;
          case 9:
            v7 = *((_WORD *)this + 31);
            if ( v7 < 8u )
              goto LABEL_98;
            Src = (char *)*((_QWORD *)this + 8);
            *((_QWORD *)this + 8) = Src + 8;
            *((_WORD *)this + 31) = v7 - 8;
            if ( Src )
            {
              v9 = *(bool (__fastcall **)(UtcJsonEtwReader *__hidden, const struct JsonEtwReader::FieldInfo *, unsigned int, const void *))(*(_QWORD *)this + 64LL);
              if ( v9 == UtcJsonEtwReader::OnShouldAddValue
                 ? UtcJsonEtwReader::OnShouldAddValue(this, a2, 8u, Src)
                 : v9(this, a2, 8u, Src) )
              {
                JsonBuilder::AddValue(*((_QWORD *)this + 4), (int)v72, 0, (int)a2, (__int64)a2 + 16, 249, 8, Src);
              }
            }
            return;
          case 11:
            v53 = 4LL;
            v54 = 250LL;
            goto LABEL_76;
          case 12:
            v53 = 8LL;
            v54 = 250LL;
            goto LABEL_76;
          case 13:
            v53 = 4LL;
            v54 = 251LL;
            goto LABEL_76;
          case 14:
            if ( JsonEtwReader::HasExplicitLength(this, a2) )
              v56 = *((_WORD *)a2 + 18);
            else
              v56 = *((_WORD *)this + 31);
            v57 = v56;
            v58 = JsonEtwReader::ConsumePayload(this, a2, v56);
            if ( v58 )
              JsonEtwReader::AddValueHex(this, a2, v57, v58);
            return;
          case 15:
            v55 = JsonEtwReader::ConsumePayload(this, a2, 0x10u);
            if ( v55 )
              JsonEtwReader::AddValueGuid(this, a2, v55);
            return;
          case 16:
            goto LABEL_91;
          case 17:
            v53 = 8LL;
            v54 = 201LL;
            goto LABEL_76;
          case 18:
            v62 = JsonEtwReader::ConsumePayload(this, a2, 0x10u);
            if ( v62 )
              JsonEtwReader::AddValueSystemTime(this, a2, v62);
            return;
          case 19:
            v7 = *((_WORD *)this + 31);
            if ( v7 < 8u )
              goto LABEL_98;
            v35 = (unsigned __int8 *)*((_QWORD *)this + 8);
            v36 = v35 + 8;
            *((_QWORD *)this + 8) = v35 + 8;
            v37 = v7 - 8;
            *((_WORD *)this + 31) = v37;
            if ( !v35 )
              return;
            v38 = 4 * v35[1] + 8;
            v39 = *(_QWORD *)(v4 + 64) + ((unsigned __int64)*((unsigned int *)a2 + 8) << 6);
            v40 = *((_WORD *)a2 + 18);
            LastError = 0;
            if ( v40 || (*(_BYTE *)(v39 + 8) & 0x12) != 0 )
            {
              v42 = v40;
              if ( v40 < v38 )
              {
                *((_DWORD *)this + 14) = 1337;
                (*(void (**)(JsonEtwReader *, const struct JsonEtwReader::FieldInfo *, char *, const wchar_t *, ...))(*(_QWORD *)this + 8LL))(
                  this,
                  a2,
                  (char *)a2 + 16,
                  L"[ERROR:BadSidLength=%u]",
                  *((unsigned __int16 *)a2 + 18));
                return;
              }
            }
            else
            {
              v42 = 4 * v35[1] + 8;
            }
            LODWORD(v31) = v42 - 8;
            if ( v37 < (unsigned int)v31 )
            {
              v63 = &v36[v37];
              goto LABEL_108;
            }
            *((_QWORD *)this + 8) = &v36[(unsigned int)v31];
            *((_WORD *)this + 31) = v37 - v31;
            if ( v35 != (unsigned __int8 *)-8LL )
            {
              v43 = *(bool (__fastcall **)(UtcJsonEtwReader *__hidden, const struct JsonEtwReader::FieldInfo *, unsigned int, const void *))(*(_QWORD *)this + 64LL);
              if ( v43 == UtcJsonEtwReader::OnShouldAddValue
                 ? UtcJsonEtwReader::OnShouldAddValue(this, a2, v38, v35)
                 : v43(this, a2, v38, v35) )
              {
                v45 = *((_QWORD *)this + 4);
                if ( ConvertSidToStringSidW(v35, &StringSid) )
                {
                  v46 = StringSid;
                  v74 = StringSid;
                  v47 = -1LL;
                  do
                    ++v47;
                  while ( StringSid[v47] );
                  JsonBuilder::AddValue(v45, (int)v72, 0, (int)a2, (__int64)a2 + 16, 247, 2 * v47, StringSid);
                  LocalFree(v46);
                }
                else
                {
                  LastError = GetLastError();
                }
                *((_DWORD *)this + 14) = LastError;
                if ( LastError )
                {
                  LODWORD(v71) = LastError;
                  (*(void (**)(JsonEtwReader *, const struct JsonEtwReader::FieldInfo *, char *, const wchar_t *, ...))(*(_QWORD *)this + 8LL))(
                    this,
                    a2,
                    (char *)a2 + 16,
                    L"[ERROR:ConvertSidToStringSidW=%u]",
                    v71);
                }
              }
            }
            break;
          case 20:
            goto LABEL_14;
          case 21:
            goto LABEL_22;
          default:
            goto LABEL_127;
        }
      }
      break;
  }
}
