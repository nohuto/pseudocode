/*
 * XREFs of ?VisitScalar@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@@Z @ 0x1800509D0
 * Callers:
 *     ?OnVisitScalar@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x18004F920 (-OnVisitScalar@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 *     ?OnVisitScalar@JsonEventReaderBase@@MEAAXAEBUFieldInfo@1@@Z @ 0x18016C200 (-OnVisitScalar@JsonEventReaderBase@@MEAAXAEBUFieldInfo@1@@Z.c)
 * Callees:
 *     ?erase@JsonBuilder@@QEAA?AVJsonIterator@@VJsonConstIterator@@@Z @ 0x18004D058 (-erase@JsonBuilder@@QEAA-AVJsonIterator@@VJsonConstIterator@@@Z.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x18004D240 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 *     ?AddValueRaw@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@W4JsonType@@IPEBX@Z @ 0x180050220 (-AddValueRaw@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@W4JsonType@@IPEBX@Z.c)
 *     ?AddValueHex@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@IPEBX@Z @ 0x1800502C0 (-AddValueHex@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@IPEBX@Z.c)
 *     ?AddValueSid@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@IPEBU_SID@@@Z @ 0x180050320 (-AddValueSid@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@IPEBU_SID@@@Z.c)
 *     ?AddValueSystemTime@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@PEBX@Z @ 0x180050380 (-AddValueSystemTime@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@PEBX@Z.c)
 *     ?AddValueAnsi@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@IPEBX@Z @ 0x180050428 (-AddValueAnsi@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@IPEBX@Z.c)
 *     ?ConsumePayloadAndAddValueRaw@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@W4JsonType@@I@Z @ 0x1800504B8 (-ConsumePayloadAndAddValueRaw@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@W4JsonType@@I@Z.c)
 *     ?ConsumePayload@JsonEventReaderBase@@IEAAPEBEAEBUFieldInfo@1@I@Z @ 0x1800508E4 (-ConsumePayload@JsonEventReaderBase@@IEAAPEBEAEBUFieldInfo@1@I@Z.c)
 *     wcsnlen_0 @ 0x18007A4BA (wcsnlen_0.c)
 *     strnlen_0 @ 0x18007A4C0 (strnlen_0.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 *     ?AddValueWide@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@IPEBX@Z @ 0x1800C8A5C (-AddValueWide@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@IPEBX@Z.c)
 *     ?AddValueIPv4@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@PEBX@Z @ 0x18016B9F8 (-AddValueIPv4@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@PEBX@Z.c)
 */

