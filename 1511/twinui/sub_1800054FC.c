/*
 * XREFs of sub_1800054FC @ 0x1800054FC
 * Callers:
 *     sub_180005ED0 @ 0x180005ED0 (sub_180005ED0.c)
 *     sub_1803E7E60 @ 0x1803E7E60 (sub_1803E7E60.c)
 *     sub_1803E7FA0 @ 0x1803E7FA0 (sub_1803E7FA0.c)
 *     sub_1803E8818 @ 0x1803E8818 (sub_1803E8818.c)
 * Callees:
 *     sub_180006AC0 @ 0x180006AC0 (sub_180006AC0.c)
 *     sub_180006B34 @ 0x180006B34 (sub_180006B34.c)
 *     sub_180006B6C @ 0x180006B6C (sub_180006B6C.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800054FC(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned __int64 v6; // rsi
  unsigned __int64 v7; // rbp
  _QWORD *v8; // r13
  __int64 v9; // r14
  int v10; // ebx
  _BYTE v12[32]; // [rsp+20h] [rbp-48h] BYREF
  int v13; // [rsp+70h] [rbp+8h] BYREF

  memset(v12, 0, sizeof(v12));
  sub_180006AC0(a3, v12);
  sub_180006B34(v12);
  v6 = 0LL;
  v7 = 0LL;
  v8 = (_QWORD *)sub_180006B6C(v12, a2);
  if ( *(_QWORD *)(a1 + 272) )
  {
    v9 = 0LL;
    while ( 1 )
    {
      (*(void (__fastcall **)(_QWORD, _QWORD, int *))(**(_QWORD **)(v9 + *(_QWORD *)(a1 + 264)) + 96LL))(
        *(_QWORD *)(v9 + *(_QWORD *)(a1 + 264)),
        *v8,
        &v13);
      if ( v13 )
        break;
      ++v7;
      v9 += 32LL;
      if ( v7 >= *(_QWORD *)(a1 + 272) )
        goto LABEL_9;
    }
    v6 = v7;
    v10 = 0;
  }
  else
  {
LABEL_9:
    v10 = -2147319765;
  }
  sub_180006B34(v12);
  if ( v10 < 0 )
    return (unsigned int)v10;
  sub_180006AC0(a3, *(_QWORD *)(a1 + 264) + 32 * v6);
  return 0LL;
}
