/*
 * XREFs of sub_180123638 @ 0x180123638
 * Callers:
 *     sub_1801235A0 @ 0x1801235A0 (sub_1801235A0.c)
 * Callees:
 *     sub_18004B630 @ 0x18004B630 (sub_18004B630.c)
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_180097690 @ 0x180097690 (sub_180097690.c)
 *     sub_1800ABA2C @ 0x1800ABA2C (sub_1800ABA2C.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180117F00 @ 0x180117F00 (sub_180117F00.c)
 *     sub_180123754 @ 0x180123754 (sub_180123754.c)
 *     sub_1801237F8 @ 0x1801237F8 (sub_1801237F8.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_180123638(_QWORD *a1)
{
  volatile signed __int32 *v2; // rdi
  void *v3; // rax
  __int64 v4; // rax
  int v5; // eax
  int v6; // ebp
  _DWORD *v7; // r9
  _DWORD *v8; // rdx
  _DWORD *v9; // r9
  _DWORD *v10; // rdx
  __int64 v11; // r8
  int v13; // r9d
  int v14; // edx
  __int64 v15; // rbx
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v17; // [rsp+40h] [rbp+8h] BYREF
  __int64 v18; // [rsp+48h] [rbp+10h] BYREF

  *a1 = 0LL;
  v2 = 0LL;
  v3 = operator new(0x3F8uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v3 )
  {
    v4 = sub_1800ABA2C((__int64)v3);
    v2 = (volatile signed __int32 *)v4;
    if ( v4 )
    {
      v17 = 0LL;
      v18 = v4;
      sub_1801237F8(&v17);
      v5 = sub_180123754(&v17, &v18);
      v6 = v5;
      if ( v5 < 0 )
      {
        v13 = v5;
        v14 = 69;
      }
      else
      {
        *a1 = 0LL;
        if ( sub_180095C50(&stru_1805EED90, &iid) )
        {
          v15 = v17;
          *a1 = v17;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 8LL))(v15);
          v6 = 0;
          goto LABEL_10;
        }
        v6 = sub_180117F00(v17, v7, a1);
        if ( v6 >= 0 || (!sub_180095C50(v9, v8) ? (v6 = sub_180097690(v11 + 8, v10, a1)) : (*a1 = v11, v6 = 0), v6 >= 0) )
        {
          (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 8LL))(*a1);
LABEL_10:
          sub_1801237F8(&v17);
          goto LABEL_11;
        }
        v13 = v6;
        v14 = 70;
      }
      sub_1800E45D0((int)retaddr, v14, (int)"shell\\twinui\\launcher\\valance\\lib\\xamllauncher.cpp", v13);
      goto LABEL_10;
    }
  }
  v6 = -2147024882;
  sub_1800E45D0((int)retaddr, 67, (int)"shell\\twinui\\launcher\\valance\\lib\\xamllauncher.cpp", -2147024882);
LABEL_11:
  if ( v2 )
    sub_18004B630(v2);
  return (unsigned int)v6;
}
