/*
 * XREFs of ?OnBeginEvent@UtcJsonEtwReader@@MEAA?AVJsonConstIterator@@AEBU_EVENT_RECORD@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@1I@Z @ 0x18004EE00
 * Callers:
 *     ?BeginEventImpl@JsonEventReaderBase@@IEAA?AVJsonConstIterator@@AEAVJsonBuilder@@AEBU_EVENT_RECORD@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@2IIPEBX@Z @ 0x180050138 (-BeginEventImpl@JsonEventReaderBase@@IEAA-AVJsonConstIterator@@AEAVJsonBuilder@@AEBU_EVENT_RECOR.c)
 * Callees:
 *     ??1CAppIdKey@Diagnostics@Microsoft@@QEAA@XZ @ 0x180013364 (--1CAppIdKey@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18001F7FC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     JsonRenderUuidImpl_unsigned_short_ @ 0x18004CC24 (JsonRenderUuidImpl_unsigned_short_.c)
 *     ?Reallocate@PodVectorBase@JsonInternal@@KAPEAXPEAX_K@Z @ 0x18004CE88 (-Reallocate@PodVectorBase@JsonInternal@@KAPEAXPEAX_K@Z.c)
 *     ?GetNewCapacity@PodVectorBase@JsonInternal@@KAIII@Z @ 0x18004CED8 (-GetNewCapacity@PodVectorBase@JsonInternal@@KAIII@Z.c)
 *     ?CreateValue@JsonBuilder@@AEAAIAEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x18004CF60 (-CreateValue@JsonBuilder@@AEAAIAEBV-$basic_string_view@GU-$char_traits@G@utl@@@utl@@W4JsonType@@.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x18004D240 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 *     ??$find@$$V@JsonBuilder@@QEAA?AVJsonIterator@@AEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@@Z @ 0x18004D614 (--$find@$$V@JsonBuilder@@QEAA-AVJsonIterator@@AEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 *     ?JsonPushBackReserve@@YAPEAGAEAVJsonBuilder@@AEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@I@Z @ 0x180053128 (-JsonPushBackReserve@@YAPEAGAEAVJsonBuilder@@AEBVJsonConstIterator@@AEBV-$basic_string_view@GU-$.c)
 *     ?_ToCharsU64@utl@@YA?AUto_chars_result@1@PEAD0_KH@Z @ 0x180067990 (-_ToCharsU64@utl@@YA-AUto_chars_result@1@PEAD0_KH@Z.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x1800694AC (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     JsonRenderXInt_21_unsigned___int64_ @ 0x18006EA90 (JsonRenderXInt_21_unsigned___int64_.c)
 *     ?_Xlength_error@std@@YAXPEBD@Z_0 @ 0x18007860E (-_Xlength_error@std@@YAXPEBD@Z_0.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x180078858 (--2@YAPEAX_K@Z.c)
 *     ??3@YAXPEAX@Z @ 0x180078D50 (--3@YAXPEAX@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180079500 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     memcpy_0 @ 0x180088E58 (memcpy_0.c)
 *     ?PushBackPartAHash@UtcJsonEtwReader@@AEAAXAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@IPEBX@Z @ 0x18015EE54 (-PushBackPartAHash@UtcJsonEtwReader@@AEAAXAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-$cha.c)
 *     ?push_back@?$deque@U?$pair@VJsonConstIterator@@W4ArrayType@UtcJsonEtwReader@@@std@@V?$allocator@U?$pair@VJsonConstIterator@@W4ArrayType@UtcJsonEtwReader@@@std@@@2@@std@@QEAAX$$QEAU?$pair@VJsonConstIterator@@W4ArrayType@UtcJsonEtwReader@@@2@@Z @ 0x18015F008 (-push_back@-$deque@U-$pair@VJsonConstIterator@@W4ArrayType@UtcJsonEtwReader@@@std@@V-$allocator@.c)
 */

