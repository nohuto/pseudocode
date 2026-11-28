/*
 * XREFs of sub_18052C600 @ 0x18052C600
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18052C600(__int64 a1, __int64 a2)
{
  unsigned int v2; // r14d
  __int64 v4; // rdi
  __int64 v5; // rdi
  unsigned int i; // ebp
  __int64 v7; // rdi
  __int64 v9; // [rsp+60h] [rbp+8h] BYREF
  unsigned int v10; // [rsp+68h] [rbp+10h] BYREF

  v2 = 0;
  if ( *(_BYTE *)(a1 + 100) != (_BYTE)a2 )
  {
    *(_BYTE *)(a1 + 100) = a2;
    v4 = *(_QWORD *)(a1 + 136);
    v2 = -2147467259;
    if ( v4 )
      v2 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(*(_QWORD *)v4 + 176LL))(*(_QWORD *)(a1 + 136), a2, 1LL);
    v5 = *(_QWORD *)(a1 + 104);
    if ( v5 )
    {
      (*(void (__fastcall **)(_QWORD, unsigned int *))(*(_QWORD *)v5 + 24LL))(*(_QWORD *)(a1 + 104), &v10);
      for ( i = 0; i < v10; ++i )
      {
        v9 = 0LL;
        v7 = *(_QWORD *)(a1 + 104);
        sub_180008184(&v9);
        if ( (*(int (__fastcall **)(__int64, _QWORD, void *, __int64 *))(*(_QWORD *)v7 + 32LL))(
               v7,
               i,
               &unk_1806D55B8,
               &v9) >= 0 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 32LL))(v9);
        sub_180008184(&v9);
      }
    }
  }
  return v2;
}
