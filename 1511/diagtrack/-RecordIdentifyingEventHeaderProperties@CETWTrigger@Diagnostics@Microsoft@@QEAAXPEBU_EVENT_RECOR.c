/*
 * XREFs of ?RecordIdentifyingEventHeaderProperties@CETWTrigger@Diagnostics@Microsoft@@QEAAXPEBU_EVENT_RECORD@@AEBUCEventInformation@TdhTools@Performance@@AEAV?$CDynamicConfig@_K@23@@Z @ 0x1800474D0
 * Callers:
 *     ?EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z @ 0x180048240 (-EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z.c)
 * Callees:
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_KG@Z @ 0x18002F8DC (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_KG@Z.c)
 *     ?move@?$char_traits@G@std@@SAPEAGPEAGPEBG_K@Z @ 0x180030EE8 (-move@-$char_traits@G@std@@SAPEAGPEAGPEBG_K@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x18003B9BC (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?length@?$char_traits@G@std@@SA_KPEBG@Z @ 0x180044B58 (-length@-$char_traits@G@std@@SA_KPEBG@Z.c)
 *     ??$AppendNumberString@K@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV012@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@Z @ 0x180044DD0 (--$AppendNumberString@K@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV012@V-$basic_string@GU-.c)
 *     ?StringFromGUID@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBU_GUID@@_N@Z @ 0x180045530 (-StringFromGUID@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@std@@V-$alloc.c)
 *     ?AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x180047330 (-AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x18004E200 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?_Copy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_K0@Z @ 0x1800528E0 (-_Copy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_K0@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x180056B40 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800595D0 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x18005C474 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ?JsonThrowLengthError@@YAXPEBD@Z @ 0x180089C5C (-JsonThrowLengthError@@YAXPEBD@Z.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     memcpy_0 @ 0x18008A744 (memcpy_0.c)
 *     ?_Xlen@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAXXZ @ 0x1800B6D90 (-_Xlen@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAXXZ.c)
 *     ?Get@?$CDynamicConfig@_K@Diagnostics@Microsoft@@QEBAAEB_KXZ @ 0x1800BCF58 (-Get@-$CDynamicConfig@_K@Diagnostics@Microsoft@@QEBAAEB_KXZ.c)
 *     ?MillisecondsSinceLastNormalUpload@CETWTrigger@Diagnostics@Microsoft@@AEAA_KXZ @ 0x1800DCF18 (-MillisecondsSinceLastNormalUpload@CETWTrigger@Diagnostics@Microsoft@@AEAA_KXZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::CETWTrigger::RecordIdentifyingEventHeaderProperties(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  int v6; // edi
  _QWORD *v7; // rbx
  Microsoft::Diagnostics::CETWTrigger *v8; // rcx
  char v9; // cl
  char v10; // dl
  char v11; // al
  wchar_t *v12; // r14
  wchar_t *v13; // rbx
  unsigned __int16 v14; // si
  unsigned __int64 v15; // rdi
  unsigned __int64 v16; // rdx
  wchar_t *v17; // rax
  __int64 v18; // rcx
  wchar_t *v19; // rax
  wchar_t *v20; // rax
  wchar_t *v21; // rcx
  wchar_t *v22; // rax
  unsigned __int64 v23; // rdx
  unsigned __int64 v24; // r8
  unsigned __int64 v25; // r14
  unsigned __int64 v26; // rdi
  unsigned __int64 v27; // rdi
  wchar_t *v28; // rax
  wchar_t *v29; // rax
  wchar_t *v30; // rax
  wchar_t *v31; // rax
  unsigned __int64 v32; // rdi
  wchar_t *v33; // rax
  wchar_t *v34; // rax
  wchar_t *v35; // rax
  __int64 v36; // rax
  unsigned __int64 v37; // rbx
  unsigned __int64 v38; // rdi
  wchar_t *v39; // rax
  wchar_t *v40; // rax
  wchar_t *v41; // rax
  wchar_t *v42; // rax
  unsigned __int64 v43; // rbx
  wchar_t *v44; // rax
  wchar_t *v45; // rcx
  wchar_t *v46; // rax
  wchar_t *v47; // r14
  unsigned __int64 v48; // rbx
  unsigned __int64 v49; // rax
  unsigned __int64 v50; // rdi
  unsigned __int64 v51; // rcx
  wchar_t *v52; // rax
  wchar_t *v53; // rax
  wchar_t *v54; // rax
  wchar_t *v55; // rax
  unsigned __int64 v56; // rdi
  wchar_t *v57; // rax
  wchar_t *v58; // rax
  wchar_t *v59; // rax
  void **v60; // rbx
  unsigned __int64 v61; // rcx
  _QWORD *v62; // rax
  unsigned __int16 *v63; // rbx
  __int64 v64; // rdx
  struct Microsoft::Diagnostics::CWideStringStream *appended; // rdi
  unsigned int v66; // ebx
  struct Microsoft::Diagnostics::CWideStringStream *v67; // rdi
  unsigned int v68; // ebx
  __int64 v69; // rdx
  __int64 v70; // rax
  const char *v71; // rbx
  __int64 v72; // rax
  const char *v73; // rdi
  size_t i; // rax
  unsigned __int16 v75; // dx
  __int16 v76; // dx
  _OWORD *v77; // rax
  __int64 v78; // [rsp+28h] [rbp-61h]
  unsigned __int64 v79; // [rsp+28h] [rbp-61h]
  wchar_t Format[4]; // [rsp+38h] [rbp-51h] BYREF
  unsigned __int64 v81; // [rsp+48h] [rbp-41h]
  unsigned __int64 v82; // [rsp+50h] [rbp-39h]
  int v83; // [rsp+58h] [rbp-31h]
  unsigned __int16 v84; // [rsp+5Ch] [rbp-2Dh]
  unsigned __int64 v85; // [rsp+60h] [rbp-29h]
  _WORD Src[8]; // [rsp+68h] [rbp-21h] BYREF
  __int64 v87; // [rsp+78h] [rbp-11h]
  __int64 v88; // [rsp+80h] [rbp-9h]
  int v89; // [rsp+88h] [rbp-1h]
  __int16 v90; // [rsp+8Ch] [rbp+3h]
  __int64 v91; // [rsp+90h] [rbp+7h]

  v78 = a3;
  *(_DWORD *)(a1 + 320) = *(unsigned __int16 *)(a2 + 40);
  *(_DWORD *)(a1 + 324) = *(unsigned __int8 *)(a2 + 42);
  *(_OWORD *)(a1 + 304) = *(_OWORD *)(a2 + 24);
  *(_QWORD *)(a1 + 328) = *(_QWORD *)(a2 + 48);
  v6 = *(_DWORD *)(a3 + 76);
  if ( (v6 & 0x1000000) != 0 )
  {
    *(_BYTE *)(a1 + 224) = 0;
  }
  else if ( (v6 & 0x800000) != 0 )
  {
    *(_BYTE *)(a1 + 224) = 1;
  }
  if ( (v6 & 0x400000) != 0 )
  {
    *(_BYTE *)(a1 + 225) = 0;
  }
  else if ( (v6 & 0x200000) != 0 )
  {
    *(_BYTE *)(a1 + 225) = 1;
  }
  else if ( (v6 & 0x40000) != 0 )
  {
    v7 = (_QWORD *)Microsoft::Diagnostics::CDynamicConfig<unsigned __int64>::Get(a4);
    *(_BYTE *)(a1 + 225) = Microsoft::Diagnostics::CETWTrigger::MillisecondsSinceLastNormalUpload(v8) > *v7;
    a3 = v78;
  }
  *(_BYTE *)(a1 + 208) &= ~2u;
  *(_BYTE *)(a1 + 208) |= 2 * ((v6 & 0x8000000) != 0);
  v9 = *(_BYTE *)(a1 + 208) ^ (*(_BYTE *)(a1 + 208) ^ (8 * ((v6 & 0x4000000) != 0))) & 8;
  v10 = v9 ^ (v9 ^ (4 * ((v6 & 0x2000000) != 0))) & 4;
  *(_BYTE *)(a1 + 208) = v10;
  *(_BYTE *)(a1 + 408) = (v6 & 0x100000) != 0;
  v11 = (*(_QWORD *)(a1 + 328) & 0x800000000000LL) != 0 && (v6 & 0x80000) != 0;
  *(_BYTE *)(a1 + 208) = v10 ^ (v10 ^ (v11 << 6)) & 0x40;
  if ( *(_BYTE *)(a1 + 337) == 1 )
  {
    v12 = *(wchar_t **)a3;
    v13 = (wchar_t *)(a1 + 344);
    v14 = 0;
    if ( **(_WORD **)a3 )
    {
      v15 = -1LL;
      do
        ++v15;
      while ( v12[v15] );
    }
    else
    {
      v15 = 0LL;
    }
    v16 = *(_QWORD *)(a1 + 368);
    if ( v16 < 8 )
      v17 = (wchar_t *)(a1 + 344);
    else
      v17 = *(wchar_t **)v13;
    if ( v12 >= v17 )
    {
      v18 = v16 < 8 ? a1 + 344 : *(_QWORD *)v13;
      if ( v18 + 2LL * *(_QWORD *)(a1 + 360) > (unsigned __int64)v12 )
      {
        if ( v16 < 8 )
          v19 = (wchar_t *)(a1 + 344);
        else
          v19 = *(wchar_t **)v13;
        std::wstring::assign((_QWORD *)(a1 + 344), (_QWORD *)(a1 + 344), v12 - v19, v15);
        goto LABEL_49;
      }
    }
    if ( v15 > 0x7FFFFFFFFFFFFFFELL )
      JsonThrowLengthError("string too long");
    if ( v16 >= v15 )
    {
      if ( !v15 )
      {
        *(_QWORD *)(a1 + 360) = 0LL;
        if ( v16 < 8 )
          v20 = (wchar_t *)(a1 + 344);
        else
          v20 = *(wchar_t **)v13;
        *v20 = 0;
LABEL_49:
        v23 = 7LL;
        v82 = 7LL;
        v24 = 0LL;
        v81 = 0LL;
        Format[0] = 0;
        v83 = 0;
        v84 = 32;
        v85 = 0LL;
        v25 = *(_QWORD *)(a1 + 360);
        if ( *(_QWORD *)(a1 + 368) >= 8uLL )
          v13 = *(wchar_t **)v13;
        v26 = 0LL;
        if ( v25 )
          v26 = *(_QWORD *)(a1 + 360);
        v27 = ((v26 >> 7) + 1) << 7;
        if ( v27 != 7 )
        {
          if ( v27 > 0x7FFFFFFFFFFFFFFELL )
            std::wstring::_Xlen(Format);
          if ( v27 <= 7 )
          {
            LOBYTE(v23) = 1;
            std::wstring::_Tidy(Format, v23, 0LL);
          }
          else
          {
            std::wstring::_Copy(Format);
          }
          v23 = v82;
          v24 = v81;
          if ( v27 )
          {
            v81 = 0LL;
            v28 = Format;
            if ( v82 >= 8 )
              v28 = *(wchar_t **)Format;
            *v28 = 0;
            v23 = v82;
            v24 = v81;
          }
          if ( v85 )
          {
            if ( v25 < v85 )
              std::wstring::append(Format, v85 - v25, v84);
            std::wstring::append(Format, v13);
            v85 = 0LL;
            v23 = v82;
            v24 = v81;
            goto LABEL_96;
          }
        }
        if ( v13 )
        {
          v29 = Format;
          if ( v23 >= 8 )
            v29 = *(wchar_t **)Format;
          if ( v13 >= v29 )
          {
            v30 = Format;
            if ( v23 >= 8 )
              v30 = *(wchar_t **)Format;
            if ( &v30[v24] > v13 )
            {
              v31 = Format;
              if ( v23 >= 8 )
                v31 = *(wchar_t **)Format;
              std::wstring::append(Format, Format, v13 - v31, v25);
LABEL_94:
              v23 = v82;
              v24 = v81;
              goto LABEL_95;
            }
          }
        }
        if ( -1LL - v24 <= v25 )
          std::wstring::_Xlen(Format);
        if ( v25 )
        {
          v32 = v24 + v25;
          if ( v24 + v25 > 0x7FFFFFFFFFFFFFFELL )
            std::wstring::_Xlen(Format);
          if ( v23 >= v32 )
          {
            if ( !v32 )
            {
              v81 = 0LL;
              v33 = Format;
              if ( v23 >= 8 )
                v33 = *(wchar_t **)Format;
              *v33 = 0;
              goto LABEL_94;
            }
            goto LABEL_89;
          }
          std::wstring::_Copy(Format);
          v23 = v82;
          v24 = v81;
          if ( v32 )
          {
LABEL_89:
            v34 = Format;
            if ( v23 >= 8 )
              v34 = *(wchar_t **)Format;
            memcpy_0(&v34[v24], v13, 2 * v25);
            v81 = v32;
            v35 = Format;
            if ( v82 >= 8 )
              v35 = *(wchar_t **)Format;
            v35[v32] = 0;
            goto LABEL_94;
          }
        }
LABEL_95:
        if ( v85 )
        {
          v36 = v85;
          goto LABEL_98;
        }
LABEL_96:
        v36 = 1LL;
LABEL_98:
        v37 = (((v36 + v24) >> 7) + 1) << 7;
        if ( v24 > v37 || v23 == v37 )
          goto LABEL_113;
        v38 = v24;
        if ( v37 > 0x7FFFFFFFFFFFFFFELL )
          std::wstring::_Xlen(Format);
        if ( v23 >= v37 )
        {
          if ( v37 >= 8 )
          {
LABEL_110:
            v81 = v38;
            v39 = Format;
            if ( v23 >= 8 )
              v39 = *(wchar_t **)Format;
            v39[v38] = 0;
            v24 = v81;
            v23 = v82;
LABEL_113:
            if ( v85 )
            {
              if ( v85 > 1 )
                std::wstring::append(Format, v85 - 1, v84);
              std::wstring::append(Format, (void *)L".");
              v85 = 0LL;
              goto LABEL_142;
            }
            v40 = Format;
            if ( v23 >= 8 )
              v40 = *(wchar_t **)Format;
            if ( L"." < v40 )
              goto LABEL_123;
            v41 = Format;
            if ( v23 >= 8 )
              v41 = *(wchar_t **)Format;
            if ( &v41[v24] <= L"." )
            {
LABEL_123:
              if ( -1LL - v24 <= 1 )
                std::wstring::_Xlen(Format);
              v43 = v24 + 1;
              if ( v24 + 1 > 0x7FFFFFFFFFFFFFFELL )
                std::wstring::_Xlen(Format);
              if ( v23 >= v43 )
              {
                if ( v24 == -1LL )
                {
                  v81 = 0LL;
                  v44 = Format;
                  if ( v23 >= 8 )
                    v44 = *(wchar_t **)Format;
                  *v44 = 0;
                  goto LABEL_142;
                }
              }
              else
              {
                std::wstring::_Copy(Format);
                v23 = v82;
                v24 = v81;
                if ( !v43 )
                {
LABEL_143:
                  v47 = *(wchar_t **)(v78 + 8);
                  v48 = -1LL;
                  do
                    ++v48;
                  while ( v47[v48] );
                  v49 = v85;
                  if ( v48 > v85 )
                    v49 = v48;
                  v50 = (((v49 + v24) >> 7) + 1) << 7;
                  if ( v24 > v50 || v23 == v50 )
                  {
LABEL_162:
                    if ( v85 )
                    {
                      if ( v48 < v85 )
                        std::wstring::append(Format, v85 - v48, v84);
                      std::wstring::append(Format, v47);
                      v85 = 0LL;
                      goto LABEL_193;
                    }
                    if ( !v47 )
                      goto LABEL_173;
                    v53 = Format;
                    if ( v23 >= 8 )
                      v53 = *(wchar_t **)Format;
                    if ( v47 < v53 )
                      goto LABEL_173;
                    v54 = Format;
                    if ( v23 >= 8 )
                      v54 = *(wchar_t **)Format;
                    if ( &v54[v24] > v47 )
                    {
                      v55 = Format;
                      if ( v23 >= 8 )
                        v55 = *(wchar_t **)Format;
                      std::wstring::append(Format, Format, v47 - v55, v48);
                    }
                    else
                    {
LABEL_173:
                      if ( -1LL - v24 <= v48 )
                        std::wstring::_Xlen(Format);
                      if ( !v48 )
                        goto LABEL_194;
                      v56 = v48 + v24;
                      if ( v48 + v24 > 0x7FFFFFFFFFFFFFFELL )
                        std::wstring::_Xlen(Format);
                      if ( v23 >= v56 )
                      {
                        if ( !v56 )
                        {
                          v81 = 0LL;
                          v57 = Format;
                          if ( v23 >= 8 )
                            v57 = *(wchar_t **)Format;
                          *v57 = 0;
                          goto LABEL_193;
                        }
                      }
                      else
                      {
                        std::wstring::_Copy(Format);
                        v23 = v82;
                        v24 = v81;
                        if ( !v56 )
                          goto LABEL_194;
                      }
                      v58 = Format;
                      if ( v23 >= 8 )
                        v58 = *(wchar_t **)Format;
                      memcpy_0(&v58[v24], v47, 2 * v48);
                      v81 = v56;
                      v59 = Format;
                      if ( v82 >= 8 )
                        v59 = *(wchar_t **)Format;
                      v59[v56] = 0;
                    }
LABEL_193:
                    v23 = v82;
LABEL_194:
                    v60 = (void **)(a1 + 72);
                    if ( (wchar_t *)(a1 + 72) != Format )
                    {
                      if ( *(_QWORD *)(a1 + 96) >= 8uLL )
                        operator delete(*v60);
                      *(_QWORD *)(a1 + 96) = 7LL;
                      *(_QWORD *)(a1 + 88) = 0LL;
                      *(_WORD *)v60 = 0;
                      v61 = v82;
                      if ( v82 >= 8 )
                      {
                        *v60 = *(void **)Format;
                        *(_QWORD *)Format = 0LL;
                      }
                      else
                      {
                        std::char_traits<unsigned short>::move((void *)(a1 + 72), Format, v81 + 1);
                        v61 = v82;
                      }
                      *(_QWORD *)(a1 + 88) = v81;
                      *(_QWORD *)(a1 + 96) = v61;
                      v23 = 7LL;
                      v82 = 7LL;
                      v81 = 0LL;
                      Format[0] = 0;
                    }
                    if ( v23 >= 8 )
                      operator delete(*(void **)Format);
                    goto LABEL_206;
                  }
                  v51 = v24;
                  v79 = v24;
                  if ( v50 > 0x7FFFFFFFFFFFFFFELL )
                    std::wstring::_Xlen(Format);
                  if ( v23 >= v50 )
                  {
                    if ( v50 >= 8 )
                    {
LABEL_159:
                      v81 = v51;
                      v52 = Format;
                      if ( v23 >= 8 )
                        v52 = *(wchar_t **)Format;
                      v52[v51] = 0;
                      v24 = v81;
                      v23 = v82;
                      goto LABEL_162;
                    }
                    if ( v50 < v24 )
                      v24 = (((v49 + v24) >> 7) + 1) << 7;
                    LOBYTE(v23) = 1;
                    std::wstring::_Tidy(Format, v23, v24);
                  }
                  else
                  {
                    std::wstring::_Copy(Format);
                  }
                  v23 = v82;
                  v24 = v81;
                  v51 = v79;
                  if ( !v50 )
                    goto LABEL_162;
                  goto LABEL_159;
                }
              }
              v45 = Format;
              if ( v23 >= 8 )
                v45 = *(wchar_t **)Format;
              v45[v24] = PathName[0];
              v81 = v43;
              v46 = Format;
              if ( v82 >= 8 )
                v46 = *(wchar_t **)Format;
              v46[v43] = 0;
            }
            else
            {
              v42 = Format;
              if ( v23 >= 8 )
                v42 = *(wchar_t **)Format;
              std::wstring::append(Format, Format, L"." - v42, 1LL);
            }
LABEL_142:
            v24 = v81;
            v23 = v82;
            goto LABEL_143;
          }
          if ( v37 < v24 )
            v24 = (((v36 + v24) >> 7) + 1) << 7;
          LOBYTE(v23) = 1;
          std::wstring::_Tidy(Format, v23, v24);
        }
        else
        {
          std::wstring::_Copy(Format);
        }
        v23 = v82;
        v24 = v81;
        if ( !v37 )
          goto LABEL_113;
        goto LABEL_110;
      }
    }
    else
    {
      std::wstring::_Copy((void *)(a1 + 344));
      if ( !v15 )
        goto LABEL_49;
    }
    if ( *(_QWORD *)(a1 + 368) < 8uLL )
      v21 = (wchar_t *)(a1 + 344);
    else
      v21 = *(wchar_t **)v13;
    memcpy_0(v21, v12, 2 * v15);
    *(_QWORD *)(a1 + 360) = v15;
    if ( *(_QWORD *)(a1 + 368) < 8uLL )
      v22 = (wchar_t *)(a1 + 344);
    else
      v22 = *(wchar_t **)v13;
    v22[v15] = 0;
    goto LABEL_49;
  }
  v62 = Microsoft::Diagnostics::Utils::StringFromGUID(Format, (unsigned __int8 *)(a1 + 304), 0);
  v63 = (unsigned __int16 *)(a1 + 344);
  std::wstring::operator=((void *)(a1 + 344), v62);
  LOBYTE(v64) = 1;
  std::wstring::_Tidy(Format, v64, 0LL);
  v88 = 7LL;
  v14 = 0;
  v87 = 0LL;
  Src[0] = 0;
  std::char_traits<unsigned short>::length(word_180111618);
  std::wstring::assign(Src, word_180111618);
  v89 = 0;
  v90 = 32;
  v91 = 0LL;
  if ( *(_QWORD *)(a1 + 368) >= 8uLL )
    v63 = *(unsigned __int16 **)v63;
  Microsoft::Diagnostics::CWideStringStream::AppendString(
    (Microsoft::Diagnostics::CWideStringStream *)Src,
    v63,
    *(_QWORD *)(a1 + 360));
  appended = Microsoft::Diagnostics::CWideStringStream::AppendString(
               (Microsoft::Diagnostics::CWideStringStream *)Src,
               L".",
               1uLL);
  v66 = *(_DWORD *)(a1 + 320);
  v82 = 7LL;
  v81 = 0LL;
  Format[0] = 0;
  std::wstring::assign(Format, (void *)L"%lu");
  Microsoft::Diagnostics::CWideStringStream::AppendNumberString<unsigned long>(appended, Format, v66);
  v67 = Microsoft::Diagnostics::CWideStringStream::AppendString(
          (Microsoft::Diagnostics::CWideStringStream *)Src,
          L"_",
          1uLL);
  v68 = *(_DWORD *)(a1 + 324);
  v82 = 7LL;
  v81 = 0LL;
  Format[0] = 0;
  std::wstring::assign(Format, (void *)L"%lu");
  Microsoft::Diagnostics::CWideStringStream::AppendNumberString<unsigned long>(v67, Format, v68);
  std::wstring::operator=((void *)(a1 + 72), Src);
  LOBYTE(v69) = 1;
  std::wstring::_Tidy(Src, v69, 0LL);
LABEL_206:
  if ( *(_WORD *)(a2 + 84) )
  {
    do
    {
      v70 = *(_QWORD *)(a2 + 88) + 16LL * v14;
      if ( *(_WORD *)(v70 + 2) == 12 )
      {
        v71 = *(const char **)(v70 + 8);
        v72 = *(unsigned __int16 *)v71;
        v73 = &v71[v72];
        if ( (unsigned int)v72 >= 3 )
        {
          for ( i = (size_t)&v71[strnlen(v71 + 2, (unsigned int)(unsigned __int16)v72 - 3) + 3];
                i < (unsigned __int64)v73;
                i += v75 )
          {
            v75 = *(_WORD *)i;
            if ( *(_WORD *)i < 3u )
              break;
            if ( *(_BYTE *)(i + 2) == 1 && i + v75 <= (unsigned __int64)v73 )
            {
              v76 = v75 - 3;
              v77 = (_OWORD *)(i + 3);
              if ( v77 )
              {
                if ( v76 == 16 )
                  *(_OWORD *)(a1 + 392) = *v77;
              }
              break;
            }
          }
        }
      }
      ++v14;
    }
    while ( v14 < *(_WORD *)(a2 + 84) );
  }
}
