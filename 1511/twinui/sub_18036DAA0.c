/*
 * XREFs of sub_18036DAA0 @ 0x18036DAA0
 * Callers:
 *     sub_180376810 @ 0x180376810 (sub_180376810.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180370058 @ 0x180370058 (sub_180370058.c)
 *     sub_180370604 @ 0x180370604 (sub_180370604.c)
 */

__int64 __fastcall sub_18036DAA0(__int64 a1, __int64 a2, unsigned int a3, __int64 a4)
{
  __int64 v5; // rbp
  unsigned int v6; // edi
  int v8; // edx
  __int64 v9; // rsi
  __int64 v10; // rbx
  unsigned int v11; // eax
  __int64 v12; // r15
  _DWORD *v13; // rsi
  _QWORD v15[7]; // [rsp+20h] [rbp-38h] BYREF
  int v16; // [rsp+70h] [rbp+18h] BYREF

  v15[0] = 0LL;
  v5 = a3;
  v6 = a2;
  if ( a3 < 4 )
  {
    v9 = a1 - 176;
    v8 = sub_180370058(a1 - 176, a2, v15);
    if ( v8 >= 0 )
    {
      v10 = *(_QWORD *)(a1 - 64);
      v11 = sub_180370604(v9, v6, (unsigned int)v5);
      v12 = v15[0];
      v13 = (_DWORD *)(v10 + v11 + *(unsigned int *)(v15[0] + 536LL));
      v8 = (*(__int64 (__fastcall **)(__int64, _DWORD *, __int64, int *))(*(_QWORD *)a4 + 24LL))(
             a4,
             v13 + 1,
             5120LL,
             &v16);
      *v13 = v16;
      if ( v8 >= 0 )
      {
        *(_DWORD *)(v12 + 4 * v5 + 568) |= 0x8000u;
        ++*(_DWORD *)(*(_QWORD *)(a1 - 64) + 4LL);
      }
    }
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return (unsigned int)v8;
}
