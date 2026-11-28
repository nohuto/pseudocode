/*
 * XREFs of sub_18033443C @ 0x18033443C
 * Callers:
 *     sub_180334B10 @ 0x180334B10 (sub_180334B10.c)
 * Callees:
 *     sub_18004C034 @ 0x18004C034 (sub_18004C034.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180398488 @ 0x180398488 (sub_180398488.c)
 */

__int64 __fastcall sub_18033443C(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  int v5; // ebx
  __int64 v6; // rdi
  __int64 v7; // rcx
  int v8; // xmm1_4
  unsigned int v9; // eax
  float v10; // xmm2_4
  float v11; // xmm0_4
  float v12; // xmm1_4
  float v13; // xmm0_4
  float v14; // xmm1_4
  __int128 v16; // [rsp+20h] [rbp-28h] BYREF
  __int128 v17; // [rsp+30h] [rbp-18h] BYREF

  v2 = *(_QWORD *)(a1 + 208);
  v16 = 0LL;
  v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int128 *))(*(_QWORD *)v2 + 568LL))(
         v2,
         *(_QWORD *)(a1 + 248),
         *(unsigned int *)(a1 + 256),
         &v16);
  if ( v5 >= 0 )
  {
    v6 = *(_QWORD *)(a1 + 208);
    v17 = 0LL;
    v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int128 *))(*(_QWORD *)v6 + 576LL))(
           v6,
           *(_QWORD *)(a1 + 248),
           *(unsigned int *)(a1 + 256),
           &v17);
    if ( v5 >= 0 )
    {
      v8 = HIDWORD(v17);
      *(_OWORD *)a2 = v16;
      *(_DWORD *)(a2 + 12) = v8;
      if ( *(_DWORD *)(a1 + 272) == 2 )
      {
        v9 = sub_18004C034(v7, 0);
        v10 = 0.0;
        v11 = (float)((float)(int)sub_180398488(2LL, v9, *(unsigned int *)(a1 + 276)) * 0.93000001) - 1.0;
        if ( v11 >= 0.0 )
          v10 = v11;
        v12 = v10 + *(float *)(a2 + 4);
        *(float *)a2 = v10 + *(float *)a2;
        v13 = *(float *)(a2 + 8);
        *(float *)(a2 + 4) = v12;
        v14 = *(float *)(a2 + 12) - v10;
        *(float *)(a2 + 8) = v13 - v10;
        *(float *)(a2 + 12) = v14;
      }
    }
  }
  return (unsigned int)v5;
}
