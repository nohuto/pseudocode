/*
 * XREFs of ?GetPropertyFromSelector@ITriggerInst@Diagnostics@Microsoft@@AEBA?AVJsonConstIterator@@V4@AEBVPropertySelector@23@@Z @ 0x180157800
 * Callers:
 *     ?GetPropertyFromSelector@ITriggerInst@Diagnostics@Microsoft@@QEBA?AVJsonConstIterator@@AEBVPropertySelector@23@@Z @ 0x180157B20 (-GetPropertyFromSelector@ITriggerInst@Diagnostics@Microsoft@@QEBA-AVJsonConstIterator@@AEBVPrope.c)
 * Callees:
 *     ?NextIndex@JsonBuilder@@AEBAII@Z @ 0x18004D1D0 (-NextIndex@JsonBuilder@@AEBAII@Z.c)
 *     ??$find@$$V@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV1@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@@Z @ 0x1800DDE30 (--$find@$$V@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV1@AEBV-$basic_string_view@GU-$char_traits.c)
 */

__int64 __fastcall Microsoft::Diagnostics::ITriggerInst::GetPropertyFromSelector(
        __int64 a1,
        __int64 a2,
        __int128 *a3,
        _QWORD *a4)
{
  _QWORD *v5; // r15
  unsigned __int64 v8; // rsi
  bool v9; // cf
  __int64 v10; // r9
  _WORD *v11; // rdx
  __int64 v12; // rcx
  const WCHAR *v13; // r8
  int v14; // r10d
  int v15; // r12d
  __int128 v16; // xmm1
  unsigned __int64 v17; // r14
  unsigned int v18; // ecx
  __int64 v19; // r8
  _QWORD *v20; // r8
  __int64 v21; // rax
  JsonBuilder *v22; // r15
  __int64 v23; // r13
  __int64 v24; // r9
  int v25; // r14d
  __int64 v26; // r11
  unsigned int *v27; // rdx
  __int64 v28; // rdx
  unsigned int *v29; // r10
  __int64 v30; // rdx
  unsigned int *v31; // rcx
  __int64 v32; // r11
  __int64 v33; // rcx
  unsigned int *v34; // r8
  __int64 v35; // r10
  unsigned __int64 v36; // r11
  int v37; // r8d
  unsigned __int64 v39; // [rsp+20h] [rbp-88h]
  __int64 v40; // [rsp+28h] [rbp-80h]
  JsonBuilder *v41[2]; // [rsp+30h] [rbp-78h] BYREF
  __int128 v42; // [rsp+40h] [rbp-68h]
  __int128 v43; // [rsp+50h] [rbp-58h] BYREF
  char v44[16]; // [rsp+60h] [rbp-48h] BYREF
  int v45; // [rsp+C0h] [rbp+18h]

  v5 = a4;
  v8 = (a4[1] - *a4) / 40LL;
  v9 = *(_QWORD *)(*a4 + 40 * v8 - 16) < 8uLL;
  v10 = *a4 + 40 * v8;
  if ( v9 )
    v11 = (_WORD *)(v10 - 40);
  else
    v11 = *(_WORD **)(v10 - 40);
  if ( *(_QWORD *)(v10 - 24) == 1LL )
  {
    v12 = 1LL;
    v13 = L"*";
    while ( *v11 == *v13 )
    {
      ++v11;
      ++v13;
      if ( !--v12 )
      {
        --v8;
        v45 = 1;
        v14 = 1;
        v15 = 0;
        goto LABEL_11;
      }
    }
  }
  v14 = 0;
  v45 = 0;
  v15 = 0;
  if ( *(_QWORD *)(v10 - 8) == -2LL )
  {
    --v8;
    v45 = 0;
    v15 = 1;
  }
LABEL_11:
  v16 = *a3;
  v17 = 0LL;
  *(_OWORD *)v41 = v16;
  v18 = DWORD2(v16);
  v39 = 0LL;
  if ( v8 )
  {
    v19 = 0LL;
    v40 = 0LL;
    while ( 1 )
    {
      v20 = (_QWORD *)(*v5 + v19);
      if ( v20[2] )
      {
        if ( *(_BYTE *)(*(_QWORD *)v41[0] + 4LL * v18 + 7) != 0xFF )
          goto LABEL_42;
        v21 = v20[2];
        if ( v20[3] >= 8uLL )
          v20 = (_QWORD *)*v20;
        *(_QWORD *)&v43 = v20;
        *((_QWORD *)&v43 + 1) = v21;
        *(_OWORD *)v41 = *(_OWORD *)JsonBuilder::find<>((__int64 *)(a1 + 8), (__int64)v44, (__int64)v41, &v43);
        v16 = *(_OWORD *)v41;
        v18 = _mm_cvtsi128_si32(_mm_srli_si128(*(__m128i *)v41, 8));
        if ( !v18 )
          goto LABEL_18;
      }
      else if ( v20[4] != -1LL )
      {
        v22 = v41[0];
        v23 = v18;
        v24 = *(_QWORD *)v41[0];
        if ( *(_BYTE *)(*(_QWORD *)v41[0] + 4LL * v18 + 7) != 0xFE )
          goto LABEL_42;
        v25 = *((_DWORD *)v41[0] + 2);
        LODWORD(v26) = 0;
        if ( v25 )
        {
          v27 = (unsigned int *)(v24 + 4LL * *(unsigned int *)(v24 + 4LL * v18 + 8));
          do
          {
            v26 = *v27;
            v27 = (unsigned int *)(v24 + 4 * v26);
          }
          while ( *((_BYTE *)v27 + 7) == 0xFD );
        }
        LODWORD(v28) = 0;
        if ( v25 )
        {
          v29 = (unsigned int *)(v24
                               + 4LL
                               * (v18
                                + (unsigned int)((2 * (unsigned __int64)(*(_DWORD *)(v24 + 4LL * v18 + 4) & 0xFFFFFF)
                                                + 15) >> 2)));
          do
          {
            v28 = *v29;
            v29 = (unsigned int *)(v24 + 4 * v28);
          }
          while ( *((_BYTE *)v29 + 7) == 0xFD );
        }
        if ( (_DWORD)v28 == (_DWORD)v26 )
          goto LABEL_42;
        LODWORD(v30) = 0;
        if ( v25 )
        {
          v31 = (unsigned int *)(v24
                               + 4LL
                               * (v18
                                + (unsigned int)((2 * (unsigned __int64)(*(_DWORD *)(v24 + 4LL * v18 + 4) & 0xFFFFFF)
                                                + 15) >> 2)));
          do
          {
            v30 = *v31;
            v31 = (unsigned int *)(v24 + 4 * v30);
          }
          while ( *((_BYTE *)v31 + 7) == 0xFD );
        }
        v32 = v20[4];
        *(JsonBuilder **)&v42 = v41[0];
        DWORD2(v42) = v30;
        if ( v32 )
        {
          while ( 1 )
          {
            LODWORD(v33) = 0;
            if ( v25 )
            {
              v34 = (unsigned int *)(v24 + 4LL * *(unsigned int *)(v24 + 4 * v23 + 8));
              do
              {
                v33 = *v34;
                v34 = (unsigned int *)(v24 + 4 * v33);
              }
              while ( *((_BYTE *)v34 + 7) == 0xFD );
            }
            if ( (_DWORD)v30 == (_DWORD)v33 )
              break;
            DWORD2(v42) = JsonBuilder::NextIndex(v22, v30);
            LODWORD(v30) = DWORD2(v42);
            if ( v35 + 1 >= v36 )
              goto LABEL_37;
          }
LABEL_42:
          *(_DWORD *)(a2 + 8) = 0;
          *(_QWORD *)a2 = a1 + 8;
          return a2;
        }
LABEL_37:
        v16 = v42;
        v17 = v39;
        v5 = a4;
        *(_OWORD *)v41 = v42;
        v18 = DWORD2(v42);
      }
      ++v17;
      v19 = v40 + 40;
      v39 = v17;
      v40 += 40LL;
      if ( v17 >= v8 )
      {
        v14 = v45;
        break;
      }
    }
  }
  v37 = *(unsigned __int8 *)(*(_QWORD *)v16 + 4LL * v18 + 7);
  if ( v14 != (v37 == 255) || v15 != (v37 == 254) )
    goto LABEL_42;
LABEL_18:
  *(_OWORD *)a2 = v16;
  return a2;
}
