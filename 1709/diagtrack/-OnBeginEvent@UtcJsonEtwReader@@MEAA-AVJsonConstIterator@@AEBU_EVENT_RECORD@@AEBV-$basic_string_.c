/*
 * XREFs of ?OnBeginEvent@UtcJsonEtwReader@@MEAA?AVJsonConstIterator@@AEBU_EVENT_RECORD@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@1I@Z @ 0x18013AB00
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180007868 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     memcpy_0 @ 0x180019D6D (memcpy_0.c)
 *     ??$find@$$V@JsonBuilder@@QEAA?AVJsonIterator@@AEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@@Z @ 0x18003AC98 (--$find@$$V@JsonBuilder@@QEAA-AVJsonIterator@@AEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18004CFD0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??1AppIdKey@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800B0A94 (--1AppIdKey@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?IsTraceLoggingEvent@TraceLogging@@YAHPEBU_EVENT_RECORD@@@Z @ 0x180124044 (-IsTraceLoggingEvent@TraceLogging@@YAHPEBU_EVENT_RECORD@@@Z.c)
 *     ?_Alloc_proxy@?$_Deque_alloc@U?$_Deque_base_types@U?$pair@VJsonConstIterator@@W4ArrayType@UtcJsonEtwReader@@@std@@V?$allocator@U?$pair@VJsonConstIterator@@W4ArrayType@UtcJsonEtwReader@@@std@@@2@@std@@@std@@QEAAXXZ @ 0x18012799C (-_Alloc_proxy@-$_Deque_alloc@U-$_Deque_base_types@U-$pair@VJsonConstIterator@@W4ArrayType@UtcJso.c)
 *     ?_Free_proxy@?$_Deque_alloc@U?$_Deque_base_types@U?$pair@VJsonConstIterator@@W4ArrayType@UtcJsonEtwReader@@@std@@V?$allocator@U?$pair@VJsonConstIterator@@W4ArrayType@UtcJsonEtwReader@@@std@@@2@@std@@@std@@QEAAXXZ @ 0x180127D48 (-_Free_proxy@-$_Deque_alloc@U-$_Deque_base_types@U-$pair@VJsonConstIterator@@W4ArrayType@UtcJson.c)
 *     ?_Tidy@?$deque@U?$pair@VJsonConstIterator@@W4ArrayType@UtcJsonEtwReader@@@std@@V?$allocator@U?$pair@VJsonConstIterator@@W4ArrayType@UtcJsonEtwReader@@@std@@@2@@std@@IEAAXXZ @ 0x180127DE8 (-_Tidy@-$deque@U-$pair@VJsonConstIterator@@W4ArrayType@UtcJsonEtwReader@@@std@@V-$allocator@U-$p.c)
 *     ?PushBackPartAHash@UtcJsonEtwReader@@AEAAXAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@IPEBX@Z @ 0x18013C5CC (-PushBackPartAHash@UtcJsonEtwReader@@AEAAXAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-$cha.c)
 *     ?push_back@?$deque@U?$pair@VJsonConstIterator@@W4ArrayType@UtcJsonEtwReader@@@std@@V?$allocator@U?$pair@VJsonConstIterator@@W4ArrayType@UtcJsonEtwReader@@@std@@@2@@std@@QEAAX$$QEAU?$pair@VJsonConstIterator@@W4ArrayType@UtcJsonEtwReader@@@2@@Z @ 0x18013CF40 (-push_back@-$deque@U-$pair@VJsonConstIterator@@W4ArrayType@UtcJsonEtwReader@@@std@@V-$allocator@.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1801575A8 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 *     JsonRenderUuidImpl_unsigned_short_ @ 0x180158164 (JsonRenderUuidImpl_unsigned_short_.c)
 *     JsonRenderXInt_21_unsigned___int64_ @ 0x1801583C8 (JsonRenderXInt_21_unsigned___int64_.c)
 *     ?JsonPushBackReserve@@YAPEAGAEAVJsonBuilder@@AEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@I@Z @ 0x18015B524 (-JsonPushBackReserve@@YAPEAGAEAVJsonBuilder@@AEBVJsonConstIterator@@AEBV-$basic_string_view@GU-$.c)
 */

