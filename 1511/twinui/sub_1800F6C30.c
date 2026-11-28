/*
 * XREFs of sub_1800F6C30 @ 0x1800F6C30
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     sub_1800F6D10 @ 0x1800F6D10 (sub_1800F6D10.c)
 *     sub_1801458AC @ 0x1801458AC (sub_1801458AC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800F6C30(__int64 a1, __int64 a2)
{
  __int64 v2; // rbp
  int v5; // eax
  __int64 v6; // rdi
  int v7; // ebx
  __int64 v8; // rbp
  __int64 (__fastcall *v9)(__int64, __int64, __int64); // rsi
  int v10; // eax
  __int64 v12; // [rsp+30h] [rbp+8h] BYREF

  v2 = a1 + 152;
  sub_1800CE624((__int64 *)(a1 + 152));
  v5 = (*(__int64 (__fastcall **)(__int64, __int128 *, void *, __int64))(*(_QWORD *)a2 + 24LL))(
         a2,
         &xmmword_180616D50,
         &unk_18060B2D8,
         v2);
  v6 = 0LL;
  v7 = v5;
  if ( v5 >= 0 )
  {
    v12 = 0LL;
    v7 = sub_1801458AC(v2, &v12);
    if ( v7 >= 0 )
    {
      if ( a1 != 16 )
        v6 = a1 + 56;
      v8 = a1 + 72;
      v9 = *(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v12 + 24LL);
      if ( v9 == sub_1800F6D10 )
        v10 = sub_1800F6D10(v12, v6, v8);
      else
        v10 = v9(v12, v6, v8);
      v7 = v10;
    }
    sub_180008184(&v12);
  }
  return (unsigned int)v7;
}
