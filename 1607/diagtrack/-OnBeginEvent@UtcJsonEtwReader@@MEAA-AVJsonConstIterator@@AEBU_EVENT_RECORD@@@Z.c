/*
 * XREFs of ?OnBeginEvent@UtcJsonEtwReader@@MEAA?AVJsonConstIterator@@AEBU_EVENT_RECORD@@@Z @ 0x1800253C0
 * Callers:
 *     <none>
 * Callees:
 *     JsonRenderUuidImpl_unsigned_short_ @ 0x18001A0DC (JsonRenderUuidImpl_unsigned_short_.c)
 *     ?CreateValue@JsonBuilder@@AEAAIAEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x18001B290 (-CreateValue@JsonBuilder@@AEAAIAEBV-$basic_string_view@GU-$char_traits@G@utl@@@utl@@W4JsonType@@.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x18001B390 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 *     ?Reallocate@PodVectorBase@JsonInternal@@KAPEAXPEAX_K@Z @ 0x18001B834 (-Reallocate@PodVectorBase@JsonInternal@@KAPEAXPEAX_K@Z.c)
 *     ?GetNewCapacity@PodVectorBase@JsonInternal@@KAIII@Z @ 0x18001B888 (-GetNewCapacity@PodVectorBase@JsonInternal@@KAIII@Z.c)
 *     ?U64toA@JsonInternal@@YAI_KPEADI@Z @ 0x180041E48 (-U64toA@JsonInternal@@YAI_KPEADI@Z.c)
 *     ?_Xlength_error@std@@YAXPEBD@Z_0 @ 0x18005054A (-_Xlength_error@std@@YAXPEBD@Z_0.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x180052A14 (memcpy_0.c)
 *     ??R?$default_delete@UEventProvidedMetadata@UtcJsonEtwReader@@@std@@QEBAXPEAUEventProvidedMetadata@UtcJsonEtwReader@@@Z @ 0x1800FD30C (--R-$default_delete@UEventProvidedMetadata@UtcJsonEtwReader@@@std@@QEBAXPEAUEventProvidedMetadat.c)
 *     ?PushBackPartAHash@UtcJsonEtwReader@@AEAAXAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@IPEBX@Z @ 0x18010310C (-PushBackPartAHash@UtcJsonEtwReader@@AEAAXAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-$cha.c)
 *     ?JsonPushBackReserve@@YAPEAGAEAVJsonBuilder@@AEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@I@Z @ 0x18010C98C (-JsonPushBackReserve@@YAPEAGAEAVJsonBuilder@@AEBVJsonConstIterator@@AEBV-$basic_string_view@GU-$.c)
 */

