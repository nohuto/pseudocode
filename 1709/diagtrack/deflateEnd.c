/*
 * XREFs of deflateEnd @ 0x18014C0A0
 * Callers:
 *     ??1DeflateStream@@QEAA@XZ @ 0x18003F8C4 (--1DeflateStream@@QEAA@XZ.c)
 *     deflateInit2_ @ 0x18014C184 (deflateInit2_.c)
 *     ZippFileWriterWriteCompressedData @ 0x1801B2350 (ZippFileWriterWriteCompressedData.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall deflateEnd(__int64 a1)
{
  __int64 v2; // rax
  int v3; // edi
  __int64 result; // rax

  if ( !a1 )
    return 4294967294LL;
  v2 = *(_QWORD *)(a1 + 40);
  if ( !v2 )
    return 4294967294LL;
  v3 = *(_DWORD *)(v2 + 8);
  if ( v3 != 42 && v3 != 113 && v3 != 666 )
    return 4294967294LL;
  if ( *(_QWORD *)(v2 + 16) )
    (*(void (__fastcall **)(_QWORD))(a1 + 56))(*(_QWORD *)(a1 + 64));
  if ( *(_QWORD *)(*(_QWORD *)(a1 + 40) + 96LL) )
    (*(void (__fastcall **)(_QWORD))(a1 + 56))(*(_QWORD *)(a1 + 64));
  if ( *(_QWORD *)(*(_QWORD *)(a1 + 40) + 88LL) )
    (*(void (__fastcall **)(_QWORD))(a1 + 56))(*(_QWORD *)(a1 + 64));
  if ( *(_QWORD *)(*(_QWORD *)(a1 + 40) + 72LL) )
    (*(void (__fastcall **)(_QWORD))(a1 + 56))(*(_QWORD *)(a1 + 64));
  (*(void (__fastcall **)(_QWORD, _QWORD))(a1 + 56))(*(_QWORD *)(a1 + 64), *(_QWORD *)(a1 + 40));
  *(_QWORD *)(a1 + 40) = 0LL;
  result = 4294967293LL;
  if ( v3 != 113 )
    return 0LL;
  return result;
}
