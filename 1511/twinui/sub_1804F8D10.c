/*
 * XREFs of sub_1804F8D10 @ 0x1804F8D10
 * Callers:
 *     sub_1804F8EF8 @ 0x1804F8EF8 (sub_1804F8EF8.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4 @ 0x1801E11C0 (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4.c)
 *     sub_1802F56B0 @ 0x1802F56B0 (sub_1802F56B0.c)
 *     sub_1804F8E00 @ 0x1804F8E00 (sub_1804F8E00.c)
 *     sub_1804F9450 @ 0x1804F9450 (sub_1804F9450.c)
 */

__int64 __fastcall sub_1804F8D10(volatile signed __int32 **a1)
{
  volatile signed __int32 *v2; // rbx
  void *v3; // rax
  int v4; // esi
  __int64 v5; // rax
  _DWORD *v6; // rcx
  void *v8; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v2 = 0LL;
  v3 = operator new(0x58uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v8 = v3;
  if ( v3 )
  {
    v5 = sub_1804F8E00(v3);
    v8 = 0LL;
    v2 = (volatile signed __int32 *)v5;
    v4 = sub_1804F9450(v5);
    if ( v4 >= 0 )
    {
      *a1 = 0LL;
      if ( sub_180095C50(dword_180625A98, &iid) )
      {
        *a1 = v2;
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 8LL))(v2);
        v4 = 0;
      }
      else if ( sub_180095C50(v6, v6) )
      {
        *a1 = v2;
        v4 = 0;
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 8LL))(v2);
      }
      else
      {
        v4 = -2147467262;
      }
    }
  }
  else
  {
    v4 = -2147024882;
  }
  Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam(&v8);
  if ( v2 )
    sub_1802F56B0(v2);
  return (unsigned int)v4;
}
