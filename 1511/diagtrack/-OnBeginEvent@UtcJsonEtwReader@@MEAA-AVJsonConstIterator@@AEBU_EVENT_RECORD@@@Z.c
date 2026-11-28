/*
 * XREFs of ?OnBeginEvent@UtcJsonEtwReader@@MEAA?AVJsonConstIterator@@AEBU_EVENT_RECORD@@@Z @ 0x18003E230
 * Callers:
 *     ?EventRecordToJson@JsonEtwReader@@QEAAKAEAVJsonBuilder@@AEBU_EVENT_RECORD@@AEBUCEventInformation@TdhTools@Performance@@@Z @ 0x18003D2C0 (-EventRecordToJson@JsonEtwReader@@QEAAKAEAVJsonBuilder@@AEBU_EVENT_RECORD@@AEBUCEventInformation.c)
 * Callees:
 *     ?CreateValue@JsonBuilder@@AEAAIAEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x18003E8FC (-CreateValue@JsonBuilder@@AEAAIAEBV-$basic_string_view@GU-$char_traits@G@utl@@@utl@@W4JsonType@@.c)
 *     JsonRenderGuidImpl_unsigned_short_ @ 0x1800459F0 (JsonRenderGuidImpl_unsigned_short_.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x18005B170 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 *     ?U64toA@JsonInternal@@YAI_KPEADI@Z @ 0x180078708 (-U64toA@JsonInternal@@YAI_KPEADI@Z.c)
 *     ?JsonPushBackReserve@@YAPEAGAEAVJsonBuilder@@AEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@I@Z @ 0x180078ADC (-JsonPushBackReserve@@YAPEAGAEAVJsonBuilder@@AEBVJsonConstIterator@@AEBV-$basic_string_view@GU-$.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     memcpy_0 @ 0x18008A744 (memcpy_0.c)
 *     ?JsonThrowInvalidArgument@@YAXPEBD@Z @ 0x1800DB310 (-JsonThrowInvalidArgument@@YAXPEBD@Z.c)
 *     ?PushBackPartAHash@UtcJsonEtwReader@@AEAAXAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@IPEBX@Z @ 0x180107B94 (-PushBackPartAHash@UtcJsonEtwReader@@AEAAXAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-$cha.c)
 */

