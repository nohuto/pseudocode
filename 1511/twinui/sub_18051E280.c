/*
 * XREFs of sub_18051E280 @ 0x18051E280
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_1801EACAC @ 0x1801EACAC (sub_1801EACAC.c)
 *     sub_1802CA1DC @ 0x1802CA1DC (sub_1802CA1DC.c)
 *     sub_18051D018 @ 0x18051D018 (sub_18051D018.c)
 *     sub_18051E068 @ 0x18051E068 (sub_18051E068.c)
 */

__int64 __fastcall sub_18051E280(__int64 a1, int a2)
{
  _QWORD *v4; // rax
  __int64 v5; // rbx
  __int64 result; // rax
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF

  v4 = operator new(0x18uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v5 = (__int64)v4;
  if ( v4 )
  {
    *v4 = 0LL;
    v4[1] = 0LL;
    *((_DWORD *)v4 + 5) = 0;
    *((_DWORD *)v4 + 4) = 1048576000;
  }
  else
  {
    v5 = 0LL;
  }
  sub_1802CA1DC((void **)(a1 + 256));
  *(_QWORD *)(a1 + 256) = v5;
  if ( !v5 )
    return 2147942414LL;
  v7 = a1 - 8;
  result = sub_18051D018(v5, &v7);
  if ( (int)result >= 0 )
  {
    sub_1801EACAC(*(_QWORD *)(a1 + 256), *(float *)(*(_QWORD *)(a1 + 256) + 16LL));
    return sub_18051E068(*(_QWORD *)(a1 + 72), a2);
  }
  return result;
}
