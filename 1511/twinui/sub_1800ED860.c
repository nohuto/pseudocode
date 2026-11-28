/*
 * XREFs of sub_1800ED860 @ 0x1800ED860
 * Callers:
 *     sub_1800F10A0 @ 0x1800F10A0 (sub_1800F10A0.c)
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180144438 @ 0x180144438 (sub_180144438.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_1800ED860(__int64 a1)
{
  char **v1; // rdi
  char *v3; // rbx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]
  char *v6; // [rsp+30h] [rbp+8h] BYREF

  v1 = (char **)(a1 + 352);
  if ( *(_QWORD *)(a1 + 352) )
    return 2147549183LL;
  v3 = (char *)operator new(0x50uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v3 )
  {
    *(_QWORD *)v3 = off_18061A2B8;
    InitializeCriticalSectionEx((LPCRITICAL_SECTION)(v3 + 8), 0, 0);
    *((_QWORD *)v3 + 6) = 0LL;
    *((_QWORD *)v3 + 7) = 0LL;
    *((_DWORD *)v3 + 16) = 0;
    *((_QWORD *)v3 + 9) = 0LL;
  }
  else
  {
    v3 = 0LL;
  }
  v6 = v3;
  if ( v1 != &v6 )
  {
    v6 = 0LL;
    if ( v3 != *v1 )
    {
      sub_180144438(v1);
      *v1 = v3;
    }
  }
  sub_180144438(&v6);
  if ( *v1 )
  {
    if ( a1 != -112 )
      *((_QWORD *)*v1 + 9) = a1 + 112;
    return 0LL;
  }
  else
  {
    sub_1800E45D0(
      (int)retaddr,
      1980,
      (int)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
      -2147024882);
    return 2147942414LL;
  }
}