// Hidden C++ exception states: #wind=2
_OWORD *__fastcall UtcJsonEtwReader::OnBeginEvent(__int64 a1, _OWORD *a2, __int64 a3, __int64 a4, __int64 a5, int a6)
{
  Microsoft::Diagnostics::AppIdKey *v9; // rbx
  std::_Ref_count_base *v10; // rcx
  _QWORD **v11; // rdi
  _QWORD *v12; // rax
  _QWORD *v13; // rcx
  __int64 v14; // r12
  __int64 v15; // rbx
  __int64 v16; // rbx
  __int128 v17; // xmm0
  __int64 v18; // rdi
  const struct _EVENT_RECORD *v19; // rdx
  __int64 v20; // r9
  __int64 v21; // rax
  char *v22; // rbx
  __int64 v23; // rcx
  unsigned int v24; // esi
  unsigned int v25; // r14d
  __int64 v26; // rax
  _WORD *v27; // rdi
  size_t v28; // rbx
  int v29; // r9d
  unsigned int v30; // ecx
  __int64 v31; // r8
  __int64 v32; // rcx
  _BYTE *v33; // r13
  __int128 v34; // xmm1
  _OWORD *result; // rax
  __int128 v36; // [rsp+40h] [rbp-99h] BYREF
  __int128 v37; // [rsp+50h] [rbp-89h] BYREF
  _OWORD *v38; // [rsp+60h] [rbp-79h]
  __int64 v39; // [rsp+68h] [rbp-71h]
  _OWORD Src[3]; // [rsp+70h] [rbp-69h] BYREF
  _BYTE v41[48]; // [rsp+A0h] [rbp-39h] BYREF

  v39 = -2LL;
  v38 = a2;
  *(_DWORD *)(a1 + 256) = a6;
  *(_QWORD *)(a1 + 260) = 0LL;
  *(_DWORD *)(a1 + 268) = 0;
  *(_QWORD *)(a1 + 272) = a3;
  LODWORD(v37) = 0;
  *((_QWORD *)&v37 + 1) = 0LL;
  *(_OWORD *)(a1 + 280) = (unsigned __int64)v37;
  v9 = *(Microsoft::Diagnostics::AppIdKey **)(a1 + 328);
  *(_QWORD *)(a1 + 328) = 0LL;
  if ( v9 )
  {
    std::wstring::_Tidy_deallocate((__int64)v9 + 120);
    v10 = (std::_Ref_count_base *)*((_QWORD *)v9 + 14);
    if ( v10 )
      std::_Ref_count_base::_Decref(v10);
    Microsoft::Diagnostics::AppIdKey::~AppIdKey(v9);
    operator delete(v9);
  }
  *(_QWORD *)&v37 = Src;
  memset(Src, 0, 40);
  std::_Deque_alloc<std::_Deque_base_types<std::pair<JsonConstIterator,enum UtcJsonEtwReader::ArrayType>>>::_Alloc_proxy((__int64 *)Src);
  v11 = (_QWORD **)(a1 + 216);
  if ( (_OWORD *)(a1 + 216) != Src )
  {
    std::deque<std::pair<JsonConstIterator,enum UtcJsonEtwReader::ArrayType>>::_Tidy((_QWORD *)(a1 + 216));
    v12 = *v11;
    v13 = *(_QWORD **)&Src[0];
    *v11 = *(_QWORD **)&Src[0];
    *(_QWORD *)&Src[0] = v12;
    if ( v13 )
    {
      *v13 = v11;
      v12 = *(_QWORD **)&Src[0];
    }
    if ( v12 )
      *v12 = Src;
    *(_QWORD *)(a1 + 224) = *((_QWORD *)&Src[0] + 1);
    *(_OWORD *)(a1 + 232) = Src[1];
    *(_QWORD *)(a1 + 248) = *(_QWORD *)&Src[2];
    memset((char *)Src + 8, 0, 32);
  }
  std::deque<std::pair<JsonConstIterator,enum UtcJsonEtwReader::ArrayType>>::_Tidy(Src);
  std::_Deque_alloc<std::_Deque_base_types<std::pair<JsonConstIterator,enum UtcJsonEtwReader::ArrayType>>>::_Free_proxy((char **)Src);
  v14 = *(_QWORD *)(a1 + 40);
  *(_QWORD *)&v36 = 0LL;
  DWORD2(v36) = 0;
  v15 = *(_QWORD *)(a1 + 296);
  if ( v15 )
  {
    v16 = v15 + 8;
    *(_QWORD *)&v36 = L"data";
    *((_QWORD *)&v36 + 1) = 4LL;
    *(_QWORD *)&v37 = v16;
    DWORD2(v37) = 0;
    JsonBuilder::find<>(v16, Src, (__int64)&v37, (__int64)&v36);
    *(_QWORD *)&v36 = L"fields";
    *((_QWORD *)&v36 + 1) = 6LL;
    JsonBuilder::AddValue(v16, (unsigned int)&v37, 0, (unsigned int)Src, (__int64)&v36, 254, 0, 0LL);
    v17 = v37;
  }
  else
  {
    v17 = v36;
  }
  if ( *(_QWORD *)(a1 + 296) || *(_QWORD *)(a1 + 304) )
  {
    Src[0] = v17;
    LODWORD(Src[1]) = 0;
    std::deque<std::pair<JsonConstIterator,enum UtcJsonEtwReader::ArrayType>>::push_back(a1 + 216, Src);
  }
  *(_QWORD *)&v37 = L"a";
  *((_QWORD *)&v37 + 1) = 1LL;
  *(_QWORD *)&v36 = v14;
  DWORD2(v36) = 0;
  Src[0] = v36;
  JsonBuilder::AddValue(v14, (unsigned int)&v36, 0, (unsigned int)Src, (__int64)&v37, 255, 0, 0LL);
  *(_OWORD *)(a1 + 104) = v36;
  *(_QWORD *)&v36 = L"ext";
  *((_QWORD *)&v36 + 1) = 3LL;
  JsonBuilder::AddValue(v14, (unsigned int)Src, 0, a1 + 104, (__int64)&v36, 255, 0, 0LL);
  *(_OWORD *)(a1 + 120) = Src[0];
  *(_QWORD *)&v36 = L"utc";
  *((_QWORD *)&v36 + 1) = 3LL;
  JsonBuilder::AddValue(v14, (unsigned int)Src, 0, a1 + 120, (__int64)&v36, 255, 0, 0LL);
  v18 = a1 + 136;
  *(_OWORD *)(a1 + 136) = Src[0];
  *(_QWORD *)&v36 = v14;
  DWORD2(v36) = 0;
  *(_OWORD *)(a1 + 152) = v36;
  *(_QWORD *)&v36 = v14;
  DWORD2(v36) = 0;
  *(_OWORD *)(a1 + 168) = v36;
  *(_QWORD *)&v36 = v14;
  DWORD2(v36) = 0;
  *(_OWORD *)(a1 + 184) = v36;
  *(_QWORD *)&v36 = L"ver";
  *((_QWORD *)&v36 + 1) = 3LL;
  JsonBuilder::AddValue(v14, (unsigned int)Src, 0, a1 + 104, (__int64)&v36, 245, 6, (__int64)L"2.1");
  if ( (unsigned int)TraceLogging::IsTraceLoggingEvent((TraceLogging *)a3, v19) )
  {
    v20 = *(_QWORD *)(a4 + 8);
    v21 = *(_QWORD *)(a5 + 8);
    *(_QWORD *)&v36 = L"name";
    *((_QWORD *)&v36 + 1) = 4LL;
    v22 = (char *)JsonPushBackReserve(v14, a1 + 104, &v36, (unsigned int)(v21 + 1 + v20));
    memcpy_0(v22, *(const void **)a4, 2LL * *(_QWORD *)(a4 + 8));
    v23 = *(_QWORD *)(a4 + 8);
    *(_WORD *)&v22[2 * v23] = 46;
    memcpy_0(&v22[2 * v23 + 2], *(const void **)a5, 2LL * *(_QWORD *)(a5 + 8));
  }
  else
  {
    *(_QWORD *)&v37 = *(unsigned __int16 *)(a3 + 40);
    v24 = JsonRenderXInt_21_unsigned___int64_(&v37, Src);
    *(_QWORD *)&v37 = *(unsigned __int8 *)(a3 + 42);
    v25 = JsonRenderXInt_21_unsigned___int64_(&v37, v41);
    *(_QWORD *)&v36 = L"name";
    *((_QWORD *)&v36 + 1) = 4LL;
    v26 = JsonPushBackReserve(v14, a1 + 104, &v36, v24 + v25 + 38);
    v27 = (_WORD *)(v26 + 72);
    JsonRenderUuidImpl_unsigned_short_(a3 + 24, v26);
    *v27 = 46;
    v28 = v24;
    memcpy_0(v27 + 1, Src, v28 * 2);
    v27[v28 + 1] = 95;
    memcpy_0(&v27[v28 + 2], v41, 2LL * v25);
    v18 = a1 + 136;
  }
  *(_QWORD *)&v37 = *(_QWORD *)(a1 + 48);
  *(_QWORD *)&v36 = L"time";
  *((_QWORD *)&v36 + 1) = 4LL;
  JsonBuilder::AddValue(v14, (unsigned int)Src, 0, a1 + 104, (__int64)&v36, 250, 8, (__int64)&v37);
  v29 = a6;
  if ( (a6 & 0x2000000) == 0 )
  {
    if ( *(_DWORD *)(a3 + 64) || *(_DWORD *)(a3 + 68) || *(_DWORD *)(a3 + 72) || *(_DWORD *)(a3 + 76) )
    {
      *((_QWORD *)&v36 + 1) = 3LL;
      *(_QWORD *)&v36 = L"aId";
      if ( (a6 & 0x4000000) != 0 )
        UtcJsonEtwReader::PushBackPartAHash(a1, v18, &v36, 16LL, a3 + 64);
      else
        JsonBuilder::AddValue(v14, (unsigned int)Src, 0, v18, (__int64)&v36, 251, 16, a3 + 64);
      v29 = a6;
    }
    v30 = 0;
    if ( *(_WORD *)(a3 + 84) )
    {
      v31 = *(_QWORD *)(a3 + 88);
      while ( *(_WORD *)(v31 + 16LL * v30 + 2) != 1 || *(_WORD *)(v31 + 16LL * v30 + 6) != 16 )
      {
        if ( ++v30 == *(unsigned __int16 *)(a3 + 84) )
          goto LABEL_38;
      }
      v32 = *(_QWORD *)(v31 + 16LL * v30 + 8);
      *((_QWORD *)&v36 + 1) = 4LL;
      *(_QWORD *)&v36 = L"raId";
      if ( (v29 & 0x4000000) != 0 )
        UtcJsonEtwReader::PushBackPartAHash(a1, v18, &v36, 16LL, v32);
      else
        JsonBuilder::AddValue(v14, (unsigned int)Src, 0, v18, (__int64)&v36, 251, 16, v32);
    }
  }
LABEL_38:
  v33 = (_BYTE *)(a3 + 45);
  if ( *v33 )
  {
    *(_QWORD *)&v36 = L"op";
    *((_QWORD *)&v36 + 1) = 2LL;
    JsonBuilder::AddValue(v14, (unsigned int)Src, 0, v18, (__int64)&v36, 246, 1, (__int64)v33);
  }
  *(_QWORD *)&v37 = L"data";
  *((_QWORD *)&v37 + 1) = 4LL;
  *(_QWORD *)&v36 = v14;
  DWORD2(v36) = 0;
  Src[0] = v36;
  JsonBuilder::AddValue(v14, (unsigned int)&v36, 0, (unsigned int)Src, (__int64)&v37, 255, 0, 0LL);
  v34 = v36;
  *(_OWORD *)(a1 + 200) = v36;
  result = v38;
  *v38 = v34;
  return result;
}
