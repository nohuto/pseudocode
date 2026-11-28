/*
 * XREFs of sub_1801DF4CC @ 0x1801DF4CC
 * Callers:
 *     sub_1801DF658 @ 0x1801DF658 (sub_1801DF658.c)
 *     sub_1802794B0 @ 0x1802794B0 (sub_1802794B0.c)
 *     sub_180279900 @ 0x180279900 (sub_180279900.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     memset @ 0x18015A7FE (memset.c)
 */

__int64 __fastcall sub_1801DF4CC(__int64 a1, _QWORD *a2, __int128 *a3)
{
  _QWORD *v3; // r12
  int v6; // ecx
  __int128 v7; // xmm0
  __int64 result; // rax
  __int128 v9; // [rsp+40h] [rbp-29h]
  _DWORD v11[12]; // [rsp+58h] [rbp-11h] BYREF

  v3 = (_QWORD *)(a1 + 592);
  if ( *(_QWORD *)(a1 + 592) )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 440) + 120LL))(
      *(_QWORD *)(a1 + 440),
      *(_QWORD *)(a1 + 592));
    *v3 = 0LL;
  }
  if ( *(_QWORD *)(a1 + 608) )
    (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 128) + 136LL))(
      *(_QWORD *)(a1 + 128),
      *(_QWORD *)(a1 + 608));
  memset(v11, 0, 0x2DuLL);
  *(_QWORD *)&v9 = 0LL;
  v6 = *(_DWORD *)(a1 + 600) | 9;
  *((_QWORD *)&v9 + 1) = *a2;
  v11[0] = v6;
  *(_DWORD *)((char *)&v11[9] + 1) = 1;
  *(_OWORD *)&v11[1] = v9;
  if ( a3 )
  {
    v7 = *a3;
    v11[0] = v6 | 2;
    *(_OWORD *)&v11[5] = v7;
  }
  sub_180008184((__int64 *)(a1 + 608));
  result = dwmapi_147(*(_QWORD *)(a1 + 584), *(_QWORD *)(a1 + 576), 2LL, v11, *(_QWORD *)(a1 + 456), a1 + 608, v3);
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64, _QWORD))(**(_QWORD **)(a1 + 128) + 128LL))(
             *(_QWORD *)(a1 + 128),
             *(_QWORD *)(a1 + 608),
             1LL,
             0LL);
  return result;
}
