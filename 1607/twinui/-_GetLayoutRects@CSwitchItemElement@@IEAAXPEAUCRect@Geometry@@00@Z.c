/*
 * XREFs of ?_GetLayoutRects@CSwitchItemElement@@IEAAXPEAUCRect@Geometry@@00@Z @ 0x1800120F4
 * Callers:
 *     ?GetThumbnailLocation@CSwitchItemElement@@UEAA?AUCRect@Geometry@@XZ @ 0x180011D70 (-GetThumbnailLocation@CSwitchItemElement@@UEAA-AUCRect@Geometry@@XZ.c)
 *     ?HitTest@CSwitchItemElement@@UEAA_NAEBUCPoint@Geometry@@@Z @ 0x18042D490 (-HitTest@CSwitchItemElement@@UEAA_NAEBUCPoint@Geometry@@@Z.c)
 * Callees:
 *     ?_CalcThumbnailRect@CSwitchItemElement@@IEAA?AUCRect@Geometry@@AEBU23@@Z @ 0x180012018 (-_CalcThumbnailRect@CSwitchItemElement@@IEAA-AUCRect@Geometry@@AEBU23@@Z.c)
 *     ?IsBiDiLocale@@YAHK@Z @ 0x1800CE8C0 (-IsBiDiLocale@@YAHK@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     GetThreadUILanguage_0 @ 0x1801CEAD2 (GetThreadUILanguage_0.c)
 */

void __fastcall CSwitchItemElement::_GetLayoutRects(
        CSwitchItemElement *this,
        struct Geometry::CRect *a2,
        struct Geometry::CRect *a3,
        struct Geometry::CRect *a4)
{
  int v5; // ebx
  int v8; // edx
  __int32 v10; // eax
  __int32 v11; // edi
  __int32 v12; // edi
  __int128 v13; // xmm0
  __int32 v14; // r13d
  __int32 v15; // esi
  int v16; // ecx
  int v17; // edx
  bool v18; // zf
  LANGID ThreadUILanguage_0; // ax
  __int32 v20; // ecx
  int v21; // esi
  __int32 v22; // ebx
  __int32 v23; // eax
  __m256i v24; // [rsp+20h] [rbp-58h] BYREF
  __int128 v25; // [rsp+40h] [rbp-38h]
  __int128 v26; // [rsp+50h] [rbp-28h] BYREF

  v5 = *((_DWORD *)this + 14) - *((_DWORD *)this + 12);
  v8 = *((_DWORD *)this + 81);
  v24.m256i_i32[7] = *((_DWORD *)this + 15) - *((_DWORD *)this + 13);
  v10 = *((_DWORD *)this + 88);
  v24.m256i_i64[2] = 0LL;
  v24.m256i_i32[6] = v5;
  v11 = v5 - *((_DWORD *)this + 89);
  v24.m256i_i32[0] = v10;
  v24.m256i_i32[1] = *((_DWORD *)this + 90);
  *(__int64 *)((char *)&v24.m256i_i64[1] + 4) = (unsigned int)(v24.m256i_i32[7] - *((_DWORD *)this + 91));
  v24.m256i_i32[2] = v11;
  v12 = v11 - *((_DWORD *)this + 103);
  v13 = *(_OWORD *)v24.m256i_i8;
  v14 = v12 - *((_DWORD *)this + 106);
  v24.m256i_i32[1] += *((_DWORD *)this + 104);
  v24.m256i_i32[3] = *((_DWORD *)this + 107) + v24.m256i_i32[1];
  v25 = v13;
  v15 = DWORD2(v13);
  v16 = *((_DWORD *)this + 94) + DWORD1(v13);
  v17 = v16 + v8;
  v26 = v13;
  v18 = *((_QWORD *)this + 73) == 0LL;
  HIDWORD(v25) = v17;
  if ( !v18 )
    v15 = v14;
  *(_QWORD *)((char *)&v25 + 4) = __PAIR64__(v15, v16);
  DWORD1(v26) = *((_DWORD *)this + 95) + v17;
  v24.m256i_i32[2] = v12;
  v24.m256i_i32[0] = v14;
  CSwitchItemElement::_CalcThumbnailRect((__int64)this, &v24.m256i_i32[4], (int *)&v26);
  ThreadUILanguage_0 = GetThreadUILanguage_0();
  if ( (unsigned int)IsBiDiLocale(ThreadUILanguage_0) )
  {
    v24.m256i_i32[0] = v5 - v12;
    v20 = v5 - v15;
    v24.m256i_i32[2] = v5 - v14;
    v21 = v5 - v25;
    LODWORD(v25) = v20;
    v22 = v5 - v24.m256i_i32[6];
    DWORD2(v25) = v21;
    v23 = v22 - v24.m256i_i32[4];
    v24.m256i_i32[4] = v22;
    v24.m256i_i32[6] += v23;
  }
  if ( a2 )
    *(_OWORD *)a2 = *(_OWORD *)v24.m256i_i8;
  if ( a3 )
    *(_OWORD *)a3 = v25;
  if ( a4 )
    *(_OWORD *)a4 = *(_OWORD *)&v24.m256i_u64[2];
}
