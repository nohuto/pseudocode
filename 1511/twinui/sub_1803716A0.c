/*
 * XREFs of sub_1803716A0 @ 0x1803716A0
 * Callers:
 *     sub_18036C1A0 @ 0x18036C1A0 (sub_18036C1A0.c)
 *     sub_18037150C @ 0x18037150C (sub_18037150C.c)
 * Callees:
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 *     j_??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B814 (j_--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_18036B574 @ 0x18036B574 (sub_18036B574.c)
 */

__int64 __fastcall sub_1803716A0(__int64 a1, unsigned __int64 a2, unsigned int a3, void *a4, _QWORD *a5)
{
  signed __int32 v9; // ebx
  unsigned int v10; // edi
  void *v11; // rcx
  DWORD NumberOfBytesRead; // [rsp+68h] [rbp+20h] BYREF

  v9 = 0;
  while ( a3 )
  {
    v10 = 0x100000;
    if ( a3 < 0x100000 )
      v10 = a3;
    if ( (unsigned int)sub_18036B574(a2, v10) )
      goto LABEL_20;
    if ( a4 )
      goto LABEL_10;
    a4 = operator new(0x100000uLL, (const struct std::nothrow_t *)&unk_1805F6980);
    if ( !a4 )
    {
      v9 = -2147024882;
LABEL_10:
      if ( v9 < 0 )
        break;
      goto LABEL_11;
    }
    v9 = 0;
LABEL_11:
    if ( SetFilePointer(*(HANDLE *)(a1 + 80), a2 - *(_DWORD *)(a1 + 112), 0LL, 0) == -1 && GetLastError() )
      v9 = sub_1800B1F90();
    if ( v9 < 0 )
      break;
    v11 = *(void **)(a1 + 80);
    NumberOfBytesRead = 0;
    if ( !ReadFile(v11, a4, v10, &NumberOfBytesRead, 0LL) )
      v9 = sub_1800B1F90();
    if ( v9 >= 0 && NumberOfBytesRead != v10 )
      v9 = -2147418113;
LABEL_20:
    a3 -= v10;
    a2 += v10;
    if ( v9 < 0 )
      break;
  }
  if ( a4 )
    *a5 = a4;
  return (unsigned int)v9;
}
