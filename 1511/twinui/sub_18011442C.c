/*
 * XREFs of sub_18011442C @ 0x18011442C
 * Callers:
 *     sub_1801158F8 @ 0x1801158F8 (sub_1801158F8.c)
 * Callees:
 *     sub_18011450C @ 0x18011450C (sub_18011450C.c)
 *     sub_1801158D4 @ 0x1801158D4 (sub_1801158D4.c)
 *     sub_18011620C @ 0x18011620C (sub_18011620C.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_18011442C(volatile signed __int32 **a1, _QWORD *a2, _QWORD *a3, _QWORD *a4, __int64 *a5)
{
  volatile signed __int32 *v9; // rax
  volatile signed __int32 *v10; // rbx
  int v11; // edi
  volatile signed __int32 *v13; // [rsp+50h] [rbp+8h] BYREF

  *a1 = 0LL;
  v13 = 0LL;
  v9 = (volatile signed __int32 *)operator new(0x70uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v10 = v9;
  if ( v9 )
  {
    sub_18011450C(v9);
    v13 = v10;
    *(_QWORD *)v10 = off_18060C4B0;
    *((_QWORD *)v10 + 1) = off_18060C468;
    *((_QWORD *)v10 + 2) = off_18060C3F0;
    *((_QWORD *)v10 + 3) = off_18060BFC8;
    *((_QWORD *)v10 + 13) = 0LL;
    v11 = sub_18011620C((_DWORD)v10, *a2, *a3, *a4, *a5);
    if ( v11 >= 0 )
    {
      if ( v10 )
      {
        _InterlockedIncrement(v10 + 25);
        v10 = v13;
      }
      *a1 = v10;
      v11 = 0;
    }
  }
  else
  {
    v11 = -2147024882;
  }
  sub_1801158D4(&v13);
  return (unsigned int)v11;
}
