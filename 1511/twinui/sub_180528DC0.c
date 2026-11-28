/*
 * XREFs of sub_180528DC0 @ 0x180528DC0
 * Callers:
 *     sub_180529210 @ 0x180529210 (sub_180529210.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4 @ 0x1801E11C0 (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4.c)
 *     sub_1801EFD60 @ 0x1801EFD60 (sub_1801EFD60.c)
 *     sub_180528F70 @ 0x180528F70 (sub_180528F70.c)
 *     sub_1805293B0 @ 0x1805293B0 (sub_1805293B0.c)
 */

__int64 __fastcall sub_180528DC0(volatile signed __int32 **a1, __int64 *a2, __int64 *a3, __int64 *a4, _DWORD *a5)
{
  volatile signed __int32 *v7; // rbx
  void *v10; // rax
  int v11; // esi
  __int64 v12; // rax
  __int64 v13; // r9
  __int64 v14; // r8
  __int64 v15; // rdx
  _DWORD *v16; // rcx
  void *v18; // [rsp+50h] [rbp+8h] BYREF

  *a1 = 0LL;
  v7 = 0LL;
  v10 = operator new(0x20uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v18 = v10;
  if ( v10 )
  {
    v12 = sub_180528F70(v10);
    v13 = *a4;
    v7 = (volatile signed __int32 *)v12;
    v14 = *a3;
    v15 = *a2;
    v18 = 0LL;
    v11 = sub_1805293B0(v12, v15, v14, v13, *a5);
    if ( v11 >= 0 )
    {
      *a1 = 0LL;
      if ( sub_180095C50(dword_180626008, &iid) )
      {
        *a1 = v7;
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 8LL))(v7);
        v11 = 0;
      }
      else if ( sub_180095C50(v16, v16) )
      {
        *a1 = v7;
        v11 = 0;
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 8LL))(v7);
      }
      else
      {
        v11 = -2147467262;
      }
    }
  }
  else
  {
    v11 = -2147024882;
  }
  Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam(&v18);
  if ( v7 )
    sub_1801EFD60(v7);
  return (unsigned int)v11;
}
