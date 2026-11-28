/*
 * XREFs of sub_180533864 @ 0x180533864
 * Callers:
 *     sub_180530E40 @ 0x180530E40 (sub_180530E40.c)
 *     sub_180531520 @ 0x180531520 (sub_180531520.c)
 *     sub_180531680 @ 0x180531680 (sub_180531680.c)
 *     sub_1805316C0 @ 0x1805316C0 (sub_1805316C0.c)
 *     sub_180531970 @ 0x180531970 (sub_180531970.c)
 *     sub_180531C80 @ 0x180531C80 (sub_180531C80.c)
 *     sub_180531F00 @ 0x180531F00 (sub_180531F00.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180030648 @ 0x180030648 (sub_180030648.c)
 *     sub_180088A04 @ 0x180088A04 (sub_180088A04.c)
 *     sub_180088B08 @ 0x180088B08 (sub_180088B08.c)
 *     sub_180127748 @ 0x180127748 (sub_180127748.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18052ED68 @ 0x18052ED68 (sub_18052ED68.c)
 *     sub_18052EFAC @ 0x18052EFAC (sub_18052EFAC.c)
 */

void __fastcall sub_180533864(__int64 a1, unsigned int a2, char a3, char a4, __int64 a5)
{
  __int64 v9; // r9
  int v10; // ecx
  int v11; // ebx
  int v12; // eax
  float v13; // xmm0_4
  int v14; // r8d
  float v15; // xmm0_4
  int v16; // eax
  volatile signed __int32 *v17; // rbx
  __int64 v18; // rdx
  __int64 v19; // rdx
  int v20; // [rsp+28h] [rbp-41h]
  int v21; // [rsp+30h] [rbp-39h]
  char v22; // [rsp+48h] [rbp-21h]
  volatile signed __int32 *v23; // [rsp+50h] [rbp-19h] BYREF
  __int64 v24; // [rsp+58h] [rbp-11h] BYREF
  __int64 *v25[2]; // [rsp+60h] [rbp-9h] BYREF
  tagRECT rc; // [rsp+70h] [rbp+7h] BYREF

  if ( !*(_QWORD *)(a1 + 104) )
    return;
  v23 = *(volatile signed __int32 **)(a1 + 64);
  sub_180007414(&v23);
  sub_180088B08((__int64 *)v25, (__int64 *)&v23, (__int64 *)&xmmword_1805EE448, 0LL);
  sub_180127748(&v23);
  if ( (a3 & 5) != 0 )
  {
    v10 = *(_DWORD *)(a1 + 280);
    rc = *(tagRECT *)(a1 + 232);
    if ( v10 )
    {
      v11 = (int)(float)((float)(*(_DWORD *)(a1 + 192) - *(_DWORD *)(a1 + 184)) * 0.052000001);
      v12 = *(_DWORD *)(a1 + 240) - *(_DWORD *)(a1 + 232);
      v13 = (float)(*(_DWORD *)(a1 + 244) - *(_DWORD *)(a1 + 236));
      if ( v10 == 3 )
      {
        v14 = (int)(float)(v13 * -0.025000006);
        v15 = (float)v12 * -0.025000006;
      }
      else if ( v10 == 4 )
      {
        v14 = (int)(float)(v13 * -0.050000012);
        v15 = (float)v12 * -0.050000012;
      }
      else
      {
        v14 = (int)(float)(v13 * 0.050000001);
        v15 = (float)v12 * 0.050000001;
      }
      InflateRect(&rc, (int)v15, v14);
      v16 = *(_DWORD *)(a1 + 280);
      if ( v16 == 1 )
      {
        v11 = -v11;
LABEL_12:
        rc.left += v11;
        rc.right += v11;
        goto LABEL_13;
      }
      if ( v16 == 2 )
        goto LABEL_12;
    }
LABEL_13:
    LOBYTE(v21) = v22;
    LOBYTE(v20) = v22;
    sub_18052EFAC(*(_QWORD *)(a1 + 104), (__int64)&rc, a2, v9, v20, v21, a5);
  }
  v24 = 0LL;
  if ( (a4 & 1) != 0 )
  {
    *(_QWORD *)&rc.left = *(_QWORD *)(a1 + 104);
    v17 = *(volatile signed __int32 **)&rc.left;
    sub_180007414(&rc);
    sub_180030648(&v24);
    v23 = v17;
    sub_180007414(&v23);
    if ( (int)sub_18052ED68((__int64 *)&v23, v18, &v24) < 0 )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v17 + 40LL))(
        v17,
        0LL,
        0LL,
        0LL);
      a3 &= ~8u;
    }
    sub_180008184((__int64 *)&rc.left);
  }
  if ( (a3 & 8) != 0
    || (*(unsigned __int8 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 104) + 48LL))(*(_QWORD *)(a1 + 104))
    && *(_DWORD *)(a1 + 140) != 4 )
  {
    (*(void (__fastcall **)(_QWORD, __int64, _QWORD, __int64))(**(_QWORD **)(a1 + 104) + 40LL))(
      *(_QWORD *)(a1 + 104),
      a1 + 232,
      a2,
      v24);
  }
  if ( (a3 & 2) != 0 )
    (*(void (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD))(**(_QWORD **)(a1 + 104) + 32LL))(
      *(_QWORD *)(a1 + 104),
      v19,
      a2,
      0LL);
  sub_180030648(&v24);
  sub_180088A04(v25);
}
