/*
 * XREFs of sub_1805B9A94 @ 0x1805B9A94
 * Callers:
 *     sub_1805B60B0 @ 0x1805B60B0 (sub_1805B60B0.c)
 *     sub_1805BAD80 @ 0x1805BAD80 (sub_1805BAD80.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1805B9C70 @ 0x1805B9C70 (sub_1805B9C70.c)
 *     sub_1805B9CF0 @ 0x1805B9CF0 (sub_1805B9CF0.c)
 *     sub_1805BA450 @ 0x1805BA450 (sub_1805BA450.c)
 *     sub_1805C5DD0 @ 0x1805C5DD0 (sub_1805C5DD0.c)
 */

__int64 __fastcall sub_1805B9A94(__int64 a1, __int64 a2)
{
  int *v4; // rdx
  __int64 v5; // rax
  __int64 v6; // rax
  __int64 v7; // rax
  int v9; // [rsp+40h] [rbp+8h] BYREF
  int v10; // [rsp+44h] [rbp+Ch]
  char v11; // [rsp+48h] [rbp+10h] BYREF

  *(_QWORD *)a2 = 0LL;
  *(_DWORD *)(a2 + 8) = 0;
  *(_DWORD *)(a2 + 12) = 0;
  *(_DWORD *)(a2 + 16) = 0;
  *(_DWORD *)(a2 + 20) = 0;
  v4 = &v9;
  if ( (*(_BYTE *)(a1 + 136) & 8) != 0 )
  {
    v9 = 0;
    v10 = 0x7FFFFFFF;
LABEL_9:
    sub_1805C5DD0(a2, v4);
    return a2;
  }
  if ( *(_BYTE *)(a1 + 268) )
  {
    v5 = sub_1805BA450(a1, &v9);
LABEL_8:
    v4 = (int *)v5;
    goto LABEL_9;
  }
  v6 = sub_1805BA450(a1, &v9);
  v7 = sub_1805B9C70(a1, &v11, v6);
  sub_1805C5DD0(a2, v7);
  if ( (*(_BYTE *)(a1 + 136) & 4) != 0
    && !(*(unsigned __int8 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 80) + 352LL))(*(_QWORD *)(a1 + 80)) )
  {
    v5 = sub_1805B9CF0(a1, &v9);
    goto LABEL_8;
  }
  return a2;
}