void __fastcall JsonEventReaderBase::VisitScalar(
        JsonEventReaderBase *this,
        const struct JsonEventReaderBase::FieldInfo *a2)
{
  unsigned int v2; // eax
  const struct JsonEventReaderBase::FieldInfo *v3; // rsi
  unsigned int v5; // r15d
  char *Src; // rbx
  int v7; // eax
  unsigned __int64 v8; // rdx
  int v9; // r14d
  unsigned int v10; // r14d
  __int64 v11; // rax
  unsigned int v12; // r15d
  DWORD LastError; // ebp
  unsigned int v14; // r15d
  const CHAR *v15; // r14
  unsigned int v16; // eax
  unsigned __int64 v17; // r8
  unsigned int v18; // edx
  __int64 v19; // rax
  int v20; // eax
  UINT v21; // r12d
  void **v22; // r13
  char *v23; // rbx
  int v24; // eax
  int v25; // eax
  __int64 v26; // rax
  __int64 v27; // rcx
  __int64 v28; // rax
  char *v29; // rbx
  const void *v30; // r9
  __int64 v31; // r8
  unsigned __int8 (__fastcall *v32)(_QWORD, _QWORD, _QWORD, _QWORD); // rax
  char v33; // bp
  unsigned int v34; // r8d
  __int64 v35; // rcx
  __int64 v36; // rax
  char *v37; // rbp
  __int16 v38; // r15
  __int64 v39; // rcx
  __int64 v40; // rax
  char *v41; // rbx
  char *v42; // rbx
  __int64 v43; // rcx
  __int64 v44; // rax
  char *v45; // rbx
  char *v46; // rbx
  char *v47; // rbx
  unsigned int v48; // ebx
  unsigned __int8 *v49; // rax
  __int64 v50; // rcx
  __int64 v51; // rax
  char *v52; // rbx
  unsigned __int8 *v53; // rax
  SYSTEMTIME *v54; // rax
  const unsigned __int8 *v55; // rax
  struct _SID *v56; // rbp
  unsigned int v57; // ebx
  unsigned int v58; // ecx
  const wchar_t *v59; // r9
  __int64 v60; // rax
  __int64 v61; // rax
  unsigned __int16 *v62; // rcx
  unsigned int v63; // edx
  char *v64; // rbx
  __int64 v65; // r14
  unsigned int v66; // r14d
  const unsigned __int8 *v67; // rax
  unsigned int v68; // ebx
  const unsigned __int8 *v69; // rax
  const unsigned __int8 *v70; // rax
  unsigned int v71; // ebx
  const unsigned __int8 *v72; // rax
  const unsigned __int8 *v73; // rax
  const unsigned __int8 *v74; // rax
  LPWSTR lpWideCharStr; // [rsp+20h] [rbp-68h]
  unsigned int lpWideCharStra; // [rsp+20h] [rbp-68h]
  int v77[4]; // [rsp+40h] [rbp-48h] BYREF
  _OWORD v78[3]; // [rsp+50h] [rbp-38h] BYREF
  int cchWideChar; // [rsp+98h] [rbp+10h]

  v2 = *((unsigned __int16 *)a2 + 22);
  v3 = a2;
  if ( v2 > 0x12C )
  {
    switch ( *((_WORD *)a2 + 22) )
    {
      case 0x12D:
        v67 = JsonEventReaderBase::ConsumePayload(this, a2, 2u);
        if ( v67 )
        {
          v68 = *(unsigned __int16 *)v67;
          goto LABEL_118;
        }
        break;
      case 0x12E:
        v70 = JsonEventReaderBase::ConsumePayload(this, a2, 2u);
        if ( v70 )
        {
          v71 = (unsigned __int16)__ROR2__(*(_WORD *)v70, 8);
          v72 = JsonEventReaderBase::ConsumePayload(this, v3, v71);
          if ( v72 )
            goto LABEL_123;
        }
        break;
      case 0x12F:
        v73 = JsonEventReaderBase::ConsumePayload(this, a2, 2u);
        if ( v73 )
        {
          v68 = (unsigned __int16)__ROR2__(*(_WORD *)v73, 8);
LABEL_118:
          v69 = JsonEventReaderBase::ConsumePayload(this, v3, v68);
          if ( v69 )
            goto LABEL_119;
        }
        break;
      case 0x130:
        v71 = *((_DWORD *)this + 15);
        v72 = JsonEventReaderBase::ConsumePayload(this, a2, v71);
LABEL_123:
        JsonEventReaderBase::AddValueWide(this, v3, v71, v72);
        break;
      case 0x131:
        v68 = *((_DWORD *)this + 15);
        v69 = JsonEventReaderBase::ConsumePayload(this, a2, v68);
LABEL_119:
        v31 = v68;
        v30 = v69;
        a2 = v3;
LABEL_120:
        JsonEventReaderBase::AddValueAnsi(this, a2, v31, v30);
        break;
      case 0x132:
        JsonEventReaderBase::ConsumePayloadAndAddValueRaw(this, a2, 0xF5u, 2u);
        break;
      case 0x133:
        v74 = JsonEventReaderBase::ConsumePayload(this, a2, 1u);
        if ( v74 )
          JsonEventReaderBase::AddValueAnsi(this, v3, 1LL, v74);
        break;
      case 0x134:
LABEL_115:
        JsonEventReaderBase::ConsumePayloadAndAddValueRaw(this, a2, 0xF6u, *((unsigned __int8 *)this + 35));
        break;
      default:
LABEL_131:
        *((_DWORD *)this + 14) = 1630;
        (*(void (__fastcall **)(JsonEventReaderBase *, const struct JsonEventReaderBase::FieldInfo *, char *, const wchar_t *, _DWORD))(*(_QWORD *)this + 8LL))(
          this,
          a2,
          (char *)a2 + 16,
          L"[ERROR:InType=%u]",
          *((unsigned __int16 *)a2 + 22));
        break;
    }
  }
  else if ( v2 == 300 )
  {
    v60 = *((unsigned int *)this + 15);
    if ( (unsigned int)v60 >= 2 )
    {
      v62 = (unsigned __int16 *)*((_QWORD *)this + 8);
      v63 = v60 - 2;
      *((_DWORD *)this + 15) = v60 - 2;
      v64 = (char *)(v62 + 1);
      *((_QWORD *)this + 8) = v62 + 1;
      if ( v62 )
      {
        v65 = *v62;
        if ( v63 >= (unsigned int)v65 )
        {
          *((_QWORD *)this + 8) = &v64[v65];
          *((_DWORD *)this + 15) = v63 - v65;
          if ( v62 != (unsigned __int16 *)-2LL )
          {
            v66 = v65 & 0xFFFFFFFE;
            if ( (*(unsigned __int8 (__fastcall **)(JsonEventReaderBase *, const struct JsonEventReaderBase::FieldInfo *, _QWORD, char *))(*(_QWORD *)this + 56LL))(
                   this,
                   v3,
                   v66,
                   v64) )
            {
              JsonBuilder::AddValue(*((void ***)this + 5), v78, 0, (__int64)v3, (char **)v3 + 2, 0xF5u, v66, v64);
            }
          }
        }
        else
        {
          v59 = L"[ERROR:ConsumePayload(%u)]";
          *((_QWORD *)this + 7) = 13LL;
          *((_QWORD *)this + 8) = &v64[v63];
          lpWideCharStra = v65;
LABEL_101:
          (*(void (__fastcall **)(JsonEventReaderBase *, const struct JsonEventReaderBase::FieldInfo *, __int64, const wchar_t *, unsigned int))(*(_QWORD *)this + 8LL))(
            this,
            v3,
            (__int64)v3 + 16,
            v59,
            lpWideCharStra);
        }
      }
    }
    else
    {
      *((_QWORD *)this + 8) += v60;
      v61 = *(_QWORD *)this;
      *((_QWORD *)this + 7) = 13LL;
      (*(void (**)(JsonEventReaderBase *, const struct JsonEventReaderBase::FieldInfo *, char *, const wchar_t *, ...))(v61 + 8))(
        this,
        a2,
        (char *)a2 + 16,
        L"[ERROR:ConsumePayload(%u)]",
        2);
    }
  }
  else
  {
    switch ( *((_WORD *)a2 + 22) )
    {
      case 0:
        JsonEventReaderBase::AddValueRaw((void ***)this, (__int64)a2, 0xFCu, 0, 0LL);
        return;
      case 1:
        if ( (*((_DWORD *)a2 + 10) & 0x40000000) != 0 )
        {
          v5 = 2 * *((unsigned __int16 *)a2 + 25);
          Src = (char *)JsonEventReaderBase::ConsumePayload(this, a2, v5);
        }
        else
        {
          v7 = wcsnlen_0(*((const wchar_t **)this + 8), (unsigned __int64)*((unsigned int *)this + 15) >> 1);
          v8 = *((unsigned int *)this + 15);
          Src = 0LL;
          v9 = 2;
          v5 = 2 * v7;
          if ( (unsigned __int64)(unsigned int)(2 * v7) + 2 > v8 )
            v9 = 0;
          v10 = v5 + v9;
          if ( (unsigned int)v8 >= v10 )
          {
            Src = (char *)*((_QWORD *)this + 8);
            *((_QWORD *)this + 8) = &Src[v10];
            *((_DWORD *)this + 15) = v8 - (unsigned __int16)v10;
          }
          else
          {
            v11 = *(_QWORD *)this;
            *((_QWORD *)this + 8) += v8;
            *((_QWORD *)this + 7) = 13LL;
            (*(void (**)(JsonEventReaderBase *, const struct JsonEventReaderBase::FieldInfo *, __int64, const wchar_t *, ...))(v11 + 8))(
              this,
              v3,
              (__int64)v3 + 16,
              L"[ERROR:ConsumePayload(%u)]",
              v10);
          }
        }
        if ( Src )
        {
          v12 = v5 & 0xFFFFFFFE;
          if ( (*(unsigned __int8 (__fastcall **)(JsonEventReaderBase *, const struct JsonEventReaderBase::FieldInfo *, _QWORD, char *))(*(_QWORD *)this + 56LL))(
                 this,
                 v3,
                 v12,
                 Src) )
          {
            JsonBuilder::AddValue(*((void ***)this + 5), v77, 0, (__int64)v3, (char **)v3 + 2, 0xF5u, v12, Src);
          }
        }
        return;
      case 2:
        LastError = 13;
        if ( (*((_DWORD *)a2 + 10) & 0x40000000) != 0 )
        {
          v14 = *((unsigned __int16 *)a2 + 25);
          v15 = (const CHAR *)JsonEventReaderBase::ConsumePayload(this, a2, v14);
        }
        else
        {
          v16 = strnlen_0(*((const char **)this + 8), *((unsigned int *)this + 15));
          v17 = *((unsigned int *)this + 15);
          v14 = v16;
          v18 = v16 + ((unsigned __int64)v16 + 1 <= v17);
          if ( (unsigned int)v17 >= v18 )
          {
            v15 = (const CHAR *)*((_QWORD *)this + 8);
            *((_QWORD *)this + 8) = &v15[v18];
            *((_DWORD *)this + 15) = v17 - (unsigned __int16)v18;
          }
          else
          {
            v19 = *(_QWORD *)this;
            *((_QWORD *)this + 8) += v17;
            *((_QWORD *)this + 7) = 13LL;
            v15 = 0LL;
            (*(void (**)(JsonEventReaderBase *, const struct JsonEventReaderBase::FieldInfo *, __int64, const wchar_t *, ...))(v19 + 8))(
              this,
              v3,
              (__int64)v3 + 16,
              L"[ERROR:ConsumePayload(%u)]",
              v18);
          }
        }
        if ( !v15
          || !(*(unsigned __int8 (__fastcall **)(JsonEventReaderBase *, const struct JsonEventReaderBase::FieldInfo *, _QWORD, const CHAR *))(*(_QWORD *)this + 56LL))(
                this,
                v3,
                v14,
                v15) )
        {
          return;
        }
        v20 = *((unsigned __int16 *)v3 + 23);
        if ( v20 == 28 || (v21 = 0, (unsigned int)(v20 - 34) <= 1) )
          v21 = 65001;
        v22 = (void **)*((_QWORD *)this + 5);
        if ( !v14 )
        {
          JsonBuilder::AddValue(v22, v77, 0, (__int64)v3, (char **)v3 + 2, 0xF5u, 0, 0LL);
          return;
        }
        if ( v14 > 0x7FFFFFFFuLL )
        {
          LastError = 534;
          v23 = (char *)v3 + 16;
LABEL_37:
          v26 = *(_QWORD *)this;
          *((_DWORD *)this + 14) = LastError;
          LODWORD(lpWideCharStr) = LastError;
          (*(void (**)(JsonEventReaderBase *, const struct JsonEventReaderBase::FieldInfo *, char *, const wchar_t *, ...))(v26 + 8))(
            this,
            v3,
            v23,
            L"[ERROR:MB2WC=%u]",
            lpWideCharStr);
          return;
        }
        v24 = MultiByteToWideChar(v21, 0, v15, v14, 0LL, 0);
        cchWideChar = v24;
        if ( v24 )
        {
          v23 = (char *)v3 + 16;
          JsonBuilder::AddValue(v22, v77, 0, (__int64)v3, (char **)v3 + 2, 0xF5u, 2 * v24, 0LL);
          v25 = MultiByteToWideChar(
                  v21,
                  0,
                  v15,
                  v14,
                  (LPWSTR)(**(_QWORD **)v77
                         + 4LL * (unsigned int)v77[2]
                         + 4
                         * ((2
                           * (unsigned __int64)(*(_DWORD *)(**(_QWORD **)v77 + 4LL * (unsigned int)v77[2] + 4) & 0xFFFFFF)
                           + 15) >> 2)),
                  cchWideChar);
          if ( v25 == cchWideChar )
            return;
          if ( !v25 )
            LastError = GetLastError();
          JsonBuilder::erase((JsonBuilder *)v22, (__int64)v78, (__int64)v77);
        }
        else
        {
          LastError = GetLastError();
          v23 = (char *)v3 + 16;
        }
        if ( LastError )
          goto LABEL_37;
        break;
      case 3:
        JsonEventReaderBase::ConsumePayloadAndAddValueRaw(this, a2, 0xF7u, 1u);
        return;
      case 4:
        v27 = *((unsigned int *)this + 15);
        if ( !(_DWORD)v27 )
        {
          v28 = *(_QWORD *)this;
          *((_QWORD *)this + 8) += v27;
          *((_QWORD *)this + 7) = 13LL;
          (*(void (**)(JsonEventReaderBase *, const struct JsonEventReaderBase::FieldInfo *, char *, const wchar_t *, ...))(v28 + 8))(
            this,
            a2,
            (char *)a2 + 16,
            L"[ERROR:ConsumePayload(%u)]",
            1);
          return;
        }
        v29 = (char *)*((_QWORD *)this + 8);
        *((_QWORD *)this + 8) = v29 + 1;
        *((_DWORD *)this + 15) = v27 - 1;
        if ( !v29 )
          return;
        v30 = v29;
        v31 = 1LL;
        if ( *((_WORD *)a2 + 23) == 1 )
          goto LABEL_120;
        v32 = *(unsigned __int8 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(*(_QWORD *)this + 56LL);
        if ( *((_WORD *)a2 + 23) == 13 )
        {
          v33 = *((_BYTE *)this + 34) & 4;
          if ( v32(this, a2, 1LL, v29) )
          {
            v34 = 246;
            if ( !v33 )
              v34 = 249;
            JsonBuilder::AddValue(*((void ***)this + 5), v78, 0, (__int64)v3, (char **)v3 + 2, v34, 1u, v29);
          }
        }
        else if ( v32(this, a2, 1LL, v29) )
        {
          JsonBuilder::AddValue(*((void ***)this + 5), v78, 0, (__int64)v3, (char **)v3 + 2, 0xF6u, 1u, v29);
        }
        return;
      case 5:
        JsonEventReaderBase::ConsumePayloadAndAddValueRaw(this, a2, 0xF7u, 2u);
        return;
      case 6:
        v35 = *((unsigned int *)this + 15);
        if ( (unsigned int)v35 >= 2 )
        {
          v37 = (char *)*((_QWORD *)this + 8);
          *((_QWORD *)this + 8) = v37 + 2;
          *((_DWORD *)this + 15) = v35 - 2;
          if ( v37 )
          {
            v38 = *((_WORD *)a2 + 23);
            if ( (*(unsigned __int8 (__fastcall **)(JsonEventReaderBase *, const struct JsonEventReaderBase::FieldInfo *, __int64, char *))(*(_QWORD *)this + 56LL))(
                   this,
                   a2,
                   2LL,
                   v37) )
            {
              JsonBuilder::AddValue(
                *((void ***)this + 5),
                v78,
                0,
                (__int64)v3,
                (char **)v3 + 2,
                (v38 != 1) + 245,
                2u,
                v37);
            }
          }
        }
        else
        {
          v36 = *(_QWORD *)this;
          *((_QWORD *)this + 8) += v35;
          *((_QWORD *)this + 7) = 13LL;
          (*(void (**)(JsonEventReaderBase *, const struct JsonEventReaderBase::FieldInfo *, char *, const wchar_t *, ...))(v36 + 8))(
            this,
            a2,
            (char *)a2 + 16,
            L"[ERROR:ConsumePayload(%u)]",
            2);
        }
        return;
      case 7:
        v39 = *((unsigned int *)this + 15);
        if ( (unsigned int)v39 < 4 )
          goto LABEL_58;
        v41 = (char *)*((_QWORD *)this + 8);
        *((_QWORD *)this + 8) = v41 + 4;
        *((_DWORD *)this + 15) = v39 - 4;
        if ( v41
          && (*(unsigned __int8 (__fastcall **)(JsonEventReaderBase *, const struct JsonEventReaderBase::FieldInfo *, __int64, char *))(*(_QWORD *)this + 56LL))(
               this,
               a2,
               4LL,
               v41) )
        {
          JsonBuilder::AddValue(*((void ***)this + 5), v78, 0, (__int64)v3, (char **)v3 + 2, 0xF7u, 4u, v41);
        }
        return;
      case 8:
      case 0x14:
        v39 = *((unsigned int *)this + 15);
        if ( (unsigned int)v39 < 4 )
          goto LABEL_58;
        v42 = (char *)*((_QWORD *)this + 8);
        *((_QWORD *)this + 8) = v42 + 4;
        *((_DWORD *)this + 15) = v39 - 4;
        if ( v42 )
        {
          if ( *((_WORD *)a2 + 23) == 23 )
          {
            JsonEventReaderBase::AddValueIPv4(this, a2, v42);
          }
          else if ( (*(unsigned __int8 (__fastcall **)(JsonEventReaderBase *, const struct JsonEventReaderBase::FieldInfo *, __int64, char *))(*(_QWORD *)this + 56LL))(
                      this,
                      a2,
                      4LL,
                      v42) )
          {
            JsonBuilder::AddValue(*((void ***)this + 5), v78, 0, (__int64)v3, (char **)v3 + 2, 0xF6u, 4u, v42);
          }
        }
        return;
      case 9:
        v43 = *((unsigned int *)this + 15);
        if ( (unsigned int)v43 < 8 )
          goto LABEL_69;
        v45 = (char *)*((_QWORD *)this + 8);
        *((_QWORD *)this + 8) = v45 + 8;
        *((_DWORD *)this + 15) = v43 - 8;
        if ( v45
          && (*(unsigned __int8 (__fastcall **)(JsonEventReaderBase *, const struct JsonEventReaderBase::FieldInfo *, __int64, char *))(*(_QWORD *)this + 56LL))(
               this,
               a2,
               8LL,
               v45) )
        {
          JsonBuilder::AddValue(*((void ***)this + 5), v78, 0, (__int64)v3, (char **)v3 + 2, 0xF7u, 8u, v45);
        }
        return;
      case 0xA:
      case 0x15:
        v43 = *((unsigned int *)this + 15);
        if ( (unsigned int)v43 < 8 )
        {
LABEL_69:
          v44 = *(_QWORD *)this;
          *((_QWORD *)this + 8) += v43;
          *((_QWORD *)this + 7) = 13LL;
          (*(void (**)(JsonEventReaderBase *, const struct JsonEventReaderBase::FieldInfo *, char *, const wchar_t *, ...))(v44 + 8))(
            this,
            a2,
            (char *)a2 + 16,
            L"[ERROR:ConsumePayload(%u)]",
            8);
        }
        else
        {
          v46 = (char *)*((_QWORD *)this + 8);
          *((_QWORD *)this + 8) = v46 + 8;
          *((_DWORD *)this + 15) = v43 - 8;
          if ( v46
            && (*(unsigned __int8 (__fastcall **)(JsonEventReaderBase *, const struct JsonEventReaderBase::FieldInfo *, __int64, char *))(*(_QWORD *)this + 56LL))(
                 this,
                 a2,
                 8LL,
                 v46) )
          {
            JsonBuilder::AddValue(*((void ***)this + 5), v78, 0, (__int64)v3, (char **)v3 + 2, 0xF6u, 8u, v46);
          }
        }
        return;
      case 0xB:
        JsonEventReaderBase::ConsumePayloadAndAddValueRaw(this, a2, 0xF8u, 4u);
        return;
      case 0xC:
        JsonEventReaderBase::ConsumePayloadAndAddValueRaw(this, a2, 0xF8u, 8u);
        return;
      case 0xD:
        v39 = *((unsigned int *)this + 15);
        if ( (unsigned int)v39 < 4 )
        {
LABEL_58:
          v40 = *(_QWORD *)this;
          *((_QWORD *)this + 8) += v39;
          *((_QWORD *)this + 7) = 13LL;
          (*(void (**)(JsonEventReaderBase *, const struct JsonEventReaderBase::FieldInfo *, char *, const wchar_t *, ...))(v40 + 8))(
            this,
            a2,
            (char *)a2 + 16,
            L"[ERROR:ConsumePayload(%u)]",
            4);
        }
        else
        {
          v47 = (char *)*((_QWORD *)this + 8);
          *((_QWORD *)this + 8) = v47 + 4;
          *((_DWORD *)this + 15) = v39 - 4;
          if ( v47
            && (*(unsigned __int8 (__fastcall **)(JsonEventReaderBase *, const struct JsonEventReaderBase::FieldInfo *, __int64, char *))(*(_QWORD *)this + 56LL))(
                 this,
                 a2,
                 4LL,
                 v47) )
          {
            JsonBuilder::AddValue(*((void ***)this + 5), v78, 0, (__int64)v3, (char **)v3 + 2, 0xF9u, 4u, v47);
          }
        }
        return;
      case 0xE:
        if ( (*((_DWORD *)a2 + 10) & 0x40000000) != 0 )
          v48 = *((unsigned __int16 *)a2 + 25);
        else
          v48 = *((_DWORD *)this + 15);
        v49 = (unsigned __int8 *)JsonEventReaderBase::ConsumePayload(this, a2, v48);
        if ( v49 )
          JsonEventReaderBase::AddValueHex((void ***)this, v3, v48, v49);
        return;
      case 0xF:
        v50 = *((unsigned int *)this + 15);
        if ( (unsigned int)v50 >= 0x10 )
        {
          v52 = (char *)*((_QWORD *)this + 8);
          *((_QWORD *)this + 8) = v52 + 16;
          *((_DWORD *)this + 15) = v50 - 16;
          if ( v52
            && (*(unsigned __int8 (__fastcall **)(JsonEventReaderBase *, const struct JsonEventReaderBase::FieldInfo *, __int64, char *))(*(_QWORD *)this + 56LL))(
                 this,
                 a2,
                 16LL,
                 v52) )
          {
            JsonBuilder::AddValue(*((void ***)this + 5), v78, 0, (__int64)v3, (char **)v3 + 2, 0xFBu, 0x10u, v52);
          }
        }
        else
        {
          v51 = *(_QWORD *)this;
          *((_QWORD *)this + 8) += v50;
          *((_QWORD *)this + 7) = 13LL;
          (*(void (**)(JsonEventReaderBase *, const struct JsonEventReaderBase::FieldInfo *, char *, const wchar_t *, ...))(v51 + 8))(
            this,
            a2,
            (char *)a2 + 16,
            L"[ERROR:ConsumePayload(%u)]",
            16);
        }
        return;
      case 0x10:
        goto LABEL_115;
      case 0x11:
        v53 = (unsigned __int8 *)JsonEventReaderBase::ConsumePayload(this, a2, 8u);
        if ( v53 )
          JsonEventReaderBase::AddValueRaw((void ***)this, (__int64)v3, 0xFAu, 8u, v53);
        return;
      case 0x12:
        v54 = (SYSTEMTIME *)JsonEventReaderBase::ConsumePayload(this, a2, 0x10u);
        if ( v54 )
          JsonEventReaderBase::AddValueSystemTime((void ***)this, (char **)v3, v54);
        return;
      case 0x13:
        v55 = JsonEventReaderBase::ConsumePayload(this, a2, 8u);
        v56 = (struct _SID *)v55;
        if ( !v55 )
          return;
        v57 = 4 * v55[1] + 8;
        if ( (*((_DWORD *)v3 + 10) & 0x40000000) != 0 )
        {
          v58 = *((unsigned __int16 *)v3 + 25);
          if ( v58 < v57 )
          {
            *((_DWORD *)this + 14) = 1337;
            v59 = L"[ERROR:BadSidLength=%u]";
            lpWideCharStra = v58;
            goto LABEL_101;
          }
        }
        else
        {
          v58 = 4 * v55[1] + 8;
        }
        if ( JsonEventReaderBase::ConsumePayload(this, v3, v58 - 8) )
          JsonEventReaderBase::AddValueSid(this, v3, v57, v56);
        return;
      default:
        goto LABEL_131;
    }
  }
}
