/*
 * XREFs of sub_18002FB98 @ 0x18002FB98
 * Callers:
 *     sub_18002FE10 @ 0x18002FE10 (sub_18002FE10.c)
 *     sub_1803EF300 @ 0x1803EF300 (sub_1803EF300.c)
 * Callees:
 *     sub_18002FABC @ 0x18002FABC (sub_18002FABC.c)
 *     sub_18005CB94 @ 0x18005CB94 (sub_18005CB94.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18002FB98(__int64 a1, _OWORD *a2, _OWORD *a3, _OWORD *a4)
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
  LANGID ThreadUILanguage; // ax
  __int64 result; // rax
  __int32 v21; // ecx
  int v22; // esi
  __int32 v23; // ebx
  __m256i v24; // [rsp+20h] [rbp-58h] BYREF
  __int128 v25; // [rsp+40h] [rbp-38h]
  __int128 v26; // [rsp+50h] [rbp-28h] BYREF

  v5 = *(_DWORD *)(a1 + 56) - *(_DWORD *)(a1 + 48);
  v8 = *(_DWORD *)(a1 + 324);
  v24.m256i_i32[7] = *(_DWORD *)(a1 + 60) - *(_DWORD *)(a1 + 52);
  v10 = *(_DWORD *)(a1 + 352);
  v24.m256i_i64[2] = 0LL;
  v24.m256i_i32[6] = v5;
  v11 = v5 - *(_DWORD *)(a1 + 356);
  v24.m256i_i32[0] = v10;
  v24.m256i_i32[1] = *(_DWORD *)(a1 + 360);
  *(__int64 *)((char *)&v24.m256i_i64[1] + 4) = (unsigned int)(v24.m256i_i32[7] - *(_DWORD *)(a1 + 364));
  v24.m256i_i32[2] = v11;
  v12 = v11 - *(_DWORD *)(a1 + 412);
  v13 = *(_OWORD *)v24.m256i_i8;
  v14 = v12 - *(_DWORD *)(a1 + 424);
  v24.m256i_i32[1] += *(_DWORD *)(a1 + 416);
  v24.m256i_i32[3] = *(_DWORD *)(a1 + 428) + v24.m256i_i32[1];
  v25 = v13;
  v15 = DWORD2(v13);
  v16 = *(_DWORD *)(a1 + 376) + DWORD1(v13);
  v17 = v16 + v8;
  v26 = v13;
  v18 = *(_QWORD *)(a1 + 584) == 0LL;
  HIDWORD(v25) = v17;
  if ( !v18 )
    v15 = v14;
  *(_QWORD *)((char *)&v25 + 4) = __PAIR64__(v15, v16);
  DWORD1(v26) = *(_DWORD *)(a1 + 380) + v17;
  v24.m256i_i32[2] = v12;
  v24.m256i_i32[0] = v14;
  sub_18002FABC(a1, &v24.m256i_i32[4], (int *)&v26);
  ThreadUILanguage = GetThreadUILanguage();
  result = sub_18005CB94(ThreadUILanguage);
  if ( (_DWORD)result )
  {
    v24.m256i_i32[0] = v5 - v12;
    v21 = v5 - v15;
    v24.m256i_i32[2] = v5 - v14;
    v22 = v5 - v25;
    LODWORD(v25) = v21;
    v23 = v5 - v24.m256i_i32[6];
    DWORD2(v25) = v22;
    result = (unsigned int)(v23 - v24.m256i_i32[4]);
    v24.m256i_i32[4] = v23;
    v24.m256i_i32[6] += result;
  }
  if ( a2 )
    *a2 = *(_OWORD *)v24.m256i_i8;
  if ( a3 )
    *a3 = v25;
  if ( a4 )
    *a4 = *(_OWORD *)&v24.m256i_u64[2];
  return result;
}