_OWORD *__fastcall UtcJsonEtwReader::OnBeginEvent(__int64 a1, _OWORD *a2, __int64 a3)
{
  __int64 v3; // rsi
  __int64 *v4; // rdi
  __int64 v5; // r14
  __int64 v8; // r13
  __int64 v9; // r12
  unsigned int Value; // eax
  __int64 v11; // rcx
  __int64 v12; // r9
  __int64 v13; // rdx
  int v14; // eax
  _DWORD *v15; // rdx
  __int64 v16; // rdx
  __int64 v17; // rax
  __int64 v18; // rbx
  __int64 v19; // rcx
  __int64 v20; // rcx
  size_t v21; // rbx
  char *v22; // rdi
  __int64 v23; // rdi
  int v24; // ebx
  __int64 v25; // r14
  unsigned int v26; // ecx
  __int64 v27; // r8
  __int128 v28; // xmm1
  _OWORD *result; // rax
  unsigned __int16 v30; // dx
  unsigned __int16 v31; // cx
  unsigned int v32; // ebx
  unsigned int i; // edx
  unsigned int v34; // r9d
  __int64 v35; // rax
  __int16 v36; // cx
  __int64 v37; // rax
  JsonInternal *v38; // rcx
  size_t v39; // r12
  unsigned int j; // edx
  __int64 v41; // rax
  __int16 v42; // cx
  __int64 v43; // rax
  __int64 v44; // rbx
  void *v45; // rcx
  __int64 v46[2]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v47; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v48; // [rsp+58h] [rbp-A8h]
  int v49[4]; // [rsp+60h] [rbp-A0h]
  __int64 v50; // [rsp+70h] [rbp-90h] BYREF
  _OWORD *v51; // [rsp+78h] [rbp-88h]
  unsigned __int64 v52[2]; // [rsp+80h] [rbp-80h] BYREF
  _WORD Src[24]; // [rsp+A0h] [rbp-60h] BYREF
  _WORD v54[24]; // [rsp+D0h] [rbp-30h] BYREF

  v3 = *(_QWORD *)(a1 + 32);
  v4 = *(__int64 **)(a1 + 40);
  v5 = 0LL;
  *(_QWORD *)(a1 + 168) = a3;
  v49[0] = 0;
  v49[3] = 0;
  v47 = (__int64)L"a";
  *(_OWORD *)(a1 + 176) = *(unsigned __int64 *)v49;
  v51 = a2;
  v50 = a1;
  *(_QWORD *)(a1 + 152) = 0LL;
  *(_DWORD *)(a1 + 160) = 0;
  *(_QWORD *)v49 = v3;
  v49[2] = 0;
  *(_OWORD *)v46 = *(_OWORD *)v49;
  v48 = 1LL;
  JsonBuilder::AddValue(v3, (int)v52, 0, (int)v46, (__int64)&v47, 255, 0, 0LL);
  v8 = a1 + 88;
  v47 = (__int64)L"ext";
  *(_QWORD *)v49 = a1 + 88;
  v48 = 3LL;
  *(_OWORD *)(a1 + 88) = *(_OWORD *)v52;
  JsonBuilder::AddValue(v3, (int)v52, 0, a1 + 88, (__int64)&v47, 255, 0, 0LL);
  v47 = (__int64)L"utc";
  v48 = 3LL;
  *(_OWORD *)(a1 + 104) = *(_OWORD *)v52;
  JsonBuilder::AddValue(v3, (int)v52, 0, a1 + 104, (__int64)&v47, 255, 0, 0LL);
  v46[1] = 3LL;
  v46[0] = (__int64)L"ver";
  *(_OWORD *)(a1 + 120) = *(_OWORD *)v52;
  if ( *(_QWORD *)(a1 + 88) != v3 )
    JsonThrowInvalidArgument("JsonBuilder - iterators must be from this container");
  v9 = -2LL;
  if ( !*(_DWORD *)(v3 + 8) )
  {
    v47 = -2LL;
    v48 = 0LL;
    JsonBuilder::CreateValue(v3, (int)&v47, 255, 0, 0LL);
  }
  if ( *(_BYTE *)(*(_QWORD *)v3 + 4LL * *(unsigned int *)(a1 + 96) + 7) < 0xFEu )
    JsonThrowInvalidArgument("JsonBuilder - destination must be an array or object");
  Value = JsonBuilder::CreateValue(v3, (int)v46, 247, 6, L"2.1");
  v11 = *(unsigned int *)(a1 + 96);
  v12 = Value;
  v13 = *(unsigned int *)(*(_QWORD *)v3 + 4 * v11 + 8);
  *(_DWORD *)(*(_QWORD *)v3 + 4 * v11 + 8) = Value;
  v14 = *(_DWORD *)(*(_QWORD *)v3 + 4 * v13);
  v15 = (_DWORD *)(*(_QWORD *)v3 + 4 * v13);
  *(_DWORD *)(*(_QWORD *)v3 + 4 * v12) = v14;
  *v15 = v12;
  if ( *(_BYTE *)(a3 + 43) == 11 )
  {
LABEL_6:
    v16 = *v4;
    v17 = -1LL;
    v8 = -2LL;
    v18 = 0LL;
    if ( *v4 )
    {
      v46[0] = *v4;
      v19 = -1LL;
      do
        ++v19;
      while ( *(_WORD *)(v16 + 2 * v19) );
      v46[1] = v19;
      v18 = v19;
      v8 = v46[0];
    }
    v20 = v4[1];
    if ( v20 )
    {
      v46[0] = v4[1];
      do
        ++v17;
      while ( *(_WORD *)(v20 + 2 * v17) );
      v46[1] = v17;
      v5 = v17;
      v9 = v46[0];
    }
    v46[0] = (__int64)L"name";
    v46[1] = 4LL;
    JsonBuilder::AddValue(v3, (int)&v47, 0, v49[0], (__int64)v46, 247, 2 * (v18 + v5) + 2, 0LL);
    v21 = 2 * v18;
    v22 = (char *)(*(_QWORD *)v47
                 + 4LL * (unsigned int)v48
                 + 4
                 * ((2 * (unsigned __int64)(*(_DWORD *)(*(_QWORD *)v47 + 4LL * (unsigned int)v48 + 4) & 0xFFFFFF) + 15) >> 2));
    memcpy_0(v22, (const void *)v8, v21);
    *(_WORD *)&v22[v21] = 46;
    memcpy_0(&v22[v21 + 2], (const void *)v9, 2 * v5);
    LODWORD(v8) = v49[0];
    goto LABEL_15;
  }
  v30 = *(_WORD *)(a3 + 84);
  v31 = 0;
  if ( v30 )
  {
    while ( *(_WORD *)(*(_QWORD *)(a3 + 88) + 16LL * v31 + 2) != 11 )
    {
      if ( ++v31 >= v30 )
        goto LABEL_33;
    }
    goto LABEL_6;
  }
LABEL_33:
  v32 = 0;
  for ( i = JsonInternal::U64toA(
              (JsonInternal *)*(unsigned __int16 *)(a3 + 40),
              (unsigned __int64)v52,
              (char *)0x15,
              v12); i != 20; Src[v37] = v36 )
  {
    v35 = i++;
    v36 = *((char *)v52 + v35);
    v37 = v32++;
  }
  v38 = (JsonInternal *)*(unsigned __int8 *)(a3 + 42);
  v39 = 2LL * v32;
  Src[v39 / 2] = 0;
  for ( j = JsonInternal::U64toA(v38, (unsigned __int64)v52, (char *)0x15, v34); j != 20; v54[v43] = v42 )
  {
    v41 = j++;
    v42 = *((char *)v52 + v41);
    v43 = (unsigned int)v5;
    LODWORD(v5) = v5 + 1;
  }
  v46[1] = 4LL;
  v54[(unsigned int)v5] = 0;
  v46[0] = (__int64)L"name";
  v44 = JsonPushBackReserve(v3, v8, v46, (unsigned int)v5 + v32 + 38);
  JsonRenderGuidImpl_unsigned_short_(a3 + 24, v44);
  *(_WORD *)(v44 + 72) = 46;
  memcpy_0((void *)(v44 + 74), Src, v39);
  *(_WORD *)(v44 + v39 + 74) = 95;
  memcpy_0((void *)(v39 + v44 + 76), v54, 2LL * (unsigned int)v5);
LABEL_15:
  v23 = v50;
  v46[1] = 4LL;
  v50 = *(_QWORD *)(v50 + 48);
  v46[0] = (__int64)L"time";
  JsonBuilder::AddValue(v3, (int)v52, 0, v8, (__int64)v46, 201, 8, &v50);
  v24 = *(_DWORD *)(*(_QWORD *)(v23 + 40) + 76LL);
  if ( (v24 & 0x2000000) != 0 )
  {
    LODWORD(v25) = v23 + 120;
  }
  else
  {
    if ( *(_DWORD *)(a3 + 64) || *(_DWORD *)(a3 + 68) || *(_DWORD *)(a3 + 72) || *(_DWORD *)(a3 + 76) )
    {
      v46[1] = 3LL;
      v46[0] = (__int64)L"aId";
      v25 = v23 + 120;
      if ( (v24 & 0x4000000) != 0 )
        UtcJsonEtwReader::PushBackPartAHash(v23, v23 + 120, v46, 16LL, a3 + 64);
      else
        JsonBuilder::AddValue(v3, (int)v52, 0, v23 + 120, (__int64)v46, 202, 16, (void *)(a3 + 64));
    }
    else
    {
      v25 = v23 + 120;
    }
    v26 = 0;
    if ( *(_WORD *)(a3 + 84) )
    {
      v27 = *(_QWORD *)(a3 + 88);
      while ( *(_WORD *)(v27 + 16LL * v26 + 2) != 1 || *(_WORD *)(v27 + 16LL * v26 + 6) != 16 )
      {
        if ( ++v26 == *(unsigned __int16 *)(a3 + 84) )
          goto LABEL_25;
      }
      v46[1] = 4LL;
      v45 = *(void **)(v27 + 16LL * v26 + 8);
      v46[0] = (__int64)L"raId";
      if ( (v24 & 0x4000000) != 0 )
        UtcJsonEtwReader::PushBackPartAHash(v23, v25, v46, 16LL, v45);
      else
        JsonBuilder::AddValue(v3, (int)v52, 0, v25, (__int64)v46, 202, 16, v45);
    }
  }
LABEL_25:
  if ( *(_BYTE *)(a3 + 45) )
  {
    v46[0] = (__int64)L"op";
    v46[1] = 2LL;
    JsonBuilder::AddValue(v3, (int)v52, 0, v25, (__int64)v46, 248, 1, (void *)(a3 + 45));
  }
  if ( *(_QWORD *)(a3 + 48) )
  {
    v46[0] = (__int64)L"cat";
    v46[1] = 3LL;
    JsonBuilder::AddValue(v3, (int)v52, 0, v25, (__int64)v46, 248, 8, (void *)(a3 + 48));
  }
  v47 = (__int64)L"data";
  v46[0] = v3;
  LODWORD(v46[1]) = 0;
  v48 = 4LL;
  *(_OWORD *)v52 = *(_OWORD *)v46;
  JsonBuilder::AddValue(v3, (int)v46, 0, (int)v52, (__int64)&v47, 255, 0, 0LL);
  v28 = *(_OWORD *)v46;
  result = v51;
  *(_OWORD *)(v23 + 136) = *(_OWORD *)v46;
  *result = v28;
  return result;
}
