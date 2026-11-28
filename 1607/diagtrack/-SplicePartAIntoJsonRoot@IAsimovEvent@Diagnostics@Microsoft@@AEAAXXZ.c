/*
 * XREFs of ?SplicePartAIntoJsonRoot@IAsimovEvent@Diagnostics@Microsoft@@AEAAXXZ @ 0x18002B1A0
 * Callers:
 *     ?Render@IAsimovEvent@Diagnostics@Microsoft@@QEAA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAVCAsimovSharedPartAState@23@@Z @ 0x18002AEB0 (-Render@IAsimovEvent@Diagnostics@Microsoft@@QEAA-AV-$basic_string@DU-$char_traits@D@std@@V-$allo.c)
 * Callees:
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x18001B390 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 *     ??$Splice@UPredicateTrue@JsonBuilder@@@JsonBuilder@@AEAAX_NAEBVJsonConstIterator@@1$$QEAUPredicateTrue@0@@Z @ 0x18001B6D0 (--$Splice@UPredicateTrue@JsonBuilder@@@JsonBuilder@@AEAAX_NAEBVJsonConstIterator@@1$$QEAUPredica.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180040214 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

void __fastcall Microsoft::Diagnostics::IAsimovEvent::SplicePartAIntoJsonRoot(
        Microsoft::Diagnostics::IAsimovEvent *this)
{
  void **v1; // rbx
  unsigned int v2; // edi
  _DWORD *v3; // rdx
  int v4; // esi
  unsigned __int64 v5; // rax
  unsigned int i; // r11d
  char *v7; // r10
  __int64 v8; // r8
  unsigned int v9; // esi
  _DWORD *v10; // r9
  int v11; // r14d
  __int64 v12; // rax
  unsigned int j; // r11d
  char *v14; // r10
  __int64 v15; // rdx
  char v16; // dl
  __int64 v17; // rcx
  _BYTE *v18; // rdx
  unsigned int *v19; // rax
  __int64 v20; // rax
  bool v21; // zf
  __int64 v22; // rcx
  _BYTE *v23; // rdx
  unsigned int *v24; // rax
  __int64 v25; // rax
  int v26; // [rsp+20h] [rbp-29h]
  int v27[4]; // [rsp+40h] [rbp-9h] BYREF
  __int64 v28[2]; // [rsp+50h] [rbp+7h] BYREF
  __int128 v29; // [rsp+60h] [rbp+17h] BYREF
  __int128 v30; // [rsp+70h] [rbp+27h] BYREF
  __int128 v31; // [rsp+80h] [rbp+37h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+5Fh]

  v1 = (void **)((char *)this + 8);
  v2 = 0;
  if ( *((_DWORD *)this + 4) )
  {
    v3 = *v1;
    if ( *((_BYTE *)*v1 + 7) >= 0xFEu )
    {
      v4 = v3[2];
      v5 = (2 * (unsigned __int64)(v3[1] & 0xFFFFFF) + 15) >> 2;
      if ( (_DWORD)v5 != v4 )
      {
        for ( i = v3[(unsigned int)v5]; ; i = *(_DWORD *)v7 )
        {
          v7 = (char *)&v3[i];
          if ( v7[7] != -3 && (*((_DWORD *)v7 + 1) & 0xFFFFFF) == 1 )
          {
            if ( v7 + 12 == (char *)L"a" )
            {
LABEL_11:
              v2 = i;
              break;
            }
            v8 = 0LL;
            while ( *(_WORD *)&v7[v8 * 2 + 12] == aA[v8] )
            {
              if ( ++v8 == 1 )
                goto LABEL_11;
            }
          }
          if ( i == v4 )
            break;
        }
      }
    }
  }
  *(_QWORD *)v27 = (char *)this + 8;
  v27[2] = v2;
  v31 = *(_OWORD *)v27;
  if ( !v2 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x1CE,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\iasimovevent.cpp",
      (const char *)0xD,
      v26);
    __debugbreak();
  }
  v9 = 0;
  if ( *((_DWORD *)this + 4) )
  {
    v10 = *v1;
    if ( *((_BYTE *)*v1 + 4 * v2 + 7) >= 0xFEu )
    {
      v11 = v10[v2 + 2];
      v12 = v2 + (unsigned int)((2 * (unsigned __int64)(v10[v2 + 1] & 0xFFFFFF) + 15) >> 2);
      if ( (_DWORD)v12 != v11 )
      {
        for ( j = v10[v12]; ; j = *(_DWORD *)v14 )
        {
          v14 = (char *)&v10[j];
          if ( v14[7] != -3 && (*((_DWORD *)v14 + 1) & 0xFFFFFF) == 3 )
          {
            if ( v14 + 12 == (char *)L"ext" )
            {
LABEL_23:
              v9 = j;
              break;
            }
            v15 = 0LL;
            while ( *(_WORD *)&v14[v15 * 2 + 12] == aExt[v15] )
            {
              if ( ++v15 == 3 )
                goto LABEL_23;
            }
          }
          if ( j == v11 )
            break;
        }
      }
    }
  }
  *(_QWORD *)v27 = (char *)this + 8;
  v27[2] = v9;
  v30 = *(_OWORD *)v27;
  if ( !v9 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x1D4,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\iasimovevent.cpp",
      (const char *)0xD,
      v26);
    __debugbreak();
  }
  *(_QWORD *)v27 = (char *)this + 8;
  v27[2] = 0;
  v28[0] = (__int64)L"ext";
  v28[1] = 3LL;
  JsonBuilder::AddValue(v1, &v29, 1, (__int64)v27, (char **)v28, 0xFFu, 0, 0LL);
  JsonBuilder::Splice<JsonBuilder::PredicateTrue>((__int64 *)v1, v16, (__int64)&v30, (__int64)&v29);
  v17 = 4LL * v9;
  *((_BYTE *)*v1 + v17 + 7) = -3;
  v18 = *v1;
  v19 = (unsigned int *)((char *)*v1 + v17);
  do
  {
    v20 = *v19;
    v21 = v18[4 * v20 + 7] == 0xFD;
    v19 = (unsigned int *)&v18[4 * v20];
  }
  while ( v21 );
  v28[0] = (__int64)v1;
  LODWORD(v28[1]) = 0;
  v30 = *(_OWORD *)v28;
  JsonBuilder::Splice<JsonBuilder::PredicateTrue>((__int64 *)v1, (char)v18, (__int64)&v31, (__int64)&v30);
  v22 = 4LL * v2;
  *((_BYTE *)*v1 + v22 + 7) = -3;
  v23 = *v1;
  v24 = (unsigned int *)((char *)*v1 + v22);
  do
  {
    v25 = *v24;
    v21 = v23[4 * v25 + 7] == 0xFD;
    v24 = (unsigned int *)&v23[4 * v25];
  }
  while ( v21 );
}
