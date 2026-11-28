/*
 * XREFs of sub_180026EC0 @ 0x180026EC0
 * Callers:
 *     sub_180025ABC @ 0x180025ABC (sub_180025ABC.c)
 * Callees:
 *     sub_180024D10 @ 0x180024D10 (sub_180024D10.c)
 *     sub_180024FA0 @ 0x180024FA0 (sub_180024FA0.c)
 *     sub_180026D20 @ 0x180026D20 (sub_180026D20.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180026EC0(__int64 a1, __int64 a2, __int64 a3, int *a4, int a5)
{
  __int64 v5; // rdi
  int v7; // eax
  __int64 v8; // rdx
  __int64 v9; // r8
  unsigned int v10; // ebx
  char v11; // bl
  __int64 v12; // rax
  __int64 (__fastcall *v13)(__int64, unsigned __int8, __int64, int); // rsi
  int v14; // eax
  unsigned int v15; // esi
  __int64 (__fastcall *v16)(__int64, __int64, char); // rsi
  void *retaddr; // [rsp+28h] [rbp+0h]

  v5 = a1 - 24;
  *a4 = (a5 != 0) | 2;
  v7 = sub_180026D20(a1 - 24);
  v10 = v7;
  if ( v7 < 0 )
  {
    sub_1800E45D0(retaddr, 74LL, "shell\\lib\\edgeinvoker\\edgeinvoker.cpp", (unsigned int)v7);
    return v10;
  }
  if ( a5 )
  {
    v11 = 1;
    if ( !*(_BYTE *)(a1 + 41) )
    {
      v12 = *(_QWORD *)v5;
      *(_BYTE *)(a1 + 77) = 1;
      v13 = *(__int64 (__fastcall **)(__int64, unsigned __int8, __int64, int))(v12 + 56);
      if ( v13 == sub_180024D10 )
      {
        v14 = sub_180024D10(v5, 1u, a3, 16);
      }
      else
      {
        LOBYTE(v8) = 1;
        v14 = v13(v5, v8, a3, 16);
      }
      v15 = v14;
      if ( v14 < 0 )
      {
        sub_1800E45D0(retaddr, 81LL, "shell\\lib\\edgeinvoker\\edgeinvoker.cpp", (unsigned int)v14);
        return v15;
      }
    }
  }
  else
  {
    v11 = 0;
  }
  v16 = *(__int64 (__fastcall **)(__int64, __int64, char))(*(_QWORD *)v5 + 72LL);
  if ( v16 == sub_180024FA0 )
    return sub_180024FA0(v5, a3, v11);
  LOBYTE(v9) = v11;
  return v16(v5, a3, v9);
}
