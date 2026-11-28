/*
 * XREFs of deflateInit2_ @ 0x18014C184
 * Callers:
 *     ??0DeflateStream@@QEAA@XZ @ 0x180043C34 (--0DeflateStream@@QEAA@XZ.c)
 *     ZippFileWriterWriteCompressedData @ 0x1801B2350 (ZippFileWriterWriteCompressedData.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 *     deflateEnd @ 0x18014C0A0 (deflateEnd.c)
 *     deflateReset @ 0x18014C360 (deflateReset.c)
 */

__int64 __fastcall deflateInit2_(_QWORD *a1, unsigned int a2)
{
  unsigned int v3; // esi
  __int64 v4; // rax
  __int64 v5; // rdi
  __int64 v7; // rax
  __int64 v8; // rdx
  __int64 v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rax
  __int64 v12; // rdx
  unsigned __int64 v13; // rax
  bool v14; // zf

  if ( !a1 )
    return 4294967294LL;
  a1[4] = 0LL;
  if ( !a1[6] )
  {
    a1[8] = 0LL;
    a1[6] = zcalloc;
  }
  if ( !a1[7] )
    a1[7] = &zcfree;
  v3 = 6;
  if ( a2 != -1 )
    v3 = a2;
  if ( v3 > 9 )
    return 4294967294LL;
  v4 = ((__int64 (__fastcall *)(_QWORD, __int64, __int64))a1[6])(a1[8], 1LL, 5904LL);
  v5 = v4;
  if ( !v4 )
    return 4294967292LL;
  *(_DWORD *)(v4 + 8) = 42;
  a1[5] = v4;
  *(_QWORD *)v4 = a1;
  *(_DWORD *)(v4 + 44) = 1;
  *(_DWORD *)(v4 + 60) = 15;
  *(_DWORD *)(v4 + 56) = 0x8000;
  *(_DWORD *)(v4 + 112) = 15;
  *(_DWORD *)(v4 + 64) = 0x7FFF;
  *(_DWORD *)(v4 + 116) = 0x7FFF;
  *(_DWORD *)(v4 + 108) = 0x8000;
  *(_DWORD *)(v4 + 120) = 5;
  v7 = ((__int64 (__fastcall *)(_QWORD, __int64, __int64))a1[6])(a1[8], 0x8000LL, 2LL);
  v8 = *(unsigned int *)(v5 + 56);
  *(_QWORD *)(v5 + 72) = v7;
  if ( (unsigned int)v8 <= 0x7FFFFFFF )
    v9 = ((__int64 (__fastcall *)(_QWORD, __int64, __int64))a1[6])(a1[8], v8, 2LL);
  else
    v9 = 0LL;
  v10 = *(unsigned int *)(v5 + 108);
  *(_QWORD *)(v5 + 88) = v9;
  if ( (unsigned int)v10 <= 0x7FFFFFFF )
    v11 = ((__int64 (__fastcall *)(_QWORD, __int64, __int64))a1[6])(a1[8], v10, 2LL);
  else
    v11 = 0LL;
  *(_QWORD *)(v5 + 96) = v11;
  *(_DWORD *)(v5 + 5864) = 0x4000;
  v12 = ((__int64 (__fastcall *)(_QWORD, __int64, __int64))a1[6])(a1[8], 0x4000LL, 4LL);
  *(_QWORD *)(v5 + 16) = v12;
  v13 = *(unsigned int *)(v5 + 5864);
  v14 = *(_QWORD *)(v5 + 72) == 0LL;
  *(_DWORD *)(v5 + 24) = 4 * *(_DWORD *)(v5 + 5864);
  if ( v14 || !*(_QWORD *)(v5 + 88) || !*(_QWORD *)(v5 + 96) || !v12 )
  {
    a1[4] = "insufficient memory";
    deflateEnd((__int64)a1);
    return 4294967292LL;
  }
  *(_DWORD *)(v5 + 168) = 0;
  *(_DWORD *)(v5 + 164) = v3;
  *(_BYTE *)(v5 + 49) = 8;
  *(_QWORD *)(v5 + 5872) = v12 + 2 * (v13 >> 1);
  *(_QWORD *)(v5 + 5856) = v12 + 2LL * (unsigned int)v13 + (unsigned int)v13;
  return deflateReset(a1);
}
