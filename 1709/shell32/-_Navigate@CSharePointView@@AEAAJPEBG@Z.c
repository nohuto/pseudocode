/*
 * XREFs of ?_Navigate@CSharePointView@@AEAAJPEBG@Z @ 0x1803D10A8
 * Callers:
 *     ?_Navigate@CSharePointView@@AEAAJXZ @ 0x1803D12A4 (-_Navigate@CSharePointView@@AEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008428C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801044B8 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?_SyncDocEvents@CSharePointView@@AEAAXH@Z @ 0x1803D2114 (-_SyncDocEvents@CSharePointView@@AEAAXH@Z.c)
 *     ?GetSharepointUserAgent@@YAJPEAG_K@Z @ 0x1804DB6A0 (-GetSharepointUserAgent@@YAJPEAG_K@Z.c)
 */

__int64 __fastcall CSharePointView::_Navigate(CSharePointView *this, const unsigned __int16 *a2)
{
  unsigned int v4; // ebx
  int SharepointUserAgent; // eax
  OLECHAR *v7; // rdi
  HRESULT v8; // eax
  LONG lVal; // ecx
  OLECHAR *v10; // rbx
  int v11; // r14d
  VARIANTARG pvarg; // [rsp+40h] [rbp-C0h] BYREF
  OLECHAR psz[264]; // [rsp+60h] [rbp-A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2A8h] [rbp+1A8h]

  if ( !*((_QWORD *)this + 234) )
  {
    v4 = -2147418113;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x141,
      (__int64)"shell\\shell32\\shareptview.cpp",
      (const char *)0x8000FFFFLL);
    return v4;
  }
  CSharePointView::_SyncDocEvents(this, 0);
  *((_DWORD *)this + 466) = 1;
  memset_0(psz, 0, 0x208uLL);
  SharepointUserAgent = GetSharepointUserAgent(psz, 0x104uLL);
  v4 = SharepointUserAgent;
  if ( SharepointUserAgent < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x147,
      (__int64)"shell\\shell32\\shareptview.cpp",
      (const char *)(unsigned int)SharepointUserAgent);
    return v4;
  }
  pvarg.vt = 0;
  v7 = SysAllocString(psz);
  v8 = VariantClear(&pvarg);
  lVal = pvarg.lVal;
  pvarg.vt = 8;
  if ( v8 < 0 )
    lVal = v8;
  pvarg.lVal = lVal;
  pvarg.llVal = (LONGLONG)SysAllocString(v7);
  if ( !pvarg.llVal && v7 )
  {
    pvarg.lVal = -2147024882;
    pvarg.vt = 10;
  }
  v10 = SysAllocString(a2);
  v11 = (*(__int64 (__fastcall **)(_QWORD, OLECHAR *, _QWORD, _QWORD, _QWORD, VARIANTARG *))(**((_QWORD **)this + 234)
                                                                                           + 88LL))(
          *((_QWORD *)this + 234),
          v10,
          0LL,
          0LL,
          0LL,
          &pvarg);
  SysFreeString(v10);
  if ( v11 >= 0 )
  {
    SetTimer(*((HWND *)this + 228), 0x2AuLL, 0x7D0u, 0LL);
    v11 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x14A,
      (__int64)"shell\\shell32\\shareptview.cpp",
      (const char *)(unsigned int)v11);
  }
  if ( pvarg.vt == 4095 )
    pvarg.vt = 8;
  VariantClear(&pvarg);
  SysFreeString(v7);
  return (unsigned int)v11;
}
