/*
 * XREFs of ?_ShrinkInfiniteDimensionEdges@CCellArrayManager@@AEBAJAEBV?$ComPtr@UICellArray@@@WRL@Microsoft@@PEA_N@Z @ 0x1805CC760
 * Callers:
 *     ?GetLayoutBoundsWithoutItem@CCellArrayManager@@UEAAJAEBU_GUID@@PEAUtagRECT@@@Z @ 0x1805CB710 (-GetLayoutBoundsWithoutItem@CCellArrayManager@@UEAAJAEBU_GUID@@PEAUtagRECT@@@Z.c)
 *     ?_ShrinkInfiniteDimensionEdges@CCellArrayManager@@AEAAJXZ @ 0x1805CC6DC (-_ShrinkInfiniteDimensionEdges@CCellArrayManager@@AEAAJXZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ??8Geometry@@YA_NAEBUCRect@0@0@Z @ 0x1805C4020 (--8Geometry@@YA_NAEBUCRect@0@0@Z.c)
 */

__int64 __fastcall CCellArrayManager::_ShrinkInfiniteDimensionEdges(__int64 a1, _QWORD *a2, _BYTE *a3)
{
  __int64 v3; // rdi
  _QWORD *v5; // rsi
  int v6; // r12d
  __m128i v7; // xmm0
  __int32 v8; // r13d
  __m128i v9; // xmm0
  int v10; // r14d
  signed int v11; // r15d
  bool i; // cc
  __int64 *v13; // rax
  __int64 v14; // rcx
  signed int v15; // r8d
  int v16; // r12d
  signed int v17; // edx
  signed int v18; // r14d
  __int32 v19; // eax
  char v20; // r9
  unsigned __int32 v21; // r15d
  __int64 *v22; // rax
  __int64 v23; // rcx
  int v24; // r8d
  char v26; // [rsp+20h] [rbp-49h]
  char Args; // [rsp+21h] [rbp-48h]
  int v29; // [rsp+30h] [rbp-39h]
  DWORD Status[4]; // [rsp+38h] [rbp-31h] BYREF
  __int64 v31; // [rsp+48h] [rbp-21h]
  PPROG_INVOKE_SETTING pInvokeSetting; // [rsp+50h] [rbp-19h]
  _BYTE *v33; // [rsp+58h] [rbp-11h]
  _DWORD v34[4]; // [rsp+60h] [rbp-9h] BYREF
  _BYTE v35[16]; // [rsp+70h] [rbp+7h] BYREF

  v3 = *a2;
  v33 = a3;
  v5 = a2;
  Args = 0;
  v6 = 1;
  v26 = 0;
  v7 = *(__m128i *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 40LL))(v3);
  *a3 = 0;
  *(__m128i *)Status = v7;
  v8 = v7.m128i_i32[0];
  v9 = _mm_srli_si128(v7, 8);
  v31 = v9.m128i_i64[0];
  v29 = _mm_cvtsi128_si32(v9);
  pInvokeSetting = (PPROG_INVOKE_SETTING)HIDWORD(v9.m128i_i64[0]);
  v10 = v29;
  do
  {
    if ( v10 <= v8 )
      break;
    v11 = Status[1];
    for ( i = (signed int)Status[1] < (signed int)Status[3]; i; i = v11 < (signed int)Status[3] )
    {
      v13 = (__int64 *)(*(__int64 (__fastcall **)(_QWORD, _BYTE *, _QWORD, _QWORD))(*(_QWORD *)*v5 + 32LL))(
                         *v5,
                         v35,
                         (unsigned int)(v10 - 1),
                         (unsigned int)v11);
      v14 = *v13;
      if ( !*v13 )
        v14 = v13[1];
      v5 = a2;
      if ( v14 )
      {
        v6 = 0;
        v29 = v10;
        v26 = 1;
        break;
      }
      ++v11;
    }
    --v10;
  }
  while ( v6 );
  v15 = (int)pInvokeSetting;
  v16 = 1;
  v17 = Status[1];
  v18 = (int)pInvokeSetting;
  v19 = v31;
  v20 = 0;
  do
  {
    if ( v18 <= v17 )
      break;
    v21 = v8;
    if ( v8 < v19 )
    {
      while ( 1 )
      {
        v22 = (__int64 *)(*(__int64 (__fastcall **)(_QWORD, _BYTE *, _QWORD, _QWORD))(*(_QWORD *)*v5 + 32LL))(
                           *v5,
                           v35,
                           v21,
                           (unsigned int)(v18 - 1));
        v23 = *v22;
        if ( !*v22 )
          v23 = v22[1];
        v19 = v31;
        if ( v23 )
        {
          v15 = v18;
          v20 = 1;
          pInvokeSetting = (PPROG_INVOKE_SETTING)(unsigned int)v18;
          v16 = 0;
          Args = 1;
          goto LABEL_21;
        }
        if ( (int)++v21 >= (int)v31 )
          break;
        v5 = a2;
      }
      v15 = (int)pInvokeSetting;
      v20 = Args;
LABEL_21:
      v17 = Status[1];
    }
    v5 = a2;
    --v18;
  }
  while ( v16 );
  v34[1] = v17;
  v34[0] = v8;
  v34[2] = v26 != 0 ? v29 : 0;
  v34[3] = v20 != 0 ? v15 : 0;
  if ( !Geometry::operator==(Status, v34) )
  {
    v24 = (*(__int64 (__fastcall **)(_QWORD, _DWORD *))(*(_QWORD *)*a2 + 80LL))(*a2, v34);
    if ( v24 >= 0 )
      *v33 = 1;
  }
  return (unsigned int)v24;
}
