/*
 * XREFs of sub_1803FB950 @ 0x1803FB950
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     sub_1800E85E0 @ 0x1800E85E0 (sub_1800E85E0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803C8B54 @ 0x1803C8B54 (sub_1803C8B54.c)
 *     sub_1803FAA40 @ 0x1803FAA40 (sub_1803FAA40.c)
 *     sub_1803FAED0 @ 0x1803FAED0 (sub_1803FAED0.c)
 *     sub_1803FB148 @ 0x1803FB148 (sub_1803FB148.c)
 *     sub_1803FB560 @ 0x1803FB560 (sub_1803FB560.c)
 */

void __fastcall sub_1803FB950(__int64 a1, int a2, __int64 *a3)
{
  float v6; // xmm3_4
  unsigned int v7; // eax
  _BYTE v8[8]; // [rsp+20h] [rbp-78h] BYREF
  volatile signed __int32 *v9; // [rsp+28h] [rbp-70h] BYREF
  _BYTE v10[80]; // [rsp+40h] [rbp-58h] BYREF

  sub_1803C8B54(a1 + 184, (__int64)v10);
  if ( *(_DWORD *)(a1 + 88) == a2 )
  {
    sub_1803FAED0(a1, a3);
    if ( *(_DWORD *)(a1 + 504) == 2 )
    {
      *(_DWORD *)(a1 + 88) = 0;
    }
    else
    {
      LODWORD(v6) = sub_1803FB560(a1).m128_u32[0];
      sub_1803FAA40((__int64)v8, *(_DWORD *)(a1 + 176), *(_QWORD *)(a1 + 24), v6);
      v7 = (*(__int64 (__fastcall **)(_QWORD, _BYTE *, __int64 *))(**(_QWORD **)(a1 + 40) + 472LL))(
             *(_QWORD *)(a1 + 40),
             v8,
             a3);
      sub_1803FB148(a1, v7);
      sub_1800B27BC(&v9);
    }
  }
  sub_1800E85E0((__int64)v10);
}
