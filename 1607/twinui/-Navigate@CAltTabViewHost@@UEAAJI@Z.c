/*
 * XREFs of ?Navigate@CAltTabViewHost@@UEAAJI@Z @ 0x180043E40
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Navigate@CMultitaskingViewFrame@@UEAAJW4MultitaskingViewControlFlags@@I@Z @ 0x18013E250 (-Navigate@CMultitaskingViewFrame@@UEAAJW4MultitaskingViewControlFlags@@I@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAltTabViewHost::Navigate(CAltTabViewHost *this, unsigned int a2)
{
  __int64 v2; // rcx
  __int64 (__fastcall *v3)(__int64, __int64, _QWORD); // rax
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v7; // rdx
  int v8; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = *((_QWORD *)this + 18);
  if ( !v2 )
  {
    v5 = -2147023728;
    v7 = 234LL;
LABEL_9:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (unsigned int)"shell\\twinui\\multitaskingview\\lib\\alttabviewhost.cpp",
      (const char *)v5,
      v8);
    return v5;
  }
  v3 = *(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v2 + 96LL);
  if ( v3 == CMultitaskingViewFrame::Navigate )
    v4 = CMultitaskingViewFrame::Navigate(v2, 1LL, a2);
  else
    v4 = v3(v2, 1LL, a2);
  v5 = v4;
  if ( v4 < 0 )
  {
    v7 = 235LL;
    goto LABEL_9;
  }
  return v5;
}
