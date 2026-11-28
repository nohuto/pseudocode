/*
 * XREFs of ?GetPropertyFromSelector@ITriggerInst@Diagnostics@Microsoft@@AEBA?AVJsonConstIterator@@V4@AEBVPropertySelector@23@@Z @ 0x18012A638
 * Callers:
 *     ?GetPropertyFromSelector@ITriggerInst@Diagnostics@Microsoft@@QEBA?AVJsonConstIterator@@AEBVPropertySelector@23@@Z @ 0x18012A940 (-GetPropertyFromSelector@ITriggerInst@Diagnostics@Microsoft@@QEBA-AVJsonConstIterator@@AEBVPrope.c)
 * Callees:
 *     ??$find@$$V@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV1@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@@Z @ 0x1800AFD38 (--$find@$$V@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV1@AEBV-$basic_string_view@GU-$char_traits.c)
 *     ?CanIterateOver@JsonBuilder@@AEBA_NAEBVJsonConstIterator@@@Z @ 0x1801576A8 (-CanIterateOver@JsonBuilder@@AEBA_NAEBVJsonConstIterator@@@Z.c)
 *     ?NextIndex@JsonBuilder@@AEBAII@Z @ 0x180157B24 (-NextIndex@JsonBuilder@@AEBAII@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::ITriggerInst::GetPropertyFromSelector(
        __int64 a1,
        __int64 a2,
        __int128 *a3,
        _QWORD *a4)
{
  char v5; // r14
  char v7; // r10
  _QWORD *v8; // r12
  unsigned __int64 v10; // rdi
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v13; // r9
  const WCHAR *v14; // rcx
  __int64 v15; // r8
  __int128 v16; // xmm1
  unsigned __int64 v17; // r15
  unsigned int v18; // r9d
  __int64 v19; // r8
  _QWORD *v20; // r10
  __int64 v21; // r8
  __int64 v22; // r12
  __int64 v23; // r13
  unsigned int Index; // ebp
  JsonBuilder *v25; // rcx
  int v26; // r9d
  __int64 v27; // r10
  JsonBuilder *v28; // r11
  bool CanIterateOver; // r14
  unsigned int v30; // eax
  unsigned int v31; // ebp
  __int64 v32; // r10
  unsigned int v33; // eax
  __int64 v34; // r9
  unsigned __int64 v35; // r10
  int v36; // r8d
  char v38; // [rsp+20h] [rbp-88h]
  __int64 v39; // [rsp+28h] [rbp-80h]
  JsonBuilder *v40[2]; // [rsp+30h] [rbp-78h] BYREF
  __int128 v41; // [rsp+40h] [rbp-68h]
  _QWORD v42[2]; // [rsp+50h] [rbp-58h] BYREF
  char v43[72]; // [rsp+60h] [rbp-48h] BYREF
  char v44; // [rsp+C0h] [rbp+18h]

  v5 = 0;
  v38 = 0;
  v7 = 0;
  v8 = a4;
  v44 = 0;
  v10 = (a4[1] - *a4) / 40LL;
  v11 = *a4 + 40 * v10;
  v12 = v11 - 40;
  if ( *(_QWORD *)(v11 - 16) >= 8uLL )
    v12 = *(_QWORD *)(v11 - 40);
  if ( *(_QWORD *)(v11 - 24) == 1LL )
  {
    v13 = 1LL;
    v14 = L"*";
    v15 = v12 - (_QWORD)L"*";
    while ( *(const WCHAR *)((char *)v14 + v15) == *v14 )
    {
      ++v14;
      if ( !--v13 )
      {
        v5 = 1;
        v38 = 1;
        goto LABEL_10;
      }
    }
  }
  if ( *(_QWORD *)(v11 - 8) == -2LL )
  {
    v7 = 1;
    v44 = 1;
LABEL_10:
    --v10;
  }
  v16 = *a3;
  v17 = 0LL;
  *(_OWORD *)v40 = *a3;
  v18 = (unsigned int)v40[1];
  if ( v10 )
  {
    v19 = 0LL;
    v39 = 0LL;
    while ( 1 )
    {
      v20 = (_QWORD *)(v19 + *v8);
      v21 = v20[2];
      if ( v21 )
      {
        if ( *(_BYTE *)(*(_QWORD *)v40[0] + 4LL * v18 + 7) != 0xFF )
          goto LABEL_38;
        if ( v20[3] >= 8uLL )
          v20 = (_QWORD *)*v20;
        v42[1] = v21;
        v42[0] = v20;
        *(_OWORD *)v40 = *(_OWORD *)JsonBuilder::find<>(a1 + 8, (__int64)v43, (__int64)v40, (__int64)v42);
        v16 = *(_OWORD *)v40;
        v18 = _mm_cvtsi128_si32(_mm_srli_si128(*(__m128i *)v40, 8));
        if ( !v18 )
          goto LABEL_41;
      }
      else if ( v20[4] != -1LL )
      {
        v22 = v18;
        v23 = *(_QWORD *)v40[0];
        if ( *(_BYTE *)(*(_QWORD *)v40[0] + 4LL * v18 + 7) != 0xFE )
          goto LABEL_42;
        Index = 0;
        CanIterateOver = JsonBuilder::CanIterateOver(v40[0], (const struct JsonConstIterator *)v40);
        if ( CanIterateOver )
          Index = JsonBuilder::NextIndex(v25, *(_DWORD *)(v23 + 4 * v22 + 8));
        v30 = 0;
        if ( CanIterateOver )
          v30 = JsonBuilder::NextIndex(v28, v26 + ((2 * (*(_DWORD *)(v23 + 4 * v22 + 4) & 0xFFFFFFu) + 15) >> 2));
        if ( v30 == Index )
          goto LABEL_42;
        v31 = 0;
        if ( CanIterateOver )
          v31 = JsonBuilder::NextIndex(v28, v26 + ((2 * (*(_DWORD *)(v23 + 4 * v22 + 4) & 0xFFFFFFu) + 15) >> 2));
        v32 = *(_QWORD *)(v27 + 32);
        *(_QWORD *)&v41 = v28;
        DWORD2(v41) = v31;
        if ( v32 )
        {
          while ( 1 )
          {
            v33 = 0;
            if ( CanIterateOver )
              v33 = JsonBuilder::NextIndex(v28, *(_DWORD *)(v23 + 4 * v22 + 8));
            if ( v31 == v33 )
              break;
            DWORD2(v41) = JsonBuilder::NextIndex(v28, v31);
            v31 = DWORD2(v41);
            if ( v34 + 1 >= v35 )
              goto LABEL_33;
          }
LABEL_42:
          *(_DWORD *)(a2 + 8) = 0;
LABEL_39:
          *(_QWORD *)a2 = a1 + 8;
          return a2;
        }
LABEL_33:
        v16 = v41;
        v8 = a4;
        *(_OWORD *)v40 = v41;
        v18 = DWORD2(v41);
      }
      ++v17;
      v19 = v39 + 40;
      v39 += 40LL;
      if ( v17 >= v10 )
      {
        v7 = v44;
        v5 = v38;
        break;
      }
    }
  }
  v36 = *(unsigned __int8 *)(*(_QWORD *)v16 + 4LL * v18 + 7);
  if ( v5 != (v36 == 255) || v7 != (v36 == 254) )
  {
LABEL_38:
    *(_DWORD *)(a2 + 8) = 0;
    goto LABEL_39;
  }
LABEL_41:
  *(_OWORD *)a2 = v16;
  return a2;
}
