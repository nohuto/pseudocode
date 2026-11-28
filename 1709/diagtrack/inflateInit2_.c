/*
 * XREFs of inflateInit2_ @ 0x18014D6E4
 * Callers:
 *     ??0InflateStream@@QEAA@XZ @ 0x18007B2F8 (--0InflateStream@@QEAA@XZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 *     inflateEnd @ 0x18014D68C (inflateEnd.c)
 *     inflateReset @ 0x18014D7B8 (inflateReset.c)
 *     inflate_blocks_new @ 0x18014FDF4 (inflate_blocks_new.c)
 */

__int64 __fastcall inflateInit2_(_QWORD *a1)
{
  __int64 v3; // rax
  __int64 (__fastcall *v4)(_QWORD, _QWORD, _QWORD); // rdx
  __int64 v5; // rax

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
  v3 = ((__int64 (__fastcall *)(_QWORD, __int64, __int64))a1[6])(a1[8], 1LL, 32LL);
  a1[5] = v3;
  if ( !v3 )
    return 4294967292LL;
  *(_QWORD *)(v3 + 24) = 0LL;
  v4 = 0LL;
  *(_DWORD *)(a1[5] + 12LL) = 0;
  *(_DWORD *)(a1[5] + 12LL) = 1;
  *(_DWORD *)(a1[5] + 16LL) = 15;
  if ( !*(_DWORD *)(a1[5] + 12LL) )
    v4 = adler32;
  v5 = inflate_blocks_new(a1, v4, 0x8000LL);
  *(_QWORD *)(a1[5] + 24LL) = v5;
  if ( !v5 )
  {
    inflateEnd(a1);
    return 4294967292LL;
  }
  inflateReset(a1);
  return 0LL;
}
