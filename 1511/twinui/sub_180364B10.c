/*
 * XREFs of sub_180364B10 @ 0x180364B10
 * Callers:
 *     sub_180363CC8 @ 0x180363CC8 (sub_180363CC8.c)
 *     sub_180363EA0 @ 0x180363EA0 (sub_180363EA0.c)
 *     sub_180363F30 @ 0x180363F30 (sub_180363F30.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180364B10(__int64 a1, __int64 a2, _QWORD *a3)
{
  unsigned __int64 v3; // r15
  __int64 v4; // rsi
  unsigned int v7; // ebp
  _QWORD *v8; // rbx

  v3 = *(_QWORD *)(a1 + 72);
  v4 = 0LL;
  v7 = -2147319765;
  if ( v3 )
  {
    while ( (*(unsigned int (__fastcall **)(_QWORD))(**(_QWORD **)(*(_QWORD *)(a1 + 64) + 8 * v4) + 24LL))(*(_QWORD *)(*(_QWORD *)(a1 + 64) + 8 * v4)) )
    {
      if ( ++v4 >= v3 )
        return v7;
    }
    v8 = (_QWORD *)(*(_QWORD *)(a1 + 64) + 8 * v4);
    sub_180007414(v8);
    v7 = 0;
    *a3 = *v8;
  }
  return v7;
}
