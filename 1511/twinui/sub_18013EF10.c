/*
 * XREFs of sub_18013EF10 @ 0x18013EF10
 * Callers:
 *     sub_18013EE4C @ 0x18013EE4C (sub_18013EE4C.c)
 * Callees:
 *     sub_1800968B0 @ 0x1800968B0 (sub_1800968B0.c)
 *     sub_18009DAEC @ 0x18009DAEC (sub_18009DAEC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18013EF10(__int64 a1)
{
  _QWORD *v1; // rbx
  __int64 v3; // rsi

  v1 = (_QWORD *)(a1 + 16);
  sub_1800968B0((_QWORD *)(a1 + 16));
  *(_QWORD *)a1 = &off_180616FA8;
  *(_QWORD *)(a1 + 8) = &off_1805F2438;
  *v1 = &off_1805F0818;
  *(_QWORD *)(a1 + 40) = 0LL;
  sub_18009DAEC((RTL_SRWLOCK *)(a1 + 48));
  v3 = qword_18075FC18;
  *(_QWORD *)a1 = &off_180616FA8;
  *(_QWORD *)(a1 + 8) = &off_180616F60;
  *v1 = &off_1805F0818;
  *(_QWORD *)a1 = &off_180616F30;
  *(_QWORD *)(a1 + 8) = off_180616EE8;
  *v1 = off_180616EA0;
  *(_DWORD *)(a1 + 108) = 1;
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 8LL))(v3);
  return a1;
}
