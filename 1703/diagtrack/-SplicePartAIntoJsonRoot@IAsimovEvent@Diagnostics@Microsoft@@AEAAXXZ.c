/*
 * XREFs of ?SplicePartAIntoJsonRoot@IAsimovEvent@Diagnostics@Microsoft@@AEAAXXZ @ 0x180047470
 * Callers:
 *     ?Render@IAsimovEvent@Diagnostics@Microsoft@@QEAA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAVCAsimovSharedPartAState@23@AEAVCRingBufferEventStore@23@@Z @ 0x18004B5B0 (-Render@IAsimovEvent@Diagnostics@Microsoft@@QEAA-AV-$basic_string@DU-$char_traits@D@std@@V-$allo.c)
 * Callees:
 *     ??$Splice@UPredicateTrue@JsonBuilder@@@JsonBuilder@@AEAAX_NAEBVJsonConstIterator@@1$$QEAUPredicateTrue@0@@Z @ 0x18004D0B0 (--$Splice@UPredicateTrue@JsonBuilder@@@JsonBuilder@@AEAAX_NAEBVJsonConstIterator@@1$$QEAUPredica.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x18004D240 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1110 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

void __fastcall Microsoft::Diagnostics::IAsimovEvent::SplicePartAIntoJsonRoot(
        Microsoft::Diagnostics::IAsimovEvent *this)
{
  char *v1; // rbx
  unsigned int v2; // edi
  __int64 v3; // rdx
  int v4; // esi
  unsigned __int64 v5; // rax
  unsigned int i; // r11d
  __int64 v7; // r10
  wchar_t *v8; // r9
  signed __int64 v9; // r9
  __int64 v10; // r8
  unsigned int v11; // esi
  __int64 v12; // r9
  int v13; // r14d
  __int64 v14; // rax
  unsigned int j; // r11d
  __int64 v16; // r10
  wchar_t *v17; // r8
  signed __int64 v18; // r8
  __int64 v19; // rdx
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // rdx
  unsigned int *v23; // rax
  __int64 v24; // rax
  bool v25; // zf
  __int64 v26; // rcx
  __int64 v27; // rdx
  unsigned int *v28; // rax
  __int64 v29; // rax
  int v30; // [rsp+20h] [rbp-29h]
  int v31[4]; // [rsp+40h] [rbp-9h] BYREF
  __int64 v32[2]; // [rsp+50h] [rbp+7h] BYREF
  int v33[4]; // [rsp+60h] [rbp+17h] BYREF
  __int128 v34; // [rsp+70h] [rbp+27h] BYREF
  __int128 v35; // [rsp+80h] [rbp+37h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+5Fh]

  v1 = (char *)this + 8;
  v2 = 0;
  if ( *((_DWORD *)this + 4) )
  {
    v3 = *(_QWORD *)v1;
    if ( *(_BYTE *)(*(_QWORD *)v1 + 7LL) >= 0xFEu )
    {
      v4 = *(_DWORD *)(v3 + 8);
      v5 = (2 * (unsigned __int64)(*(_DWORD *)(v3 + 4) & 0xFFFFFF) + 15) >> 2;
      if ( (_DWORD)v5 != v4 )
      {
        for ( i = *(_DWORD *)(v3 + 4LL * (unsigned int)v5); ; i = *(_DWORD *)v7 )
        {
          v7 = v3 + 4LL * i;
          if ( *(_BYTE *)(v7 + 7) != 0xFD )
          {
            v8 = (wchar_t *)(v7 + 12);
            if ( (*(_DWORD *)(v7 + 4) & 0xFFFFFF) == 1LL )
            {
              if ( v8 == L"a" )
              {
LABEL_11:
                v2 = i;
                break;
              }
              v9 = (char *)v8 - (char *)L"a";
              v10 = 0LL;
              while ( *(wchar_t *)((char *)L"a" + v9 + v10 * 2) == aA_0[v10] )
              {
                if ( ++v10 == 1 )
                  goto LABEL_11;
              }
            }
          }
          if ( i == v4 )
            break;
        }
      }
    }
  }
  *(_QWORD *)v31 = (char *)this + 8;
  v31[2] = v2;
  v35 = *(_OWORD *)v31;
  if ( !v2 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x2B2,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\iasimovevent.cpp",
      (const char *)0xD,
      v30);
    __debugbreak();
  }
  v11 = 0;
  if ( *((_DWORD *)this + 4) )
  {
    v12 = *(_QWORD *)v1;
    if ( *(_BYTE *)(*(_QWORD *)v1 + 4LL * v2 + 7) >= 0xFEu )
    {
      v13 = *(_DWORD *)(v12 + 4LL * v2 + 8);
      v14 = v2 + (unsigned int)((2 * (unsigned __int64)(*(_DWORD *)(v12 + 4LL * v2 + 4) & 0xFFFFFF) + 15) >> 2);
      if ( (_DWORD)v14 != v13 )
      {
        for ( j = *(_DWORD *)(v12 + 4 * v14); ; j = *(_DWORD *)v16 )
        {
          v16 = v12 + 4LL * j;
          if ( *(_BYTE *)(v16 + 7) != 0xFD )
          {
            v17 = (wchar_t *)(v16 + 12);
            if ( (*(_DWORD *)(v16 + 4) & 0xFFFFFF) == 3LL )
            {
              if ( v17 == L"ext" )
              {
LABEL_23:
                v11 = j;
                break;
              }
              v18 = (char *)v17 - (char *)L"ext";
              v19 = 0LL;
              while ( *(wchar_t *)((char *)L"ext" + v18 + v19 * 2) == aExt[v19] )
              {
                if ( ++v19 == 3 )
                  goto LABEL_23;
              }
            }
          }
          if ( j == v13 )
            break;
        }
      }
    }
  }
  *(_QWORD *)v31 = (char *)this + 8;
  v31[2] = v11;
  v34 = *(_OWORD *)v31;
  if ( !v11 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x2B8,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\iasimovevent.cpp",
      (const char *)0xD,
      v30);
    JUMPOUT(0x1800B6538LL);
  }
  *(_QWORD *)v31 = (char *)this + 8;
  v31[2] = 0;
  v32[0] = (__int64)L"ext";
  v32[1] = 3LL;
  JsonBuilder::AddValue((int)v1, (int)v33, 1, (int)v31, (__int64)v32, 255, 0, 0LL);
  JsonBuilder::Splice<JsonBuilder::PredicateTrue>(v1, v20, &v34, v33);
  v21 = 4LL * v11;
  *(_BYTE *)(v21 + *(_QWORD *)v1 + 7) = -3;
  v22 = *(_QWORD *)v1;
  v23 = (unsigned int *)(v21 + *(_QWORD *)v1);
  do
  {
    v24 = *v23;
    v25 = *(_BYTE *)(v22 + 4 * v24 + 7) == 0xFD;
    v23 = (unsigned int *)(v22 + 4 * v24);
  }
  while ( v25 );
  v32[0] = (__int64)v1;
  LODWORD(v32[1]) = 0;
  v34 = *(_OWORD *)v32;
  JsonBuilder::Splice<JsonBuilder::PredicateTrue>(v1, v22, &v35, &v34);
  v26 = 4LL * v2;
  *(_BYTE *)(v26 + *(_QWORD *)v1 + 7) = -3;
  v27 = *(_QWORD *)v1;
  v28 = (unsigned int *)(v26 + *(_QWORD *)v1);
  do
  {
    v29 = *v28;
    v25 = *(_BYTE *)(v27 + 4 * v29 + 7) == 0xFD;
    v28 = (unsigned int *)(v27 + 4 * v29);
  }
  while ( v25 );
}
