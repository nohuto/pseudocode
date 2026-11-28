/*
 * XREFs of sub_1804C0318 @ 0x1804C0318
 * Callers:
 *     sub_1804C2C20 @ 0x1804C2C20 (sub_1804C2C20.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_1804C1E20 @ 0x1804C1E20 (sub_1804C1E20.c)
 */

__int64 __fastcall sub_1804C0318(void *pData, __int64 a2, __int64 a3, __int64 a4, HANDLE *pHandle)
{
  unsigned int v5; // ebx
  _DWORD *v8; // rax
  _DWORD *v9; // rbx

  v5 = 0;
  if ( pHandle )
    *pHandle = 0LL;
  if ( *(_QWORD *)a2 )
  {
    *(_BYTE *)(*(_QWORD *)a2 + 12LL) = 0;
  }
  else
  {
    v8 = operator new(0x30uLL, (const struct std::nothrow_t *)&unk_1805F6980);
    v9 = v8;
    if ( v8 )
    {
      v8[1] = 0;
      v8[2] = 0;
      v8[4] = 0;
      *(_WORD *)v8 = 0;
      *((_BYTE *)v8 + 2) = 0;
      *((_BYTE *)v8 + 12) = 0;
      *((_QWORD *)v8 + 4) = 0LL;
      *((_QWORD *)v8 + 5) = 0LL;
    }
    else
    {
      v9 = 0LL;
    }
    sub_1804C1E20(a2);
    *(_QWORD *)a2 = v9;
    if ( v9 )
    {
      v5 = 0;
      if ( !SHCreateThreadWithHandle(sub_1804C2B10, pData, 0x1000u, 0LL, pHandle) )
        *(_BYTE *)(*(_QWORD *)a2 + 12LL) = 1;
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  return v5;
}
