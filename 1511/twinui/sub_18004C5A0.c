/*
 * XREFs of sub_18004C5A0 @ 0x18004C5A0
 * Callers:
 *     sub_18004D1C0 @ 0x18004D1C0 (sub_18004D1C0.c)
 * Callees:
 *     sub_180006C34 @ 0x180006C34 (sub_180006C34.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800F85D8 @ 0x1800F85D8 (sub_1800F85D8.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803089FC @ 0x1803089FC (sub_1803089FC.c)
 */

__int64 __fastcall sub_18004C5A0(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4,
        unsigned int a5,
        unsigned int *a6,
        _DWORD *a7)
{
  _DWORD *v7; // r13
  unsigned int *v8; // r12
  __int64 v12; // rdi
  int v13; // eax
  unsigned int v14; // r14d
  int v15; // ebx
  unsigned int v16; // eax
  int v17; // ecx
  __int128 v19; // [rsp+30h] [rbp-20h] BYREF
  int v20; // [rsp+40h] [rbp-10h]
  __int64 v22; // [rsp+A8h] [rbp+58h] BYREF

  v7 = a7;
  v8 = a6;
  v22 = 0LL;
  *a6 = 0;
  *v7 = 2;
  v20 = 10;
  v19 = xmmword_18060DB80;
  sub_180008184(&v22);
  if ( (int)sub_1800F85D8(a2, &v19, &stru_1805F5EB8, &v22) < 0 )
    sub_1803089FC(&v22, a1 + 8);
  a7 = 0LL;
  v12 = v22;
  sub_1800CA7D0(&a7);
  v13 = (*(__int64 (__fastcall **)(__int64, _QWORD, void *, const IID *, _DWORD **))(*(_QWORD *)v12 + 24LL))(
          v12,
          0LL,
          &unk_18060C7C8,
          &stru_18060DB70,
          &a7);
  v14 = a5;
  v15 = v13;
  if ( v13 >= 0 )
  {
    v15 = (*(__int64 (__fastcall **)(_DWORD *, _QWORD, __int64, _QWORD, unsigned int *, unsigned int **, _QWORD, _QWORD, int))(*(_QWORD *)a7 + 24LL))(
            a7,
            a3,
            a4,
            a5,
            &a5,
            &a6,
            v19,
            *((_QWORD *)&v19 + 1),
            v20);
    if ( v15 >= 0 )
    {
      v16 = a5;
      if ( a5 == -1 )
        v16 = 0;
      v17 = (int)a6;
      a5 = v16;
      if ( ((unsigned __int8)a6 & 8) != 0 )
      {
        sub_180006C34((__int64 *)(a1 + 16), (__int64 *)&a7);
        v17 = (int)a6;
        v16 = a5;
      }
      *v8 = v16;
      *v7 = v17;
    }
  }
  *(_WORD *)(a4 + 2LL * (v14 - 1)) = 0;
  sub_1800CA7D0(&a7);
  sub_180008184(&v22);
  return (unsigned int)v15;
}
