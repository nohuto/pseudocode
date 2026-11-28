/*
 * XREFs of ?RecordIdentifyingEventHeaderProperties@CETWTriggerInst@Diagnostics@Microsoft@@QEAAXPEBU_EVENT_RECORD@@AEBUCEventInformation@TdhTools@Performance@@@Z @ 0x180026070
 * Callers:
 *     ?EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z @ 0x180042AD0 (-EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z.c)
 *     ?EtwEventCallback@CAgentETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@@Z @ 0x18015A134 (-EtwEventCallback@CAgentETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@@Z.c)
 * Callees:
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x1800343DC (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800345F4 (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@AEBV-$basic_string@GU-$char_traits@G@std.c)
 *     ?AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x180034608 (-AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ??0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003474C (--0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?StringFromGUID@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBU_GUID@@_N@Z @ 0x180038CB0 (-StringFromGUID@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@std@@V.c)
 *     ?_Copy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_K@Z @ 0x180046370 (-_Copy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_K@Z.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180046C18 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_KG@Z @ 0x180046D64 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_KG@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x180046ED0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x180046F4C (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K_K@Z @ 0x180047020 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K_K@Z.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x1800694AC (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     memcpy_0 @ 0x180088E58 (memcpy_0.c)
 */

// Hidden C++ exception states: #wind=5
void __fastcall Microsoft::Diagnostics::CETWTriggerInst::RecordIdentifyingEventHeaderProperties(
        Microsoft::Diagnostics::CETWTriggerInst *this,
        const struct _EVENT_RECORD *a2,
        const struct Performance::TdhTools::CEventInformation *a3)
{
  __int64 v6; // rcx
  int v7; // r15d
  char v8; // r8
  unsigned __int16 v9; // si
  _WORD *v10; // r15
  unsigned __int64 v11; // r12
  unsigned __int64 v12; // rdi
  unsigned __int64 v13; // rbx
  void **v14; // rcx
  void **v15; // rax
  unsigned __int64 v16; // r15
  void **v17; // rbx
  unsigned __int64 v18; // rdx
  unsigned __int64 v19; // rdx
  unsigned __int64 v20; // rcx
  unsigned __int64 v21; // r9
  unsigned __int64 v22; // r15
  __int64 v23; // rax
  void **v24; // r10
  void **v25; // rax
  unsigned __int64 v26; // r12
  void **v27; // rax
  __int64 v28; // rax
  unsigned __int64 v29; // rax
  void **v30; // rax
  unsigned __int64 v31; // rbx
  void **v32; // rax
  unsigned __int64 v33; // rdx
  void **v34; // r15
  unsigned __int64 v35; // rax
  unsigned __int64 v36; // r12
  unsigned __int64 v37; // rax
  unsigned __int64 v38; // rbx
  void **v39; // rax
  unsigned __int64 v40; // rax
  void **v41; // rax
  void **v42; // rcx
  void *v43; // r15
  unsigned __int64 v44; // rax
  void **v45; // rdi
  unsigned __int64 v46; // rdx
  __int64 v47; // rax
  char v48; // al
  const char *v49; // rbx
  __int64 v50; // rax
  const char *v51; // rdi
  size_t i; // rdx
  unsigned __int16 v53; // cx
  __int16 v54; // cx
  _OWORD *v55; // rdx
  void *v56; // rbx
  Microsoft::Diagnostics::CWideStringStream *appended; // rax
  Microsoft::Diagnostics::CWideStringStream *v58; // rax
  void *v59; // rbx
  void **v60; // rax
  void **v61; // rax
  void *v62; // rbx
  void **v63; // rax
  void *Src[2]; // [rsp+20h] [rbp-59h] BYREF
  unsigned __int64 v65; // [rsp+30h] [rbp-49h]
  unsigned __int64 v66; // [rsp+38h] [rbp-41h]
  void *v67; // [rsp+40h] [rbp-39h]
  const struct Performance::TdhTools::CEventInformation *v68; // [rsp+48h] [rbp-31h]
  int v69; // [rsp+50h] [rbp-29h]
  __int64 v70; // [rsp+58h] [rbp-21h]
  void *v71[2]; // [rsp+60h] [rbp-19h] BYREF
  unsigned __int64 v72; // [rsp+70h] [rbp-9h]
  unsigned __int64 v73; // [rsp+78h] [rbp-1h]
  int v74; // [rsp+80h] [rbp+7h]
  unsigned __int16 v75; // [rsp+84h] [rbp+Bh]
  unsigned __int64 v76; // [rsp+88h] [rbp+Fh]

  v70 = -2LL;
  v68 = a3;
  *((_OWORD *)this + 31) = *(_OWORD *)((char *)a2 + 24);
  *((_DWORD *)this + 128) = *((unsigned __int16 *)a2 + 20);
  *((_DWORD *)this + 129) = *((unsigned __int8 *)a2 + 42);
  v6 = *((_QWORD *)a2 + 6);
  *((_QWORD *)this + 65) = v6;
  *((_DWORD *)this + 142) = *((_DWORD *)a3 + 19);
  v69 = *((_DWORD *)a3 + 19);
  v7 = v69;
  if ( (v69 & 0x1000000) != 0 )
  {
    *((_BYTE *)this + 296) = 0;
  }
  else if ( (v69 & 0x800000) != 0 )
  {
    *((_BYTE *)this + 296) = 1;
  }
  if ( (v6 & 0x800000000000LL) != 0 )
    *((_BYTE *)this + 296) = 1;
  if ( (v7 & 0x400000) != 0 )
  {
    *((_BYTE *)this + 297) = 0;
  }
  else if ( (v7 & 0x40000) != 0 )
  {
    *((_BYTE *)this + 297) = 1;
  }
  else if ( (v7 & 0x200000) != 0 )
  {
    *((_BYTE *)this + 297) = 2;
  }
  *((_BYTE *)this + 120) &= ~1u;
  *((_BYTE *)this + 120) |= (v7 & 0x8000000) != 0;
  if ( (v7 & 0x4000000) != 0 )
    v8 = 4;
  else
    v8 = 0;
  *((_BYTE *)this + 120) = (v8 | *((_BYTE *)this + 120) & 0xFB) ^ (HIBYTE(v7) ^ (*((_BYTE *)this + 120) | v8)) & 2;
  *((_BYTE *)this + 576) &= ~1u;
  *((_BYTE *)this + 576) |= (v7 & 0x100000) != 0;
  v9 = 0;
  if ( *((_BYTE *)this + 529) != 1 )
  {
    v56 = (void *)Microsoft::Diagnostics::Utils::String::StringFromGUID(Src, (char *)this + 496, 0LL);
    std::wstring::operator=((char *)this + 536, v56);
    std::wstring::_Tidy_deallocate_only(v56);
    Microsoft::Diagnostics::CWideStringStream::CWideStringStream((Microsoft::Diagnostics::CWideStringStream *)v71);
    Microsoft::Diagnostics::CWideStringStream::operator<<(v71, (char *)this + 536);
    appended = Microsoft::Diagnostics::CWideStringStream::AppendString(
                 (Microsoft::Diagnostics::CWideStringStream *)v71,
                 L".",
                 1uLL);
    Microsoft::Diagnostics::CWideStringStream::operator<<(appended);
    v58 = Microsoft::Diagnostics::CWideStringStream::AppendString(
            (Microsoft::Diagnostics::CWideStringStream *)v71,
            L"_",
            1uLL);
    Microsoft::Diagnostics::CWideStringStream::operator<<(v58);
    v59 = (void *)std::wstring::wstring(Src, v71);
    std::wstring::operator=((char *)this + 464, v59);
    std::wstring::_Tidy_deallocate_only(v59);
    std::wstring::_Tidy_deallocate_only(v71);
    goto LABEL_106;
  }
  v67 = Src;
  v10 = *(_WORD **)a3;
  v65 = 0LL;
  v11 = 7LL;
  v66 = 7LL;
  LOWORD(Src[0]) = 0;
  v12 = -1LL;
  v13 = -1LL;
  do
    ++v13;
  while ( v10[v13] );
  if ( v13 )
  {
    if ( v13 <= 7 || (std::wstring::_Copy(Src), v66 < 8) )
      v14 = Src;
    else
      v14 = (void **)Src[0];
    memcpy_0(v14, v10, 2 * v13);
    v65 = v13;
    if ( v66 < 8 )
      v15 = Src;
    else
      v15 = (void **)Src[0];
    *((_WORD *)v15 + v13) = 0;
    v11 = v66;
    v16 = v65;
  }
  else
  {
    v16 = 0LL;
    v65 = 0LL;
    LOWORD(Src[0]) = 0;
  }
  v17 = (void **)((char *)this + 536);
  if ( (void **)((char *)this + 536) != Src )
  {
    v18 = *((_QWORD *)this + 70);
    if ( v18 >= 8 )
    {
      std::_Deallocate(*v17, v18 + 1, 2uLL);
      v11 = v66;
      v16 = v65;
    }
    *((_QWORD *)this + 69) = 0LL;
    *((_QWORD *)this + 70) = 7LL;
    *(_WORD *)v17 = 0;
    if ( v11 < 8 )
    {
      memcpy_0((char *)this + 536, Src, 2 * v16 + 2);
    }
    else
    {
      *v17 = Src[0];
      Src[0] = 0LL;
    }
    *((_QWORD *)this + 69) = v16;
    *((_QWORD *)this + 70) = v11;
    v65 = 0LL;
    v11 = 7LL;
    v66 = 7LL;
    LOWORD(Src[0]) = 0;
  }
  if ( v11 >= 8 )
    std::_Deallocate(Src[0], v11 + 1, 2uLL);
  v19 = 7LL;
  v73 = 7LL;
  v20 = 0LL;
  v72 = 0LL;
  LOWORD(v71[0]) = 0;
  v74 = 0;
  v75 = 32;
  v21 = 0LL;
  v76 = 0LL;
  v22 = *((_QWORD *)this + 69);
  if ( *((_QWORD *)this + 70) >= 8uLL )
    v17 = (void **)*v17;
  if ( v22 )
    v23 = *((_QWORD *)this + 69);
  else
    v23 = 0LL;
  if ( (v23 & 0xFFFFFFFFFFFFFF80uLL) + 128 <= 7 )
    goto LABEL_143;
  std::wstring::_Copy(v71);
  v21 = v76;
  if ( v76 )
  {
    if ( v22 < v76 )
      std::wstring::append(v71, v76 - v22, v75);
    std::wstring::append(v71, v17);
    v21 = 0LL;
    v76 = 0LL;
    v19 = v73;
    v20 = v72;
    v24 = (void **)v71[0];
    v67 = v71[0];
    goto LABEL_51;
  }
  v19 = v73;
  v20 = v72;
  if ( v73 < 8 )
  {
LABEL_143:
    v25 = v71;
    v24 = (void **)v71[0];
  }
  else
  {
    v24 = (void **)v71[0];
    v25 = (void **)v71[0];
  }
  v67 = v24;
  if ( v25 <= v17 && v17 < (void **)((char *)v25 + 2 * v20) )
  {
    std::wstring::append(v71);
LABEL_49:
    v24 = (void **)v71[0];
    v21 = v76;
    v19 = v73;
    v20 = v72;
    v67 = v71[0];
    goto LABEL_50;
  }
  if ( ~v20 <= v22 )
    std::_Xlength_error("string too long");
  v26 = v20 + v22;
  if ( v22 )
  {
    if ( v26 )
    {
      if ( v19 < v26 )
      {
        std::wstring::_Copy(v71);
        v19 = v73;
        v20 = v72;
        v24 = (void **)v71[0];
      }
      if ( v19 < 8 )
        v24 = v71;
      memcpy_0((char *)v24 + 2 * v20, v17, 2 * v22);
      v72 = v26;
      if ( v73 < 8 )
        v27 = v71;
      else
        v27 = (void **)v71[0];
      *((_WORD *)v27 + v26) = 0;
    }
    else
    {
      v72 = 0LL;
      v60 = v71;
      if ( v19 >= 8 )
        v60 = v24;
      *(_WORD *)v60 = 0;
    }
    goto LABEL_49;
  }
LABEL_50:
  if ( v21 )
  {
    v28 = v21;
    goto LABEL_52;
  }
LABEL_51:
  v28 = 1LL;
LABEL_52:
  v29 = ((v20 + v28) & 0xFFFFFFFFFFFFFF80uLL) + 128;
  if ( v20 <= v29 && v19 != v29 )
  {
    if ( v19 < v29 )
    {
      std::wstring::_Copy(v71);
      v19 = v73;
LABEL_153:
      v24 = (void **)v71[0];
      v20 = v72;
      v21 = v76;
      goto LABEL_56;
    }
    if ( v29 < 8 && v19 >= 8 )
    {
      memcpy_0(v71, v24, 2 * v20 + 2);
      std::_Deallocate(v67, v73 + 1, 2uLL);
      v19 = 7LL;
      v73 = 7LL;
      goto LABEL_153;
    }
  }
LABEL_56:
  if ( v21 )
  {
    if ( v21 > 1 )
      std::wstring::append(v71, v21 - 1, v75);
    std::wstring::append(v71, (void *)L".");
    v33 = 0LL;
    v76 = 0LL;
  }
  else
  {
    if ( v19 < 8 )
      v30 = v71;
    else
      v30 = v24;
    if ( v30 <= (void **)L"." && L"." < (const WCHAR *)v30 + v20 )
    {
      std::wstring::append(v71);
      v33 = v76;
    }
    else
    {
      if ( v20 == -1LL || ~v20 == 1 )
        std::_Xlength_error("string too long");
      v31 = v20 + 1;
      if ( v20 == -1LL )
      {
        v72 = 0LL;
        v61 = v71;
        if ( v19 >= 8 )
          v61 = v24;
        *(_WORD *)v61 = 0;
        v33 = v76;
      }
      else
      {
        if ( v19 < v31 )
        {
          std::wstring::_Copy(v71);
          v19 = v73;
          v20 = v72;
          v24 = (void **)v71[0];
        }
        if ( v19 < 8 )
          v24 = v71;
        *((_WORD *)v24 + v20) = PathName[0];
        v72 = v31;
        if ( v73 < 8 )
          v32 = v71;
        else
          v32 = (void **)v71[0];
        *((_WORD *)v32 + v31) = 0;
        v33 = v76;
      }
    }
  }
  v34 = (void **)*((_QWORD *)v68 + 1);
  do
    ++v12;
  while ( *((_WORD *)v34 + v12) );
  if ( v12 <= v33 )
    v35 = v33;
  else
    v35 = v12;
  v36 = v72;
  v37 = ((v72 + v35) & 0xFFFFFFFFFFFFFF80uLL) + 128;
  v38 = v73;
  if ( v72 <= v37 && v73 != v37 )
  {
    if ( v73 < v37 )
    {
      std::wstring::_Copy(v71);
      v38 = v73;
LABEL_168:
      v36 = v72;
      v33 = v76;
      goto LABEL_78;
    }
    if ( v37 < 8 && v73 >= 8 )
    {
      v62 = v71[0];
      memcpy_0(v71, v71[0], 2 * v72 + 2);
      std::_Deallocate(v62, v73 + 1, 2uLL);
      v38 = 7LL;
      v73 = 7LL;
      goto LABEL_168;
    }
  }
LABEL_78:
  if ( v33 )
  {
    if ( v12 < v33 )
      std::wstring::append(v71, v33 - v12, v75);
    std::wstring::append(v71, v34);
    v76 = 0LL;
  }
  else
  {
    if ( v38 < 8 )
      v39 = v71;
    else
      v39 = (void **)v71[0];
    if ( v39 > v34 || v34 >= (void **)((char *)v39 + 2 * v36) )
    {
      if ( ~v36 <= v12 )
        std::_Xlength_error("string too long");
      v40 = v12 + v36;
      v68 = (const struct Performance::TdhTools::CEventInformation *)(v12 + v36);
      if ( !v12 )
        goto LABEL_93;
      if ( v40 )
      {
        if ( v38 < v40 )
        {
          std::wstring::_Copy(v71);
          v38 = v73;
          v36 = v72;
        }
        if ( v38 < 8 )
          v41 = v71;
        else
          v41 = (void **)v71[0];
        memcpy_0((char *)v41 + 2 * v36, v34, 2 * v12);
        v72 = (unsigned __int64)v68;
        if ( v73 < 8 )
          v42 = v71;
        else
          v42 = (void **)v71[0];
        *((_WORD *)v42 + (_QWORD)v68) = 0;
      }
      else
      {
        v72 = 0LL;
        v63 = v71;
        if ( v38 >= 8 )
          v63 = (void **)v71[0];
        *(_WORD *)v63 = 0;
      }
    }
    else
    {
      std::wstring::append(v71);
    }
  }
  v36 = v72;
  v38 = v73;
LABEL_93:
  LOWORD(Src[0]) = 0;
  if ( v38 < 8 )
  {
    memcpy_0(Src, v71, 2 * v36 + 2);
    v43 = Src[0];
  }
  else
  {
    v43 = v71[0];
    Src[0] = v71[0];
    v71[0] = 0LL;
  }
  v65 = v36;
  v66 = v38;
  v72 = 0LL;
  v44 = 7LL;
  v73 = 7LL;
  LOWORD(v71[0]) = 0;
  v45 = (void **)((char *)this + 464);
  if ( (void **)((char *)this + 464) != Src )
  {
    v46 = *((_QWORD *)this + 61);
    if ( v46 >= 8 )
    {
      std::_Deallocate(*v45, v46 + 1, 2uLL);
      v44 = v73;
    }
    *((_QWORD *)this + 60) = 0LL;
    *((_QWORD *)this + 61) = 7LL;
    *(_WORD *)v45 = 0;
    if ( v38 < 8 )
    {
      memcpy_0((char *)this + 464, Src, 2 * v36 + 2);
      v44 = v73;
    }
    else
    {
      *v45 = v43;
      Src[0] = 0LL;
    }
    *((_QWORD *)this + 60) = v36;
    *((_QWORD *)this + 61) = v38;
    v38 = 7LL;
    LOWORD(Src[0]) = 0;
    v43 = Src[0];
  }
  if ( v38 >= 8 )
  {
    std::_Deallocate(v43, v38 + 1, 2uLL);
    v44 = v73;
  }
  if ( v44 >= 8 )
    std::_Deallocate(v71[0], v44 + 1, 2uLL);
  v7 = v69;
LABEL_106:
  if ( *((_WORD *)a2 + 42) )
  {
    do
    {
      v47 = *((_QWORD *)a2 + 11) + 16LL * v9;
      if ( *(_WORD *)(v47 + 2) == 12 )
      {
        v49 = *(const char **)(v47 + 8);
        v50 = *(unsigned __int16 *)v49;
        v51 = &v49[v50];
        if ( (unsigned int)v50 >= 3 )
        {
          for ( i = (size_t)&v49[strnlen(v49 + 2, (unsigned int)(unsigned __int16)v50 - 3) + 3];
                i < (unsigned __int64)v51;
                i += v53 )
          {
            v53 = *(_WORD *)i;
            if ( *(_WORD *)i < 3u )
              break;
            if ( *(_BYTE *)(i + 2) == 1 && i + v53 <= (unsigned __int64)v51 )
            {
              v54 = v53 - 3;
              v55 = (_OWORD *)(i + 3);
              if ( v55 && v54 == 16 )
                *((_OWORD *)this + 8) = *v55;
              break;
            }
          }
        }
      }
      ++v9;
    }
    while ( v9 < *((_WORD *)a2 + 42) );
  }
  if ( (v7 & 0x80000) != 0 && (*((_QWORD *)this + 65) & 0x800000000000LL) != 0
    || *((_DWORD *)this + 32) == -941750982
    && *((_DWORD *)this + 33) == 1245973550
    && *((_DWORD *)this + 34) == 575840913
    && *((_DWORD *)this + 35) == -238211348 )
  {
    v48 = 2;
  }
  else
  {
    v48 = 0;
  }
  *((_BYTE *)this + 576) &= ~2u;
  *((_BYTE *)this + 576) |= v48;
}
