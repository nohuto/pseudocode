/*
 * XREFs of deflateInit2_ @ 0x18003B9AC
 * Callers:
 *     ??0CAsimovConstantEventBuffer@Diagnostics@Microsoft@@QEAA@_NAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@1K@Z @ 0x1800399F0 (--0CAsimovConstantEventBuffer@Diagnostics@Microsoft@@QEAA@_NAEBV-$basic_string@DU-$char_traits@D.c)
 * Callees:
 *     zcalloc @ 0x18003BBA0 (zcalloc.c)
 *     deflateReset @ 0x18003BBD0 (deflateReset.c)
 *     deflateEnd @ 0x18004A3CC (deflateEnd.c)
 *     _guard_dispatch_icall_nop @ 0x180052A30 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall deflateInit2_(_QWORD *a1)
{
  __int64 (__fastcall *v2)(__int64, __int64, __int64); // rax
  __int64 v3; // rcx
  __int64 v4; // rax
  __int64 v5; // rbx
  __int64 (__fastcall *v6)(__int64, __int64, __int64); // rax
  __int64 v7; // rcx
  __int64 v8; // rax
  __int64 v9; // rdx
  __int64 (__fastcall *v10)(__int64, __int64, __int64); // rax
  __int64 v11; // rcx
  __int64 v12; // rax
  __int64 v13; // rdx
  __int64 (__fastcall *v14)(__int64, __int64, __int64); // rax
  __int64 v15; // rcx
  __int64 v16; // rax
  __int64 (__fastcall *v17)(__int64, __int64, __int64); // rax
  __int64 v18; // rcx
  __int64 v19; // rax
  __int64 v20; // rcx
  bool v21; // zf

  if ( !a1 )
    return 4294967294LL;
  a1[4] = 0LL;
  if ( !a1[6] )
  {
    a1[8] = 0LL;
    a1[6] = zcalloc;
  }
  if ( !a1[7] )
    a1[7] = zcfree;
  v2 = (__int64 (__fastcall *)(__int64, __int64, __int64))a1[6];
  v3 = a1[8];
  if ( v2 == zcalloc )
    v4 = zcalloc(v3, 1LL, 5904LL);
  else
    v4 = v2(v3, 1LL, 5904LL);
  v5 = v4;
  if ( v4 )
  {
    *(_DWORD *)(v4 + 8) = 42;
    a1[5] = v4;
    *(_QWORD *)v4 = a1;
    *(_DWORD *)(v4 + 44) = 1;
    *(_DWORD *)(v4 + 60) = 15;
    *(_DWORD *)(v4 + 56) = 0x8000;
    *(_DWORD *)(v4 + 64) = 0x7FFF;
    *(_DWORD *)(v4 + 116) = 0x7FFF;
    *(_DWORD *)(v4 + 112) = 15;
    *(_DWORD *)(v4 + 108) = 0x8000;
    *(_DWORD *)(v4 + 120) = 5;
    v6 = (__int64 (__fastcall *)(__int64, __int64, __int64))a1[6];
    v7 = a1[8];
    if ( v6 == zcalloc )
      v8 = zcalloc(v7, 0x8000LL, 2LL);
    else
      v8 = v6(v7, 0x8000LL, 2LL);
    v9 = *(unsigned int *)(v5 + 56);
    *(_QWORD *)(v5 + 72) = v8;
    if ( (unsigned int)v9 > 0x7FFFFFFF )
    {
      v12 = 0LL;
    }
    else
    {
      v10 = (__int64 (__fastcall *)(__int64, __int64, __int64))a1[6];
      v11 = a1[8];
      if ( v10 == zcalloc )
        v12 = zcalloc(v11, v9, 2LL);
      else
        v12 = v10(v11, v9, 2LL);
    }
    v13 = *(unsigned int *)(v5 + 108);
    *(_QWORD *)(v5 + 88) = v12;
    if ( (unsigned int)v13 > 0x7FFFFFFF )
    {
      v16 = 0LL;
    }
    else
    {
      v14 = (__int64 (__fastcall *)(__int64, __int64, __int64))a1[6];
      v15 = a1[8];
      if ( v14 == zcalloc )
        v16 = zcalloc(v15, v13, 2LL);
      else
        v16 = v14(v15, v13, 2LL);
    }
    *(_QWORD *)(v5 + 96) = v16;
    *(_DWORD *)(v5 + 5864) = 0x4000;
    v17 = (__int64 (__fastcall *)(__int64, __int64, __int64))a1[6];
    v18 = a1[8];
    if ( v17 == zcalloc )
      v19 = zcalloc(v18, 0x4000LL, 4LL);
    else
      v19 = v17(v18, 0x4000LL, 4LL);
    v20 = *(unsigned int *)(v5 + 5864);
    *(_QWORD *)(v5 + 16) = v19;
    v21 = *(_QWORD *)(v5 + 72) == 0LL;
    *(_DWORD *)(v5 + 24) = 4 * v20;
    if ( !v21 && *(_QWORD *)(v5 + 88) && *(_QWORD *)(v5 + 96) && v19 )
    {
      *(_DWORD *)(v5 + 168) = 0;
      *(_DWORD *)(v5 + 164) = 6;
      *(_BYTE *)(v5 + 49) = 8;
      *(_QWORD *)(v5 + 5872) = v19 + 2 * ((unsigned __int64)(unsigned int)v20 >> 1);
      *(_QWORD *)(v5 + 5856) = v19 + 2 * v20 + v20;
      return deflateReset(a1);
    }
    a1[4] = "insufficient memory";
    deflateEnd(a1);
  }
  return 4294967292LL;
}
