/*
 * XREFs of sub_18027FDC0 @ 0x18027FDC0
 * Callers:
 *     sub_18027FB90 @ 0x18027FB90 (sub_18027FB90.c)
 *     sub_18027FC20 @ 0x18027FC20 (sub_18027FC20.c)
 *     sub_18027FC80 @ 0x18027FC80 (sub_18027FC80.c)
 *     sub_1802801F0 @ 0x1802801F0 (sub_1802801F0.c)
 *     sub_1802803C0 @ 0x1802803C0 (sub_1802803C0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800CBDA0 @ 0x1800CBDA0 (sub_1800CBDA0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_180280048 @ 0x180280048 (sub_180280048.c)
 */

__int64 __fastcall sub_18027FDC0(__int64 a1, int a2, int a3)
{
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v9; // rdi
  int v10; // eax
  unsigned int v11; // edi
  int v12; // r9d
  int v13; // edx
  int v14; // eax
  _QWORD *v15; // rax
  _QWORD *v16; // rsi
  __int64 v17; // rdx
  int v18; // eax
  __int64 v19; // [rsp+30h] [rbp-10h] BYREF
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+28h]
  __int64 v21; // [rsp+70h] [rbp+30h] BYREF
  void *ppvOut; // [rsp+88h] [rbp+48h] BYREF

  if ( !*(_QWORD *)(a1 + 64) )
    return 0LL;
  if ( !*(_QWORD *)(a1 + 40) )
  {
    v6 = sub_180280048();
    v7 = v6;
    if ( v6 < 0 )
    {
      sub_1800E45D0((int)retaddr, 335, (int)"shell\\twinui\\edgeui\\lib\\appbarinvoker.cpp", v6);
      return v7;
    }
  }
  if ( a2 == 1 )
  {
    ppvOut = 0LL;
    sub_1800CA7D0((__int64 *)&ppvOut);
    if ( IUnknown_QueryService(*(IUnknown **)(a1 + 8), &stru_1805F5350, &stru_18060F628, &ppvOut) >= 0 )
      (*(void (__fastcall **)(void *, _QWORD, __int64))(*(_QWORD *)ppvOut + 56LL))(ppvOut, *(_QWORD *)(a1 + 64), 1LL);
    sub_1800CA7D0((__int64 *)&ppvOut);
  }
  v21 = 0LL;
  v9 = *(_QWORD *)(a1 + 64);
  sub_180008184(&v21);
  v10 = (*(__int64 (__fastcall **)(__int64, _QWORD, void *, __int64 *))(*(_QWORD *)v9 + 24LL))(
          v9,
          0LL,
          &unk_1805F0D20,
          &v21);
  v11 = v10;
  if ( v10 < 0 )
  {
    v12 = v10;
    v13 = 350;
LABEL_22:
    sub_1800E45D0((int)retaddr, v13, (int)"shell\\twinui\\edgeui\\lib\\appbarinvoker.cpp", v12);
    goto LABEL_23;
  }
  v14 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v21 + 32LL))(v21, &v19);
  v11 = v14;
  if ( v14 < 0 )
  {
    v12 = v14;
    v13 = 353;
    goto LABEL_22;
  }
  v15 = operator new(0x58uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v16 = v15;
  if ( v15 )
  {
    sub_1800CBDA0((__int64)v15);
    v16[9] = v17;
    v16[1] = off_18069F9E0;
    *v16 = off_18066A260;
    v16[2] = off_1806805D8;
    v16[3] = off_18066A240;
    v16[4] = off_18069F5F0;
    *((_DWORD *)v16 + 20) = a2;
    *((_DWORD *)v16 + 21) = a3;
  }
  else
  {
    v16 = 0LL;
  }
  if ( !v16 )
  {
    v11 = -2147024882;
    v13 = 356;
    v12 = -2147024882;
    goto LABEL_22;
  }
  (*(void (__fastcall **)(_QWORD *))(*v16 + 8LL))(v16);
  v18 = (*(__int64 (__fastcall **)(_QWORD, _QWORD *, void *, __int64, int))(**(_QWORD **)(a1 + 40) + 24LL))(
          *(_QWORD *)(a1 + 40),
          v16,
          &unk_1806B1400,
          v19,
          0x10000000);
  v11 = v18;
  if ( v18 >= 0 )
  {
    (*(void (__fastcall **)(_QWORD *))(*v16 + 16LL))(v16);
    sub_180008184(&v21);
    return 0LL;
  }
  sub_1800E45D0((int)retaddr, 360, (int)"shell\\twinui\\edgeui\\lib\\appbarinvoker.cpp", v18);
  (*(void (__fastcall **)(_QWORD *))(*v16 + 16LL))(v16);
LABEL_23:
  sub_180008184(&v21);
  return v11;
}
