/*
 * XREFs of sub_18030DC90 @ 0x18030DC90
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_1801E312C @ 0x1801E312C (sub_1801E312C.c)
 *     sub_18030C0A4 @ 0x18030C0A4 (sub_18030C0A4.c)
 *     sub_180318164 @ 0x180318164 (sub_180318164.c)
 *     sub_18051ECDC @ 0x18051ECDC (sub_18051ECDC.c)
 */

__int64 __fastcall sub_18030DC90(__int64 a1, _QWORD *a2)
{
  int v2; // esi
  unsigned __int64 v4; // rbp
  LPVOID *v6; // rax
  LPVOID *v7; // rbx
  __int64 v8; // rdx
  LPVOID **v9; // rcx
  unsigned __int64 i; // rbx
  LPVOID *v11; // rcx

  v2 = 0;
  v4 = 0LL;
  do
  {
    if ( v4 >= *(_QWORD *)(a1 + 392) )
      break;
    v6 = (LPVOID *)operator new(0x40uLL, (const struct std::nothrow_t *)&unk_1805F6980);
    v7 = v6;
    if ( v6 )
    {
      v6[1] = 0LL;
      *((_DWORD *)v6 + 8) = 0;
      *((_DWORD *)v6 + 9) = 0;
      *((_DWORD *)v6 + 10) = 0;
      *((_DWORD *)v6 + 11) = 0;
      *((_DWORD *)v6 + 12) = 0;
      *((_DWORD *)v6 + 13) = 0;
      *((_DWORD *)v6 + 14) = 0;
      *((_DWORD *)v6 + 15) = 0;
    }
    else
    {
      v7 = 0LL;
    }
    if ( v7 )
    {
      v2 = sub_180318164(a1 - 16, *(unsigned int *)(*(_QWORD *)(a1 + 384) + 8 * v4), v7);
      if ( v2 < 0 )
        goto LABEL_14;
      v8 = a2[1];
      v2 = 0;
      if ( v8 != a2[3] || (v2 = sub_18051ECDC(a2, v8 + 1), v2 >= 0) )
      {
        v9 = (LPVOID **)(*a2 + 8 * a2[1]++);
        if ( v9 )
          *v9 = v7;
      }
      if ( v2 < 0 )
LABEL_14:
        sub_18030C0A4(v7);
    }
    else
    {
      v2 = -2147024882;
    }
    ++v4;
  }
  while ( v2 >= 0 );
  if ( v2 < 0 )
  {
    for ( i = 0LL; i < a2[1]; ++i )
    {
      v11 = *(LPVOID **)(*a2 + 8 * i);
      if ( v11 )
        sub_18030C0A4(v11);
    }
    sub_1801E312C((__int64)a2);
  }
  return (unsigned int)v2;
}
