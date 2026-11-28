/*
 * XREFs of inflateEnd @ 0x18014D68C
 * Callers:
 *     ??1?$unique_ptr@VInflateStream@@U?$default_delete@VInflateStream@@@std@@@std@@QEAA@XZ @ 0x18007C814 (--1-$unique_ptr@VInflateStream@@U-$default_delete@VInflateStream@@@std@@@std@@QEAA@XZ.c)
 *     ??1FileWrapStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18007C960 (--1FileWrapStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??4?$unique_ptr@VInflateStream@@U?$default_delete@VInflateStream@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18007CE78 (--4-$unique_ptr@VInflateStream@@U-$default_delete@VInflateStream@@@std@@@std@@QEAAAEAV01@$$QEAV0.c)
 *     ?Write@FileWrapStream@Diagnostics@Microsoft@@UEAAJPEBXKPEAK@Z @ 0x18008FA10 (-Write@FileWrapStream@Diagnostics@Microsoft@@UEAAJPEBXKPEAK@Z.c)
 *     inflateInit2_ @ 0x18014D6E4 (inflateInit2_.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 *     inflate_blocks_free @ 0x18014FD98 (inflate_blocks_free.c)
 */

__int64 __fastcall inflateEnd(_QWORD *a1)
{
  __int64 v2; // rax
  __int64 v3; // rcx

  if ( !a1 )
    return 4294967294LL;
  v2 = a1[5];
  if ( !v2 || !a1[7] )
    return 4294967294LL;
  v3 = *(_QWORD *)(v2 + 24);
  if ( v3 )
    inflate_blocks_free(v3, a1);
  ((void (__fastcall *)(_QWORD, _QWORD))a1[7])(a1[8], a1[5]);
  a1[5] = 0LL;
  return 0LL;
}
