/*
 * XREFs of sub_1805B93A0 @ 0x1805B93A0
 * Callers:
 *     sub_1805BAD80 @ 0x1805BAD80 (sub_1805BAD80.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1805C5E2C @ 0x1805C5E2C (sub_1805C5E2C.c)
 */

__int64 __fastcall sub_1805B93A0(__int64 a1, _QWORD *a2)
{
  _QWORD *v2; // rbp
  float v4; // xmm2_4
  float v5; // xmm1_4
  __int64 v6; // rcx
  int v7; // r9d
  int v8; // r10d
  float v9; // xmm0_4
  int v11; // [rsp+40h] [rbp+8h] BYREF
  int v12; // [rsp+44h] [rbp+Ch]

  v2 = a2;
  if ( *(_BYTE *)(a1 + 270) || *(_BYTE *)(a1 + 736) || *(_QWORD *)(a1 + 744) || *(_BYTE *)(a1 + 768) )
    goto LABEL_19;
  if ( *(_BYTE *)(a1 + 477) || *(_BYTE *)(a1 + 478) )
  {
    *(_BYTE *)(a1 + 476) = *(_BYTE *)(a1 + 478);
    goto LABEL_20;
  }
  if ( !*a2 || *(_BYTE *)(a1 + 689) || *(_DWORD *)(a1 + 444) )
  {
LABEL_19:
    *(_BYTE *)(a1 + 476) = 0;
    goto LABEL_20;
  }
  (*(void (__fastcall **)(_QWORD, int *))(**(_QWORD **)(a1 + 80) + 144LL))(*(_QWORD *)(a1 + 80), &v11);
  v4 = *(float *)(a1 + 172);
  v5 = (float)(v12 - v11);
  v11 -= (int)(float)(v4 * v5);
  v12 += (int)(float)(v4 * v5);
  if ( *(_BYTE *)(a1 + 688) )
    goto LABEL_15;
  if ( !(unsigned __int8)sub_1805C5E2C(v2, &v11) )
  {
    *(_BYTE *)(a1 + 476) = 1;
    goto LABEL_16;
  }
  if ( *(_BYTE *)(a1 + 476) )
  {
    v9 = (float)(*(float *)(a1 + 176) - v4) * v5;
    v11 = v8 - (int)v9;
    v12 = (int)v9 + v7;
    if ( (unsigned __int8)sub_1805C5E2C(v6, &v11) )
LABEL_15:
      *(_BYTE *)(a1 + 476) = 0;
  }
LABEL_16:
  if ( !*(_BYTE *)(a1 + 475) )
    *(_BYTE *)(a1 + 476) = 0;
LABEL_20:
  LOBYTE(a2) = *(_BYTE *)(a1 + 476);
  return (*(__int64 (__fastcall **)(_QWORD, _QWORD *))(**(_QWORD **)(a1 + 64) + 296LL))(*(_QWORD *)(a1 + 64), a2);
}
