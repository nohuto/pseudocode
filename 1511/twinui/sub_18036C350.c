/*
 * XREFs of sub_18036C350 @ 0x18036C350
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18036D5C4 @ 0x18036D5C4 (sub_18036D5C4.c)
 *     sub_180370058 @ 0x180370058 (sub_180370058.c)
 *     sub_1803705B0 @ 0x1803705B0 (sub_1803705B0.c)
 *     sub_180371F44 @ 0x180371F44 (sub_180371F44.c)
 */

__int64 __fastcall sub_18036C350(__int64 a1, unsigned int a2, int a3)
{
  int v6; // esi
  __int64 v7; // r15
  unsigned int *v8; // rbx
  __int64 v9; // r8
  unsigned int v10; // eax
  __int64 v11; // r8
  unsigned int *v13; // [rsp+60h] [rbp+8h] BYREF

  if ( (*(_BYTE *)(a2 + *(_QWORD *)(a1 - 120)) & 1) != 0 )
  {
    return (unsigned int)-2147024809;
  }
  else
  {
    v13 = 0LL;
    v7 = a1 - 176;
    v6 = sub_180370058(a1 - 176, a2, &v13);
    if ( v6 >= 0 )
    {
      v8 = v13;
      if ( (v13[136] & 0x3FC04) != 0 )
      {
        if ( !a3 )
        {
          (*(void (__fastcall **)(__int64, _QWORD, __int64, _QWORD, _QWORD, _DWORD))(*(_QWORD *)a1 + 304LL))(
            a1,
            a2,
            1LL,
            0LL,
            0LL,
            0);
          v8[139] &= ~4u;
          sub_18036D5C4(v7, a2, v9);
        }
        if ( (v8[138] & 0x40000000) == 0 && (v8[136] & 0x3FC00) != 0 )
        {
          v10 = sub_1803705B0(v7, a2);
          memset((void *)(v10 + *(_QWORD *)(a1 - 64) + v8[134]), 0, v8[135] - v10);
          sub_180371F44(v7, a2);
          v8[139] &= 0xFFFC03E5;
          sub_18036D5C4(v7, a2, v11);
        }
      }
    }
  }
  return (unsigned int)v6;
}
