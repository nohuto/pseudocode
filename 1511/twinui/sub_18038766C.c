/*
 * XREFs of sub_18038766C @ 0x18038766C
 * Callers:
 *     sub_18037A690 @ 0x18037A690 (sub_18037A690.c)
 *     sub_18037B170 @ 0x18037B170 (sub_18037B170.c)
 *     sub_18037B7F0 @ 0x18037B7F0 (sub_18037B7F0.c)
 *     sub_18037F850 @ 0x18037F850 (sub_18037F850.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18004DAB0 @ 0x18004DAB0 (sub_18004DAB0.c)
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     sub_1800C58B0 @ 0x1800C58B0 (sub_1800C58B0.c)
 *     sub_1800CE5C0 @ 0x1800CE5C0 (sub_1800CE5C0.c)
 *     sub_1800F83B0 @ 0x1800F83B0 (sub_1800F83B0.c)
 *     sub_1800F83FC @ 0x1800F83FC (sub_1800F83FC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_180384914 @ 0x180384914 (sub_180384914.c)
 *     sub_180385830 @ 0x180385830 (sub_180385830.c)
 *     sub_180385CA0 @ 0x180385CA0 (sub_180385CA0.c)
 *     sub_180386924 @ 0x180386924 (sub_180386924.c)
 *     sub_180386C3C @ 0x180386C3C (sub_180386C3C.c)
 */

__int64 __fastcall sub_18038766C(
        __int64 a1,
        __int64 (__fastcall ***a2)(_QWORD, const IID *, volatile signed __int32 *),
        int a3,
        int a4,
        int a5,
        int a6,
        int a7,
        __int64 a8,
        volatile signed __int32 **a9)
{
  volatile signed __int32 **v9; // r15
  volatile signed __int32 *v14; // rbx
  void *v15; // rax
  __int64 v16; // rax
  int v17; // r14d
  unsigned int v18; // edi
  _DWORD *v19; // rcx

  v9 = a9;
  v14 = 0LL;
  *a9 = 0LL;
  v15 = operator new(0x190uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v15 && (v16 = sub_180384914((__int64)v15), (v14 = (volatile signed __int32 *)v16) != 0LL) )
  {
    *(_DWORD *)(v16 + 336) = a5;
    *(_DWORD *)(v16 + 116) = a3;
    *(_DWORD *)(v16 + 120) = a4;
    *(_DWORD *)(v16 + 124) = a6;
    *(_DWORD *)(v16 + 340) = a7;
    sub_1800CE5C0((__int64 *)(v16 + 376), a8);
    if ( a1 )
    {
      v17 = sub_1800C58B0((__int64)(v14 + 6), a1, 0xFFFFFFFFFFFFFFFFuLL);
      if ( v17 < 0 )
        goto LABEL_22;
    }
    else
    {
      *((_BYTE *)v14 + 352) = 1;
    }
    sub_1800B27BC((volatile signed __int32 **)v14 + 2);
    v17 = (**a2)(a2, &iid, v14 + 4);
    sub_180008184((__int64 *)v14 + 6);
    (**a2)(a2, &stru_1805F5EB8, v14 + 12);
    if ( v17 >= 0 )
    {
      if ( !*((_BYTE *)v14 + 352) )
        v17 = sub_180386C3C((__int64)v14, a8);
      if ( v17 < 0 || *((_BYTE *)v14 + 352) )
      {
        sub_1800F83FC(&a9, 0LL);
        v18 = *((_BYTE *)v14 + 352) == 0 ? 8 : 0;
        sub_18004DAB0(&a9);
        v17 = sub_180385830((__int64)v14, (__int64)&unk_1806BD7F0, 7u, v18, &a9);
        if ( (int)(v17 + 0x80000000) < 0 || v17 == -2147467259 )
          v17 = sub_180386924((__int64)v14, (__int64 *)&a9);
        sub_1800F83B0(&a9);
      }
      if ( v17 >= 0 )
      {
        *v9 = 0LL;
        if ( sub_180095C50(dword_180621DF8, &iid) )
        {
          *v9 = v14;
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 8LL))(v14);
          v17 = 0;
        }
        else if ( sub_180095C50(v19, v19) )
        {
          *v9 = v14;
          v17 = 0;
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 8LL))(v14);
        }
        else
        {
          v17 = -2147467262;
        }
      }
    }
  }
  else
  {
    v17 = -2147024882;
  }
LABEL_22:
  if ( v14 )
    sub_180385CA0(v14);
  return (unsigned int)v17;
}
