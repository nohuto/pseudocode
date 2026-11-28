/*
 * XREFs of sub_1800902D8 @ 0x1800902D8
 * Callers:
 *     sub_1800376D0 @ 0x1800376D0 (sub_1800376D0.c)
 *     sub_180037840 @ 0x180037840 (sub_180037840.c)
 *     sub_180037890 @ 0x180037890 (sub_180037890.c)
 *     sub_180037B68 @ 0x180037B68 (sub_180037B68.c)
 *     sub_180090328 @ 0x180090328 (sub_180090328.c)
 *     sub_18012E8D8 @ 0x18012E8D8 (sub_18012E8D8.c)
 *     sub_1803EFB30 @ 0x1803EFB30 (sub_1803EFB30.c)
 *     sub_1803F1F6C @ 0x1803F1F6C (sub_1803F1F6C.c)
 *     sub_1803F2144 @ 0x1803F2144 (sub_1803F2144.c)
 *     sub_1803F6544 @ 0x1803F6544 (sub_1803F6544.c)
 *     sub_1803F70C0 @ 0x1803F70C0 (sub_1803F70C0.c)
 *     sub_1803FCAA0 @ 0x1803FCAA0 (sub_1803FCAA0.c)
 *     sub_1803FCCB0 @ 0x1803FCCB0 (sub_1803FCCB0.c)
 *     sub_1803FCF60 @ 0x1803FCF60 (sub_1803FCF60.c)
 * Callees:
 *     sub_180145D10 @ 0x180145D10 (sub_180145D10.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800902D8(_QWORD *a1)
{
  __int64 (__fastcall *v1)(_QWORD); // rdi
  __int64 result; // rax

  if ( *a1 )
  {
    v1 = *(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 8LL);
    if ( v1 == sub_180145D10 )
      return sub_180145D10(*a1);
    else
      return v1(*a1);
  }
  return result;
}
