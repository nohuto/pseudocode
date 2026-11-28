/*
 * XREFs of sub_1803CDD70 @ 0x1803CDD70
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801FFC60 @ 0x1801FFC60 (sub_1801FFC60.c)
 *     sub_1803CE7C8 @ 0x1803CE7C8 (sub_1803CE7C8.c)
 *     sub_180502798 @ 0x180502798 (sub_180502798.c)
 */

__int64 __fastcall sub_1803CDD70(__int64 a1)
{
  int v2; // ebx
  __int64 v3; // rdx

  v2 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64))(**(_QWORD **)(a1 + 200) + 8LL))(
         *(_QWORD *)(a1 + 200),
         0LL,
         0LL,
         a1 + 224);
  if ( v2 < 0 )
    goto LABEL_10;
  v3 = a1 == 8 ? 0LL : a1 + 152;
  v2 = sub_1801FFC60((int *)(a1 + 256), v3);
  if ( v2 < 0 )
  {
    if ( *(_DWORD *)(a1 + 192) )
    {
      sub_180502798(a1, (unsigned int)v2);
      v2 = 0;
    }
    else
    {
      sub_1803CE7C8(a1 - 8, 1LL, (unsigned int)v2);
    }
    if ( v2 < 0 )
LABEL_10:
      sub_180502798(a1, (unsigned int)v2);
  }
  return (unsigned int)v2;
}
