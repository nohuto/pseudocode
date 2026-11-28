/*
 * XREFs of sub_1802C9E80 @ 0x1802C9E80
 * Callers:
 *     sub_180351910 @ 0x180351910 (sub_180351910.c)
 *     sub_180399360 @ 0x180399360 (sub_180399360.c)
 *     sub_1803A2D60 @ 0x1803A2D60 (sub_1803A2D60.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802CA534 @ 0x1802CA534 (sub_1802CA534.c)
 */

ULONGLONG __fastcall sub_1802C9E80(__int64 *a1, __int64 *a2, char a3)
{
  float v5; // xmm8_4
  signed __int64 v6; // rax
  float v7; // xmm6_4
  float v8; // xmm6_4
  signed __int64 v9; // rax
  float v10; // xmm0_4
  __int64 v11; // rax
  ULONGLONG result; // rax
  _BYTE v13[8]; // [rsp+28h] [rbp-19h] BYREF
  void *v14; // [rsp+30h] [rbp-11h]
  __int64 v15; // [rsp+48h] [rbp+7h]
  __int64 v16; // [rsp+50h] [rbp+Fh]
  char v17; // [rsp+58h] [rbp+17h]
  char v18; // [rsp+59h] [rbp+18h]
  __int64 v19; // [rsp+60h] [rbp+1Fh]
  int v20; // [rsp+68h] [rbp+27h]
  __int64 v21; // [rsp+A8h] [rbp+67h] BYREF

  *(__int64 *)((char *)a1 + 60) = *a2;
  *((_BYTE *)a1 + 111) = a3;
  sub_1802CA534();
  if ( !*((_BYTE *)a1 + 50) && *((_BYTE *)a1 + 111) )
  {
    (*(void (__fastcall **)(__int64 *, __int64 *, __int64))(*a1 + 208))(a1, &v21, a1[5]);
    v5 = (float)((HIDWORD(v21) - *((_DWORD *)a1 + 29)) * (HIDWORD(v21) - *((_DWORD *)a1 + 29))
               + (v21 - *((_DWORD *)a1 + 28)) * (v21 - *((_DWORD *)a1 + 28)));
    v6 = GetTickCount64() - *((unsigned int *)a1 + 30);
    v7 = (float)(int)v6;
    if ( v6 < 0 )
      v7 = v7 + 1.8446744e19;
    v8 = v7 * 0.40000001;
    v9 = GetTickCount64() - *((unsigned int *)a1 + 30);
    v10 = (float)(int)v9;
    if ( v9 < 0 )
      v10 = v10 + 1.8446744e19;
    if ( (float)((float)(v10 * 0.40000001) * v8) <= v5
      || (*(unsigned __int8 (__fastcall **)(__int64 *, __int64 *))(*a1 + 216))(a1, a2) )
    {
      *((_BYTE *)a1 + 124) = 1;
    }
    else
    {
      v14 = off_18075D5C0;
      v19 = a1[5];
      v15 = v21;
      v16 = *a2;
      v18 = *((_BYTE *)a1 + 48);
      v11 = *a1;
      v17 = 0;
      v20 = 4;
      (*(void (__fastcall **)(__int64 *, _BYTE *))(v11 + 200))(a1, v13);
    }
    a1[14] = v21;
  }
  result = GetTickCount64();
  *((_DWORD *)a1 + 30) = result;
  return result;
}
