/*
 * XREFs of sub_1803067B0 @ 0x1803067B0
 * Callers:
 *     sub_180306740 @ 0x180306740 (sub_180306740.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180306600 @ 0x180306600 (sub_180306600.c)
 */

__int64 __fastcall sub_1803067B0(__int64 a1)
{
  int v1; // ebx
  int i; // r14d
  unsigned int v5; // [rsp+40h] [rbp+8h] BYREF
  __int64 v6; // [rsp+48h] [rbp+10h] BYREF

  v1 = 0;
  if ( !*(_BYTE *)(a1 + 80) )
  {
    v6 = 0LL;
    sub_180008184(&v6);
    v1 = (***(__int64 (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 40))(*(_QWORD *)(a1 + 40), &unk_1806B7538, &v6);
    if ( v1 >= 0 )
    {
      for ( i = 0; (*(int (__fastcall **)(__int64, _QWORD, unsigned int *))(*(_QWORD *)v6 + 528LL))(v6, i, &v5) >= 0; ++i )
        (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 32) + 472LL))(*(_QWORD *)(a1 + 32), v5);
      v1 = sub_180306600(a1, 8);
    }
    sub_180008184(&v6);
  }
  return (unsigned int)v1;
}
