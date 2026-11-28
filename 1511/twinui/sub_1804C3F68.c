/*
 * XREFs of sub_1804C3F68 @ 0x1804C3F68
 * Callers:
 *     sub_1804C5230 @ 0x1804C5230 (sub_1804C5230.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4 @ 0x1801E11C0 (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4.c)
 *     sub_1804C4514 @ 0x1804C4514 (sub_1804C4514.c)
 */

__int64 __fastcall sub_1804C3F68(void *a1)
{
  __int64 (__fastcall ***v1)(_QWORD, _DWORD *, __int64 *); // rbx
  void *v2; // rax
  __int64 (__fastcall ***v3)(_QWORD, _DWORD *, __int64 *); // rax
  unsigned int v4; // esi
  void *v6; // [rsp+30h] [rbp+8h] BYREF

  v6 = a1;
  qword_180760C08 = 0LL;
  v1 = 0LL;
  v2 = operator new(0x70uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v6 = v2;
  if ( v2 )
  {
    v3 = (__int64 (__fastcall ***)(_QWORD, _DWORD *, __int64 *))sub_1804C4514(v2);
    v6 = 0LL;
    v1 = v3;
    v4 = (**v3)(v3, dword_180625400, &qword_180760C08);
  }
  else
  {
    v4 = -2147024882;
  }
  Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam(&v6);
  if ( v1 )
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, _DWORD *, __int64 *)))(*v1)[2])(v1);
  return v4;
}
