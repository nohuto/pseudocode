/*
 * XREFs of sub_1802920C8 @ 0x1802920C8
 * Callers:
 *     sub_180292470 @ 0x180292470 (sub_180292470.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4 @ 0x1801E11C0 (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4.c)
 *     sub_1802921E0 @ 0x1802921E0 (sub_1802921E0.c)
 *     sub_1802922B4 @ 0x1802922B4 (sub_1802922B4.c)
 *     sub_1802A789C @ 0x1802A789C (sub_1802A789C.c)
 *     sub_180441A10 @ 0x180441A10 (sub_180441A10.c)
 */

__int64 __fastcall sub_1802920C8(__int64 *a1, __int64 *a2)
{
  __int64 v4; // rbx
  void *v5; // rax
  int v6; // ebp
  __int64 v7; // rax
  __int64 v8; // rsi
  _DWORD *v9; // rcx
  __int64 v10; // rdx
  void *v12; // [rsp+40h] [rbp+8h] BYREF

  *a1 = 0LL;
  v4 = 0LL;
  v5 = operator new(0x28uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v12 = v5;
  if ( v5 )
  {
    v7 = sub_1802921E0(v5);
    v12 = 0LL;
    v4 = v7;
    v8 = *a2;
    sub_180008184((__int64 *)(v7 + 32));
    v6 = sub_1802A789C(v8, L"Windows.Internal.ShellExperience.SampleTrayFlyout", v4 + 32);
    if ( v6 >= 0 )
    {
      *a1 = 0LL;
      if ( sub_180095C50(&stru_1805EED80, &iid) || sub_180095C50(v9, v9) )
      {
        *a1 = v4;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
        v6 = 0;
      }
      else
      {
        v6 = sub_1802922B4(v4, v10, a1);
        if ( v6 >= 0 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 8LL))(*a1);
      }
    }
  }
  else
  {
    v6 = -2147024882;
  }
  Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam(&v12);
  if ( v4 )
    sub_180441A10(v4);
  return (unsigned int)v6;
}
