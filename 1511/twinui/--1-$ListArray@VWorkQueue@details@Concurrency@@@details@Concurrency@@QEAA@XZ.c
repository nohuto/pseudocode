/*
 * XREFs of ??1?$ListArray@VWorkQueue@details@Concurrency@@@details@Concurrency@@QEAA@XZ @ 0x180354CB0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall Concurrency::details::ListArray<Concurrency::details::WorkQueue>::~ListArray<Concurrency::details::WorkQueue>(
        __int64 a1,
        struct DirectUI::Element *a2)
{
  HWND v3; // rcx
  __int64 v4; // rsi
  __int64 v5; // rax
  __int64 v6; // r14
  unsigned int v7; // ebp
  ULONG v8; // ecx

  DirectUI::Element::OnUnHosted((DirectUI::Element *)a1, a2);
  v3 = *(HWND *)(a1 + 216);
  if ( v3 )
  {
    DestroyWindow(v3);
    *(_QWORD *)(a1 + 216) = 0LL;
  }
  v4 = a1 + 248;
  v5 = *(_QWORD *)(a1 + 248);
  if ( v5 )
  {
    *(_QWORD *)(v5 + 32) = 0LL;
    *(_DWORD *)(v5 + 20) = 0;
    v6 = *(_QWORD *)(*(_QWORD *)v4 + 24LL);
    if ( v6 )
    {
      v7 = *(_DWORD *)(*(_QWORD *)v4 + 16LL);
      if ( v7 )
        (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)v6 + 80LL))(*(_QWORD *)(*(_QWORD *)v4 + 24LL), v7);
    }
    sub_180008184((__int64 *)(a1 + 248));
  }
  v8 = *(_DWORD *)(a1 + 256);
  if ( v8 )
  {
    SHChangeNotifyDeregister(v8);
    *(_DWORD *)(a1 + 256) = 0;
  }
  return sub_180008184((__int64 *)(a1 + 376));
}
