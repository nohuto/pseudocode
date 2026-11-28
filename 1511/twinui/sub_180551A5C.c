/*
 * XREFs of sub_180551A5C @ 0x180551A5C
 * Callers:
 *     sub_1805B35A0 @ 0x1805B35A0 (sub_1805B35A0.c)
 * Callees:
 *     sub_1800B7950 @ 0x1800B7950 (sub_1800B7950.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_180550EA0 @ 0x180550EA0 (sub_180550EA0.c)
 *     sub_180550FD8 @ 0x180550FD8 (sub_180550FD8.c)
 *     sub_180551778 @ 0x180551778 (sub_180551778.c)
 */

__int64 __fastcall sub_180551A5C(__int64 a1, char a2)
{
  int v4; // edi
  _QWORD *v5; // rax
  _QWORD *v6; // rbx
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  _QWORD *v11; // [rsp+40h] [rbp+18h] BYREF

  v4 = 0;
  if ( a2 != sub_180551778(a1) )
  {
    v5 = operator new(0x20uLL, (const struct std::nothrow_t *)&unk_1805F6980);
    v6 = v5;
    if ( v5 )
      v5[1] = 0LL;
    else
      v6 = 0LL;
    if ( v6 )
    {
      *(_BYTE *)v6 = a2;
      EventActivityIdControl(1u, (LPGUID)v6 + 1);
      v4 = sub_1800B7950(v6 + 1, (__int64)&stru_1805F5EB8, *(_QWORD *)(a1 + 8), 1);
      if ( v4 < 0 || (v11 = v6, v4 = sub_180550EA0(v8, v7, v9, &v11), v4 < 0) )
        sub_180550FD8(v6);
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  return (unsigned int)v4;
}
