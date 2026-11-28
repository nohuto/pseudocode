/*
 * XREFs of sub_18036F8AC @ 0x18036F8AC
 * Callers:
 *     sub_180371A0C @ 0x180371A0C (sub_180371A0C.c)
 * Callees:
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 *     j_??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B814 (j_--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memcpy @ 0x18014B924 (memcpy.c)
 *     memset @ 0x18015A7FE (memset.c)
 *     sub_18025D628 @ 0x18025D628 (sub_18025D628.c)
 *     sub_18036ED88 @ 0x18036ED88 (sub_18036ED88.c)
 */

__int64 __fastcall sub_18036F8AC(__int64 a1, void *a2, DWORD a3)
{
  signed __int32 v4; // ebx
  HANDLE FileMappingW; // rbp
  unsigned int *v8; // rdi
  void *v9; // rax
  void *v10; // r14
  const void *v11; // rdx

  v4 = 0;
  FileMappingW = CreateFileMappingW(a2, 0LL, 4u, 0, a3, 0LL);
  if ( FileMappingW || (v4 = sub_1800B1F90(), v4 >= 0) )
  {
    v8 = (unsigned int *)MapViewOfFile(FileMappingW, 6u, 0, 0, 0LL);
    if ( !v8 )
      v4 = sub_1800B1F90();
    if ( v4 >= 0 )
    {
      v9 = operator new(v8[6], (const struct std::nothrow_t *)&unk_1805F6980);
      v10 = v9;
      if ( v9 )
      {
        v4 = 0;
        memset(v9, 0, v8[6]);
        v11 = *(const void **)(a1 + 56);
        if ( v11 )
          memcpy(v10, v11, *(unsigned int *)(*(_QWORD *)(a1 + 112) + 24LL));
        sub_18036ED88((_QWORD *)a1);
        *(_DWORD *)(a1 + 96) = GetFileSize(a2, 0LL);
        *(_QWORD *)(a1 + 88) = FileMappingW;
        *(_QWORD *)(a1 + 112) = v8;
        *(_QWORD *)(a1 + 56) = v10;
        return (unsigned int)v4;
      }
      v4 = -2147024882;
    }
    if ( v8 )
      UnmapViewOfFile(v8);
    if ( FileMappingW )
      CloseHandle(FileMappingW);
  }
  operator delete[](0LL);
  if ( (qword_18075F640 & 0x400) != 0 )
    sub_18025D628(RegHandle, &stru_180659950, a3, v4);
  return (unsigned int)v4;
}
