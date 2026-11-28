/*
 * XREFs of sub_18008B270 @ 0x18008B270
 * Callers:
 *     sub_18008E1E0 @ 0x18008E1E0 (sub_18008E1E0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18008B270(__int64 a1, _OWORD *a2, _QWORD *a3, _OWORD *a4, __int64 a5)
{
  _OWORD *v6; // rax
  __int64 v7; // rcx
  __int128 v8; // xmm1

  v6 = (_OWORD *)a1;
  v7 = 4LL;
  do
  {
    *v6 = *a2;
    v6[1] = a2[1];
    v6[2] = a2[2];
    v6[3] = a2[3];
    v6[4] = a2[4];
    v6[5] = a2[5];
    v6[6] = a2[6];
    v6 += 8;
    v8 = a2[7];
    a2 += 8;
    *(v6 - 1) = v8;
    --v7;
  }
  while ( v7 );
  *(_QWORD *)(a1 + 512) = *a3;
  *(_OWORD *)(a1 + 520) = *a4;
  *(_QWORD *)(a1 + 536) = a5;
  if ( a5 )
    (*(void (__fastcall **)(__int64, _OWORD *))(*(_QWORD *)a5 + 8LL))(a5, a2);
  return a1;
}
