/*
 * XREFs of sub_180251A04 @ 0x180251A04
 * Callers:
 *     sub_18025155C @ 0x18025155C (sub_18025155C.c)
 * Callees:
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     j_??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B814 (j_--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_18025239C @ 0x18025239C (sub_18025239C.c)
 */

__int64 __fastcall sub_180251A04(__int64 a1, void *a2, IStream **a3)
{
  signed __int32 v5; // edi
  void *v6; // rax
  IStream *v7; // rsi
  void *v8; // rbx
  int v9; // eax
  __int64 dwNumberOfBytesRead; // [rsp+40h] [rbp+8h] BYREF
  IStream *pstm; // [rsp+50h] [rbp+18h] BYREF

  dwNumberOfBytesRead = a1;
  *a3 = 0LL;
  pstm = 0LL;
  sub_1800CE624((__int64 *)&pstm);
  v5 = sub_18025239C(0LL, 0LL, &pstm);
  if ( v5 >= 0 )
  {
    v6 = operator new(0x1000uLL, (const struct std::nothrow_t *)&unk_1805F6980);
    v7 = pstm;
    v8 = v6;
    if ( v6 )
    {
      while ( 1 )
      {
        LODWORD(dwNumberOfBytesRead) = 0;
        if ( InternetReadFile(a2, v8, 0x1000u, (LPDWORD)&dwNumberOfBytesRead) )
        {
          v5 = 0;
        }
        else
        {
          v5 = sub_1800B1F90();
          if ( v5 < 0 )
            break;
        }
        v9 = dwNumberOfBytesRead;
        if ( (_DWORD)dwNumberOfBytesRead )
        {
          v5 = IStream_Write(v7, v8, dwNumberOfBytesRead);
          v9 = dwNumberOfBytesRead;
        }
        if ( v5 < 0 )
          break;
        if ( !v9 )
        {
          v5 = IStream_Reset(v7);
          break;
        }
      }
    }
    else
    {
      v5 = -2147024882;
    }
    operator delete(v8);
    if ( v5 >= 0 )
    {
      pstm = 0LL;
      *a3 = v7;
    }
  }
  sub_1800CE624((__int64 *)&pstm);
  return (unsigned int)v5;
}
