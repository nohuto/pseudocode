/*
 * XREFs of sub_1805667C8 @ 0x1805667C8
 * Callers:
 *     sub_180565D34 @ 0x180565D34 (sub_180565D34.c)
 * Callees:
 *     sub_1800C58B0 @ 0x1800C58B0 (sub_1800C58B0.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_18030C070 @ 0x18030C070 (sub_18030C070.c)
 *     sub_180566754 @ 0x180566754 (sub_180566754.c)
 */

__int64 __fastcall sub_1805667C8(
        int a1,
        __int64 a2,
        __int64 a3,
        POINT *a4,
        _QWORD *a5,
        __int64 a6,
        char a7,
        __int64 *a8)
{
  _QWORD *v12; // rax
  __int64 v13; // rbx
  int v14; // esi
  void *v15; // rcx
  __int64 v16; // rax
  int v17; // eax
  int v18; // eax

  *a8 = 0LL;
  v12 = operator new(0x58uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v13 = (__int64)v12;
  if ( v12 )
  {
    *v12 = 0LL;
    v12[1] = 0LL;
    v12[2] = 0LL;
    *((_DWORD *)v12 + 6) = 0;
    *((_DWORD *)v12 + 7) = 181;
    v12[4] = 0LL;
    v12[5] = 0LL;
    v12[6] = 0LL;
    *((_DWORD *)v12 + 14) = 0;
    v12[10] = 0LL;
  }
  else
  {
    v13 = 0LL;
  }
  if ( v13 )
  {
    v14 = sub_1800C58B0(v13, a3, 0xFFFFFFFFFFFFFFFFuLL);
    if ( v14 < 0 )
    {
      sub_18030C070((HGDIOBJ *)v13);
    }
    else
    {
      if ( a1 == 1 )
      {
        v15 = *(void **)(a2 + 72);
        *(_DWORD *)(v13 + 28) = v15 != 0LL ? 77 : -1;
        DeleteObject(v15);
      }
      else
      {
        v16 = *(_QWORD *)(a2 + 72);
        *(_DWORD *)(v13 + 28) = -1;
        *(_QWORD *)(v13 + 32) = v16;
      }
      *(_QWORD *)(v13 + 40) = *(_QWORD *)(a2 + 32);
      *(_QWORD *)(v13 + 48) = *(_QWORD *)(a2 + 40);
      if ( a6 )
      {
        v17 = *(_DWORD *)(a6 + 64);
      }
      else if ( a5[1] )
      {
        v17 = *(_DWORD *)(*(_QWORD *)*a5 + 64LL);
      }
      else
      {
        v17 = sub_180566754(a4);
      }
      *(_DWORD *)(v13 + 64) = v17;
      v18 = *(_DWORD *)(a2 + 8);
      if ( (v18 & 0x800) != 0 )
      {
        *(_DWORD *)(v13 + 24) = 2048;
      }
      else if ( *(_QWORD *)(a2 + 24) )
      {
        *(_DWORD *)(v13 + 24) = 16;
      }
      else
      {
        *(_DWORD *)(v13 + 24) = 0;
      }
      if ( (v18 & 0x200) != 0 )
        *(_DWORD *)(v13 + 24) |= 0x200u;
      *(_DWORD *)(v13 + 56) = 0;
      *(_BYTE *)(v13 + 68) = (unsigned __int8)(a7 & 8) >> 3;
      *(_DWORD *)(v13 + 60) = a1;
      *a8 = v13;
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v14;
}
