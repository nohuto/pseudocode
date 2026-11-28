/*
 * XREFs of sub_18031C2FC @ 0x18031C2FC
 * Callers:
 *     sub_18030F6D0 @ 0x18030F6D0 (sub_18030F6D0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18030A30C @ 0x18030A30C (sub_18030A30C.c)
 *     sub_1803847E8 @ 0x1803847E8 (sub_1803847E8.c)
 */

__int64 __fastcall sub_18031C2FC(__int64 a1, __int64 a2)
{
  __int64 v4; // rax
  __int64 v5; // r15
  __int64 v7; // [rsp+48h] [rbp+10h] BYREF

  v4 = sub_18030A30C(*(_QWORD *)(a2 + 8));
  v7 = 0LL;
  v5 = v4;
  if ( (int)sub_1803847E8(a2 + 56, &v7) >= 0 )
    *(_BYTE *)(a2 + 24) = (*(int (__fastcall **)(_QWORD, __int64, __int64, __int64))(**(_QWORD **)(a1 + 264) + 40LL))(
                            *(_QWORD *)(a1 + 264),
                            v7,
                            v5,
                            a2 + 80) >= 0;
  return sub_180008184(&v7);
}