// Hidden C++ exception states: #wind=2
_OWORD *__fastcall UtcJsonEtwReader::OnBeginEvent(__int64 a1, _OWORD *a2, __int64 a3, __int64 a4, __int64 a5, int a6)
{
  Microsoft::Diagnostics::CAppIdKey *v7; // rbx
  _OWORD *v8; // rax
  void **v9; // rdi
  __int64 v10; // rbx
  void *v11; // rcx
  void *v12; // rax
  void ***v13; // rcx
  void **v14; // rcx
  unsigned __int64 v15; // rbx
  __int64 v16; // rax
  __int64 v17; // r15
  __int64 v18; // rbx
  __int128 v19; // xmm0
  const wchar_t *v20; // r12
  __int64 v21; // rdi
  __int64 v22; // rcx
  unsigned int v23; // esi
  __int64 v24; // r10
  __int64 v25; // rdx
  const wchar_t *v26; // r8
  const wchar_t *v27; // r9
  const wchar_t *v28; // r8
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 v31; // rdx
  _DWORD *v32; // rcx
  __int64 v33; // r12
  _QWORD *v34; // rsi
  __int64 v35; // rdi
  char *v36; // rbx
  __int64 v37; // rax
  __int64 v38; // r8
  char *v39; // rcx
  _BYTE *v40; // rdx
  int v41; // r9d
  __int64 v42; // rbx
  unsigned int v43; // eax
  unsigned __int16 v44; // dx
  __int64 v45; // r8
  __int128 v46; // xmm1
  _OWORD *result; // rax
  char *v48; // rdx
  std::_Ref_count_base *v49; // rcx
  unsigned __int16 v50; // cx
  unsigned __int16 v51; // dx
  __int128 v52; // xmm0
  size_t v53; // rbx
  unsigned int v54; // edx
  size_t v55; // rsi
  unsigned int v56; // edi
  _WORD *v57; // rbx
  void *v59; // rcx
  __int64 *v60; // rbx
  unsigned int NewCapacity; // ebx
  __int64 v62[2]; // [rsp+40h] [rbp-C0h] BYREF
  void *Block[2]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int64 v64; // [rsp+60h] [rbp-A0h]
  __int64 v65; // [rsp+68h] [rbp-98h]
  __int64 v66; // [rsp+70h] [rbp-90h]
  __int64 v67; // [rsp+80h] [rbp-80h] BYREF
  __int64 v68; // [rsp+88h] [rbp-78h] BYREF
  __int64 v69; // [rsp+90h] [rbp-70h]
  _OWORD *v70; // [rsp+98h] [rbp-68h]
  __int64 v71; // [rsp+A0h] [rbp-60h]
  __int64 v72[2]; // [rsp+B0h] [rbp-50h] BYREF
  char v73[12]; // [rsp+C4h] [rbp-3Ch] BYREF
  _WORD Src[24]; // [rsp+D0h] [rbp-30h] BYREF
  _BYTE v75[48]; // [rsp+100h] [rbp+0h] BYREF

  v71 = -2LL;
  v68 = a4;
  v67 = a3;
  v70 = a2;
  v69 = a5;
  *(_DWORD *)(a1 + 248) = a6;
  *(_QWORD *)(a1 + 252) = 0LL;
  *(_DWORD *)(a1 + 260) = 0;
  *(_QWORD *)(a1 + 264) = a3;
  LODWORD(v72[0]) = 0;
  v72[1] = 0LL;
  *(_OWORD *)(a1 + 272) = (unsigned __int64)v72[0];
  v7 = *(Microsoft::Diagnostics::CAppIdKey **)(a1 + 312);
  *(_QWORD *)(a1 + 312) = 0LL;
  if ( v7 )
  {
    std::wstring::_Tidy_deallocate_only((__int64)v7 + 120);
    v49 = (std::_Ref_count_base *)*((_QWORD *)v7 + 14);
    if ( v49 )
      std::_Ref_count_base::_Decref(v49);
    Microsoft::Diagnostics::CAppIdKey::~CAppIdKey(v7);
    operator delete(v7);
  }
  v72[0] = (__int64)Block;
  *(_OWORD *)Block = 0LL;
  v64 = 0LL;
  v65 = 0LL;
  v66 = 0LL;
  v8 = operator new(0x10uLL);
  Block[0] = v8;
  if ( v8 )
  {
    *v8 = 0LL;
    v8 = Block[0];
  }
  *(_QWORD *)v8 = Block;
  v9 = (void **)(a1 + 208);
  if ( (void **)(a1 + 208) == Block )
  {
    v16 = v66;
    v15 = v64;
    v14 = (void **)Block[1];
  }
  else
  {
    while ( *(_QWORD *)(a1 + 240) )
    {
      if ( (*(_QWORD *)(a1 + 240))-- == 1LL )
        *(_QWORD *)(a1 + 232) = 0LL;
    }
    v10 = *(_QWORD *)(a1 + 224);
    while ( v10 )
    {
      --v10;
      v59 = *(void **)(*(_QWORD *)(a1 + 216) + 8 * v10);
      if ( v59 )
        std::_Deallocate(v59, 1uLL, 0x18uLL);
    }
    v11 = *(void **)(a1 + 216);
    if ( v11 )
      std::_Deallocate(v11, *(_QWORD *)(a1 + 224), 8uLL);
    *(_QWORD *)(a1 + 224) = 0LL;
    *(_QWORD *)(a1 + 216) = 0LL;
    v12 = *v9;
    v13 = (void ***)Block[0];
    *v9 = Block[0];
    Block[0] = v12;
    if ( v13 )
      *v13 = v9;
    if ( Block[0] )
      *(_QWORD *)Block[0] = Block;
    *(void **)(a1 + 216) = Block[1];
    *(_QWORD *)(a1 + 224) = v64;
    *(_QWORD *)(a1 + 232) = v65;
    *(_QWORD *)(a1 + 240) = v66;
    v14 = 0LL;
    Block[1] = 0LL;
    v15 = 0LL;
    v64 = 0LL;
    v65 = 0LL;
    v16 = 0LL;
    v66 = 0LL;
  }
  while ( v16 )
  {
    if ( !--v16 )
      v65 = 0LL;
  }
  v66 = 0LL;
  if ( v15 )
  {
    do
    {
      if ( v14[--v15] )
      {
        std::_Deallocate(v14[v15], 1uLL, 0x18uLL);
        v14 = (void **)Block[1];
      }
    }
    while ( v15 );
    v15 = v64;
  }
  if ( v14 )
    std::_Deallocate(v14, v15, 8uLL);
  v64 = 0LL;
  Block[1] = 0LL;
  operator delete(Block[0]);
  v17 = *(_QWORD *)(a1 + 40);
  v62[0] = 0LL;
  LODWORD(v62[1]) = 0;
  v18 = *(_QWORD *)(a1 + 288);
  if ( v18 )
  {
    v60 = (__int64 *)(v18 + 8);
    v62[0] = (__int64)L"data";
    v62[1] = 4LL;
    v72[0] = (__int64)v60;
    LODWORD(v72[1]) = 0;
    JsonBuilder::find<>(v60, Block, (__int64)v72, (__int128 *)v62);
    v62[0] = (__int64)L"fields";
    v62[1] = 6LL;
    JsonBuilder::AddValue((void **)v60, v72, 0, (__int64)Block, (char **)v62, 0xFEu, 0, 0LL);
    v19 = *(_OWORD *)v72;
  }
  else
  {
    v19 = *(_OWORD *)v62;
  }
  if ( *(_QWORD *)(a1 + 288) || *(_QWORD *)(a1 + 296) )
  {
    *(_OWORD *)Block = v19;
    LODWORD(v64) = 0;
    std::deque<std::pair<JsonConstIterator,enum UtcJsonEtwReader::ArrayType>>::push_back(a1 + 208, Block);
  }
  v72[0] = (__int64)L"a";
  v72[1] = 1LL;
  v62[0] = v17;
  LODWORD(v62[1]) = 0;
  *(_OWORD *)Block = *(_OWORD *)v62;
  JsonBuilder::AddValue((void **)v17, v62, 0, (__int64)Block, (char **)v72, 0xFFu, 0, 0LL);
  *(_OWORD *)(a1 + 96) = *(_OWORD *)v62;
  v62[0] = (__int64)L"ext";
  v62[1] = 3LL;
  JsonBuilder::AddValue((void **)v17, Block, 0, a1 + 96, (char **)v62, 0xFFu, 0, 0LL);
  *(_OWORD *)(a1 + 112) = *(_OWORD *)Block;
  v62[0] = (__int64)L"utc";
  v62[1] = 3LL;
  JsonBuilder::AddValue((void **)v17, Block, 0, a1 + 112, (char **)v62, 0xFFu, 0, 0LL);
  *(_OWORD *)(a1 + 128) = *(_OWORD *)Block;
  v62[0] = v17;
  LODWORD(v62[1]) = 0;
  *(_OWORD *)(a1 + 144) = *(_OWORD *)v62;
  v62[0] = v17;
  LODWORD(v62[1]) = 0;
  *(_OWORD *)(a1 + 160) = *(_OWORD *)v62;
  v62[0] = v17;
  LODWORD(v62[1]) = 0;
  *(_OWORD *)(a1 + 176) = *(_OWORD *)v62;
  if ( *(_QWORD *)(a1 + 96) != v17 )
    __int2c();
  if ( !*(_DWORD *)(v17 + 8) )
  {
    v62[0] = 0LL;
    v62[1] = 0LL;
    JsonBuilder::CreateValue((void **)v17, (char **)v62, 0xFFu, 0, 0LL);
  }
  v20 = *(const wchar_t **)v17;
  if ( *(_BYTE *)(*(_QWORD *)v17 + 4LL * *(unsigned int *)(a1 + 104) + 7) < 0xFEu )
    __int2c();
  v21 = *(unsigned int *)(v17 + 8);
  v22 = (unsigned int)(v21 + 5);
  v23 = v21 + 7;
  if ( (int)v21 + 7 < (unsigned int)v21 )
    std::_Xlength_error("JsonBuilder - too much data");
  if ( *(_DWORD *)(v17 + 12) < v23 )
  {
    NewCapacity = JsonInternal::PodVectorBase::GetNewCapacity(v23);
    *(_QWORD *)v17 = JsonInternal::PodVectorBase::Reallocate(*(void **)v17, 4LL * NewCapacity);
    *(_DWORD *)(v17 + 12) = NewCapacity;
    v22 = (unsigned int)(v21 + 5);
  }
  *(_DWORD *)(v17 + 8) = v23;
  v24 = 2 * v21;
  v25 = 4 * v21 + *(_QWORD *)v17;
  *(_DWORD *)v25 = 0;
  *(_DWORD *)(v25 + 4) &= 0xFF000003;
  *(_DWORD *)(v25 + 4) |= 3u;
  *(_BYTE *)(v25 + 7) = -11;
  v26 = L"ver";
  v27 = *(const wchar_t **)v17;
  if ( v20 != *(const wchar_t **)v17 && v20 < L"ver" && L"ver" < &v20[v24] )
  {
    v26 = (wchar_t *)((char *)L"ver" + (char *)v27 - (char *)v20);
    v22 = (unsigned int)(v21 + 5);
  }
  *(_DWORD *)(v25 + 12) = *(_DWORD *)v26;
  *(_WORD *)(v25 + 16) = v26[2];
  *(_DWORD *)(v25 + 8) = 6;
  v28 = L"2.1";
  if ( v20 != v27 && v20 < L"2.1" && L"2.1" < &v20[v24] )
    v28 = (wchar_t *)((char *)L"2.1" + (char *)v27 - (char *)v20);
  v29 = *(_QWORD *)v17 + 4 * v22;
  *(_DWORD *)v29 = *(_DWORD *)v28;
  *(_WORD *)(v29 + 4) = v28[2];
  v30 = *(unsigned int *)(a1 + 104);
  v31 = *(unsigned int *)(*(_QWORD *)v17 + 4 * v30 + 8);
  *(_DWORD *)(*(_QWORD *)v17 + 4 * v30 + 8) = v21;
  v32 = (_DWORD *)(*(_QWORD *)v17 + 4 * v31);
  *(_DWORD *)(*(_QWORD *)v17 + 4 * v21) = *v32;
  *v32 = v21;
  v33 = v67;
  if ( *(_BYTE *)(v67 + 43) == 11 )
  {
LABEL_34:
    v62[0] = (__int64)L"name";
    v62[1] = 4LL;
    v34 = (_QWORD *)v69;
    v35 = v68;
    JsonBuilder::AddValue(
      (void **)v17,
      v72,
      0,
      a1 + 96,
      (char **)v62,
      0xF5u,
      2 * (*(_DWORD *)(v68 + 8) + *(_DWORD *)(v69 + 8)) + 2,
      0LL);
    v36 = (char *)(*(_QWORD *)v72[0]
                 + 4LL * LODWORD(v72[1])
                 + 4
                 * ((2 * (unsigned __int64)(*(_DWORD *)(*(_QWORD *)v72[0] + 4LL * LODWORD(v72[1]) + 4) & 0xFFFFFF) + 15) >> 2));
    memcpy_0(v36, *(const void **)v35, 2LL * *(_QWORD *)(v35 + 8));
    v37 = *(_QWORD *)(v35 + 8);
    *(_WORD *)&v36[2 * v37] = 46;
    v38 = v34[1];
    v39 = &v36[2 * v37 + 2];
    v40 = (_BYTE *)*v34;
    goto LABEL_35;
  }
  v50 = 0;
  v51 = *(_WORD *)(v67 + 84);
  if ( v51 )
  {
    while ( *(_WORD *)(*(_QWORD *)(v67 + 88) + 16LL * v50 + 2) != 11 )
    {
      if ( ++v50 >= v51 )
        goto LABEL_60;
    }
    goto LABEL_34;
  }
LABEL_60:
  v52 = *(_OWORD *)utl::_ToCharsU64(Block, v72, v73, *(unsigned __int16 *)(v67 + 40));
  v53 = (unsigned int)v52 - (unsigned int)v72;
  v54 = 0;
  if ( (_DWORD)v52 != (unsigned int)v72 )
  {
    do
    {
      Src[v54] = *((char *)v72 + v54);
      ++v54;
    }
    while ( v54 != (_DWORD)v53 );
  }
  v55 = v53;
  Src[v53] = 0;
  v67 = *(unsigned __int8 *)(v33 + 42);
  v56 = JsonRenderXInt_21_unsigned___int64_(&v67, v75);
  v62[0] = (__int64)L"name";
  v62[1] = 4LL;
  v57 = (_WORD *)JsonPushBackReserve(v17, a1 + 96, v62, v56 + (_DWORD)v53 + 38);
  JsonRenderUuidImpl_unsigned_short_((unsigned __int8 *)(v33 + 24), v57);
  v57[36] = 46;
  v57 += 37;
  memcpy_0(v57, Src, v55 * 2);
  v57[v55] = 95;
  v38 = v56;
  v39 = (char *)&v57[v55 + 1];
  v40 = v75;
LABEL_35:
  memcpy_0(v39, v40, 2 * v38);
  v68 = *(_QWORD *)(a1 + 48);
  v62[0] = (__int64)L"time";
  v62[1] = 4LL;
  JsonBuilder::AddValue((void **)v17, Block, 0, a1 + 96, (char **)v62, 0xFAu, 8u, (char *)&v68);
  v41 = a6;
  if ( (a6 & 0x2000000) != 0 )
  {
    v42 = a1 + 128;
  }
  else
  {
    if ( *(_DWORD *)(v33 + 64) || *(_DWORD *)(v33 + 68) || *(_DWORD *)(v33 + 72) || *(_DWORD *)(v33 + 76) )
    {
      v62[1] = 3LL;
      v42 = a1 + 128;
      v62[0] = (__int64)L"aId";
      if ( (a6 & 0x4000000) != 0 )
        UtcJsonEtwReader::PushBackPartAHash(a1, a1 + 128, v62, 16LL, v33 + 64);
      else
        JsonBuilder::AddValue((void **)v17, Block, 0, a1 + 128, (char **)v62, 0xFBu, 0x10u, (char *)(v33 + 64));
      v41 = a6;
    }
    else
    {
      v42 = a1 + 128;
    }
    v43 = 0;
    v44 = *(_WORD *)(v33 + 84);
    if ( v44 )
    {
      v45 = *(_QWORD *)(v33 + 88);
      while ( *(_WORD *)(v45 + 16LL * v43 + 2) != 1 || *(_WORD *)(v45 + 16LL * v43 + 6) != 16 )
      {
        if ( ++v43 == v44 )
          goto LABEL_44;
      }
      v48 = *(char **)(v45 + 16LL * v43 + 8);
      v62[1] = 4LL;
      v62[0] = (__int64)L"raId";
      if ( (v41 & 0x4000000) != 0 )
        UtcJsonEtwReader::PushBackPartAHash(a1, v42, v62, 16LL, v48);
      else
        JsonBuilder::AddValue((void **)v17, Block, 0, v42, (char **)v62, 0xFBu, 0x10u, v48);
    }
  }
LABEL_44:
  if ( *(_BYTE *)(v33 + 45) )
  {
    v62[0] = (__int64)L"op";
    v62[1] = 2LL;
    JsonBuilder::AddValue((void **)v17, Block, 0, v42, (char **)v62, 0xF6u, 1u, (char *)(v33 + 45));
  }
  v72[0] = (__int64)L"data";
  v72[1] = 4LL;
  v62[0] = v17;
  LODWORD(v62[1]) = 0;
  *(_OWORD *)Block = *(_OWORD *)v62;
  JsonBuilder::AddValue((void **)v17, v62, 0, (__int64)Block, (char **)v72, 0xFFu, 0, 0LL);
  v46 = *(_OWORD *)v62;
  *(_OWORD *)(a1 + 192) = *(_OWORD *)v62;
  result = v70;
  *v70 = v46;
  return result;
}