_OWORD *__fastcall UtcJsonEtwReader::OnBeginEvent(__int64 a1, _OWORD *a2, __int64 a3)
{
  __int64 v5; // rdx
  void **v6; // rsi
  void **v7; // rbx
  const wchar_t *v8; // r12
  __int64 v9; // rdi
  __int64 v10; // rcx
  unsigned int v11; // r15d
  __int64 v12; // r10
  const wchar_t *v13; // r8
  __int64 v14; // rdx
  __int64 v15; // r15
  const wchar_t *v16; // r9
  wchar_t v17; // ax
  const wchar_t *v18; // r8
  __int64 v19; // r9
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // rdx
  _DWORD *v23; // rcx
  void *v24; // rdx
  __int64 v25; // rax
  __int64 v26; // rbx
  __int64 v27; // rcx
  __int64 v28; // rcx
  __int64 v29; // r12
  size_t v30; // rbx
  char *v31; // rdi
  __int64 v32; // r15
  int v33; // ebx
  __int64 v34; // rdi
  unsigned int v35; // ecx
  __int64 v36; // r8
  __int128 v37; // xmm1
  _OWORD *result; // rax
  unsigned int NewCapacity; // ebx
  LPVOID v40; // rax
  unsigned __int16 v41; // dx
  unsigned __int16 v42; // cx
  unsigned int v43; // ebx
  unsigned int i; // edx
  unsigned int v45; // r9d
  __int64 v46; // rax
  __int16 v47; // cx
  __int64 v48; // rax
  JsonInternal *v49; // rcx
  size_t v50; // r12
  unsigned int j; // edx
  __int64 v52; // rax
  __int16 v53; // cx
  __int64 v54; // rax
  __int64 v55; // rax
  __int64 v56; // r9
  size_t v57; // rdi
  _WORD *v58; // rbx
  char *v59; // rcx
  void *v60[2]; // [rsp+40h] [rbp-C0h] BYREF
  void *Src[2]; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v62; // [rsp+60h] [rbp-A0h] BYREF
  _OWORD *v63; // [rsp+70h] [rbp-90h]
  unsigned __int64 v64[2]; // [rsp+80h] [rbp-80h] BYREF
  _WORD v65[24]; // [rsp+A0h] [rbp-60h] BYREF
  _WORD v66[24]; // [rsp+D0h] [rbp-30h] BYREF

  *(_QWORD *)(a1 + 168) = a3;
  *(_QWORD *)(a1 + 152) = 0LL;
  *(_DWORD *)(a1 + 160) = 0;
  LODWORD(Src[0]) = 0;
  Src[1] = 0LL;
  v63 = a2;
  *(_OWORD *)(a1 + 176) = (unsigned __int64)Src[0];
  v5 = *(_QWORD *)(a1 + 192);
  *(_QWORD *)(a1 + 192) = 0LL;
  if ( v5 )
    std::default_delete<UtcJsonEtwReader::EventProvidedMetadata>::operator()();
  v6 = *(void ***)(a1 + 32);
  v7 = *(void ***)(a1 + 40);
  Src[0] = v6;
  LODWORD(Src[1]) = 0;
  v60[0] = L"a";
  *(_QWORD *)&v62 = v7;
  v60[1] = (void *)1;
  JsonBuilder::AddValue(v6, v64, 0, (__int64)Src, (char **)v60, 0xFFu, 0, 0LL);
  v60[0] = L"ext";
  v60[1] = (void *)3;
  *(_OWORD *)(a1 + 88) = *(_OWORD *)v64;
  JsonBuilder::AddValue(v6, v64, 0, a1 + 88, (char **)v60, 0xFFu, 0, 0LL);
  v60[0] = L"utc";
  v60[1] = (void *)3;
  *(_OWORD *)(a1 + 104) = *(_OWORD *)v64;
  JsonBuilder::AddValue(v6, v64, 0, a1 + 104, (char **)v60, 0xFFu, 0, 0LL);
  *(_OWORD *)(a1 + 120) = *(_OWORD *)v64;
  if ( *(void ***)(a1 + 88) != v6 )
    __int2c();
  if ( !*((_DWORD *)v6 + 2) )
  {
    v60[0] = (void *)-2LL;
    v60[1] = 0LL;
    JsonBuilder::CreateValue(v6, (char **)v60, 0xFFu, 0, 0LL);
  }
  v8 = (const wchar_t *)*v6;
  if ( *((_BYTE *)*v6 + 4 * *(unsigned int *)(a1 + 96) + 7) < 0xFEu )
    __int2c();
  v9 = *((unsigned int *)v6 + 2);
  v10 = (unsigned int)(v9 + 5);
  v11 = v9 + 7;
  if ( (int)v9 + 7 < (unsigned int)v9 )
    std::_Xlength_error("JsonBuilder - too much data");
  if ( *((_DWORD *)v6 + 3) < v11 )
  {
    NewCapacity = JsonInternal::PodVectorBase::GetNewCapacity(v11);
    v40 = JsonInternal::PodVectorBase::Reallocate(*v6, 4LL * NewCapacity);
    *((_DWORD *)v6 + 3) = NewCapacity;
    v10 = (unsigned int)(v9 + 5);
    v7 = (void **)v62;
    *v6 = v40;
  }
  *((_DWORD *)v6 + 2) = v11;
  v12 = 2 * v9;
  v13 = L"ver";
  v14 = (__int64)*v6 + 4 * v9;
  v15 = 0LL;
  *(_DWORD *)(v14 + 4) &= 0xFF000003;
  *(_DWORD *)(v14 + 4) |= 3u;
  *(_BYTE *)(v14 + 7) = -11;
  *(_DWORD *)v14 = 0;
  v16 = (const wchar_t *)*v6;
  if ( v8 != *v6 && v8 < L"ver" && L"ver" < &v8[v12] )
  {
    v13 = (wchar_t *)((char *)L"ver" + (char *)v16 - (char *)v8);
    v10 = (unsigned int)(v9 + 5);
  }
  *(_DWORD *)(v14 + 12) = *(_DWORD *)v13;
  v17 = v13[2];
  v18 = L"2.1";
  *(_WORD *)(v14 + 16) = v17;
  *(_DWORD *)(v14 + 8) = 6;
  if ( v8 != v16 && v8 < L"2.1" && L"2.1" < &v8[v12] )
    v18 = (wchar_t *)((char *)L"2.1" + (char *)v16 - (char *)v8);
  v19 = a1 + 88;
  v20 = (__int64)*v6 + 4 * v10;
  *(_DWORD *)v20 = *(_DWORD *)v18;
  *(_WORD *)(v20 + 4) = v18[2];
  v21 = *(unsigned int *)(a1 + 96);
  v22 = *((unsigned int *)*v6 + v21 + 2);
  *((_DWORD *)*v6 + v21 + 2) = v9;
  v23 = (char *)*v6 + 4 * v22;
  *((_DWORD *)*v6 + v9) = *v23;
  *v23 = v9;
  if ( *(_BYTE *)(a3 + 43) == 11 )
  {
LABEL_15:
    v24 = *v7;
    v25 = -1LL;
    Src[0] = (void *)-2LL;
    v26 = 0LL;
    if ( v24 )
    {
      v60[0] = v24;
      v27 = -1LL;
      do
        ++v27;
      while ( *((_WORD *)v24 + v27) );
      v60[1] = (void *)v27;
      v26 = v27;
      Src[0] = v60[0];
    }
    v28 = *(_QWORD *)(v62 + 8);
    if ( v28 )
    {
      v60[0] = *(void **)(v62 + 8);
      do
        ++v25;
      while ( *(_WORD *)(v28 + 2 * v25) );
      v60[1] = (void *)v25;
      v15 = v25;
      v29 = (__int64)v60[0];
    }
    else
    {
      v29 = -2LL;
    }
    v60[1] = (void *)4;
    v60[0] = L"name";
    JsonBuilder::AddValue(v6, &v62, 0, v19, (char **)v60, 0xF5u, 2 * (v26 + v15) + 2, 0LL);
    v30 = 2 * v26;
    v31 = (char *)(*(_QWORD *)v62
                 + 4LL * DWORD2(v62)
                 + 4
                 * ((2 * (unsigned __int64)(*(_DWORD *)(*(_QWORD *)v62 + 4LL * DWORD2(v62) + 4) & 0xFFFFFF) + 15) >> 2));
    memcpy_0(v31, Src[0], v30);
    *(_WORD *)&v31[v30] = 46;
    memcpy_0(&v31[v30 + 2], (const void *)v29, 2 * v15);
    v32 = a1 + 88;
    goto LABEL_24;
  }
  v41 = *(_WORD *)(a3 + 84);
  v42 = 0;
  if ( v41 )
  {
    while ( *(_WORD *)(*(_QWORD *)(a3 + 88) + 16LL * v42 + 2) != 11 )
    {
      if ( ++v42 >= v41 )
        goto LABEL_52;
    }
    goto LABEL_15;
  }
LABEL_52:
  v43 = 0;
  for ( i = JsonInternal::U64toA(
              (JsonInternal *)*(unsigned __int16 *)(a3 + 40),
              (unsigned __int64)v64,
              (char *)0x15,
              v19); i != 20; v65[v48] = v47 )
  {
    v46 = i++;
    v47 = *((char *)v64 + v46);
    v48 = v43++;
  }
  v49 = (JsonInternal *)*(unsigned __int8 *)(a3 + 42);
  v50 = v43;
  v65[v50] = 0;
  for ( j = JsonInternal::U64toA(v49, (unsigned __int64)v64, (char *)0x15, v45); j != 20; v66[v54] = v53 )
  {
    v52 = j++;
    v53 = *((char *)v64 + v52);
    v54 = (unsigned int)v15;
    LODWORD(v15) = v15 + 1;
  }
  v55 = (unsigned int)v15;
  v60[1] = (void *)4;
  v56 = (unsigned int)v15 + v43 + 38;
  v32 = a1 + 88;
  v57 = 2 * v55;
  v66[v55] = 0;
  v60[0] = L"name";
  v58 = (_WORD *)JsonPushBackReserve(v6, a1 + 88, v60, v56);
  JsonRenderUuidImpl_unsigned_short_((unsigned __int8 *)(a3 + 24), v58);
  v58[36] = 46;
  memcpy_0(v58 + 37, v65, v50 * 2);
  v58[v50 + 37] = 95;
  memcpy_0(&v58[v50 + 38], v66, v57);
LABEL_24:
  Src[0] = *(void **)(a1 + 48);
  v60[1] = (void *)4;
  v60[0] = L"time";
  JsonBuilder::AddValue(v6, v64, 0, v32, (char **)v60, 0xFAu, 8u, (char *)Src);
  v33 = *(_DWORD *)(*(_QWORD *)(a1 + 40) + 76LL);
  if ( (v33 & 0x2000000) != 0 )
  {
    v34 = a1 + 120;
  }
  else
  {
    if ( *(_DWORD *)(a3 + 64) || *(_DWORD *)(a3 + 68) || *(_DWORD *)(a3 + 72) || *(_DWORD *)(a3 + 76) )
    {
      v60[1] = (void *)3;
      v60[0] = L"aId";
      v34 = a1 + 120;
      if ( (v33 & 0x4000000) != 0 )
        UtcJsonEtwReader::PushBackPartAHash(a1, a1 + 120, v60, 16LL, a3 + 64);
      else
        JsonBuilder::AddValue(v6, v64, 0, a1 + 120, (char **)v60, 0xFBu, 0x10u, (char *)(a3 + 64));
    }
    else
    {
      v34 = a1 + 120;
    }
    v35 = 0;
    if ( *(_WORD *)(a3 + 84) )
    {
      v36 = *(_QWORD *)(a3 + 88);
      while ( *(_WORD *)(v36 + 16LL * v35 + 2) != 1 || *(_WORD *)(v36 + 16LL * v35 + 6) != 16 )
      {
        if ( ++v35 == *(unsigned __int16 *)(a3 + 84) )
          goto LABEL_34;
      }
      v60[1] = (void *)4;
      v59 = *(char **)(v36 + 16LL * v35 + 8);
      v60[0] = L"raId";
      if ( (v33 & 0x4000000) != 0 )
        UtcJsonEtwReader::PushBackPartAHash(a1, v34, v60, 16LL, v59);
      else
        JsonBuilder::AddValue(v6, v64, 0, v34, (char **)v60, 0xFBu, 0x10u, v59);
    }
  }
LABEL_34:
  if ( *(_BYTE *)(a3 + 45) )
  {
    v60[0] = L"op";
    v60[1] = (void *)2;
    JsonBuilder::AddValue(v6, v64, 0, v34, (char **)v60, 0xF6u, 1u, (char *)(a3 + 45));
  }
  if ( *(_QWORD *)(a3 + 48) )
  {
    v60[0] = L"cat";
    v60[1] = (void *)3;
    JsonBuilder::AddValue(v6, v64, 0, v34, (char **)v60, 0xF6u, 8u, (char *)(a3 + 48));
  }
  Src[0] = (void *)L"data";
  v60[0] = v6;
  LODWORD(v60[1]) = 0;
  Src[1] = (void *)4;
  *(_OWORD *)v64 = *(_OWORD *)v60;
  JsonBuilder::AddValue(v6, v60, 0, (__int64)v64, (char **)Src, 0xFFu, 0, 0LL);
  v37 = *(_OWORD *)v60;
  result = v63;
  *(_OWORD *)(a1 + 136) = *(_OWORD *)v60;
  *result = v37;
  return result;
}
