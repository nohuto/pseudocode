/*
 * XREFs of sub_180231140 @ 0x180231140
 * Callers:
 *     sub_18022F6AC @ 0x18022F6AC (sub_18022F6AC.c)
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1800EA7E0 @ 0x1800EA7E0 (sub_1800EA7E0.c)
 *     sub_180145648 @ 0x180145648 (sub_180145648.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     j_??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B814 (j_--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memcpy @ 0x18014B924 (memcpy.c)
 */

__int64 __fastcall sub_180231140(__int64 a1, __int64 a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  int v6; // edx
  int v7; // r9d
  void *v9; // rax
  __int64 *v10; // rbx
  __int64 v11; // rax
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]
  size_t Size; // [rsp+38h] [rbp+10h] BYREF
  void *Src; // [rsp+40h] [rbp+18h] BYREF

  v4 = (*(__int64 (__fastcall **)(__int64, void **))(*(_QWORD *)a2 + 72LL))(a2, &Src);
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 1058;
LABEL_3:
    v7 = v4;
LABEL_4:
    sub_1800E45D0((int)retaddr, v6, (int)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp", v7);
    return v5;
  }
  v4 = (*(__int64 (__fastcall **)(__int64, size_t *))(*(_QWORD *)a2 + 80LL))(a2, &Size);
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 1060;
    goto LABEL_3;
  }
  v9 = operator new((unsigned int)Size, (const struct std::nothrow_t *)&unk_1805F6980);
  v10 = (__int64 *)(a1 + 72);
  sub_180145648((void **)(a1 + 72), v9);
  if ( !*(_QWORD *)(a1 + 72) )
  {
    v5 = -2147024882;
    v6 = 1063;
    v7 = -2147024882;
    goto LABEL_4;
  }
  memcpy(*(void **)(a1 + 72), Src, (unsigned int)Size);
  v11 = *v10;
  *(_QWORD *)(a1 + 16) = *v10;
  *(_QWORD *)(a1 + 24) = v11;
  *(_DWORD *)(a1 + 32) = Size;
  v4 = sub_1800EA7E0(a1);
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 1072;
    goto LABEL_3;
  }
  return 0LL;
}
