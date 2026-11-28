/*
 * XREFs of ?_Navigate@CSharePointView@@AEAAJPEBG@Z @ 0x18045D494
 * Callers:
 *     ?_Navigate@CSharePointView@@AEAAJXZ @ 0x18045D680 (-_Navigate@CSharePointView@@AEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?_SyncDocEvents@CSharePointView@@AEAAXH@Z @ 0x18045E518 (-_SyncDocEvents@CSharePointView@@AEAAXH@Z.c)
 *     ?GetSharepointUserAgent@@YAJPEAG_K@Z @ 0x180580284 (-GetSharepointUserAgent@@YAJPEAG_K@Z.c)
 */

__int64 __fastcall CSharePointView::_Navigate(CSharePointView *this, const unsigned __int16 *a2)
{
  unsigned int v4; // ebx
  __int64 v5; // rdx
  __int64 v6; // r9
  int SharepointUserAgent; // eax
  OLECHAR *v9; // rdi
  HRESULT v10; // eax
  LONG lVal; // ecx
  OLECHAR *v12; // rbx
  int v13; // r14d
  VARIANTARG pvarg; // [rsp+40h] [rbp-C0h] BYREF
  OLECHAR psz[264]; // [rsp+60h] [rbp-A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2A8h] [rbp+1A8h]

  if ( !*((_QWORD *)this + 234) )
  {
    v4 = -2147418113;
    v5 = 321LL;
    v6 = 2147549183LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(retaddr, (void *)v5, (__int64)"shell\\shell32\\shareptview.cpp", (const char *)v6);
    return v4;
  }
  CSharePointView::_SyncDocEvents(this, 0);
  *((_DWORD *)this + 466) = 1;
  memset_0(psz, 0, 0x208uLL);
  SharepointUserAgent = GetSharepointUserAgent(psz, 0x104uLL);
  v4 = SharepointUserAgent;
  if ( SharepointUserAgent < 0 )
  {
    v6 = (unsigned int)SharepointUserAgent;
    v5 = 327LL;
    goto LABEL_3;
  }
  pvarg.vt = 0;
  v9 = SysAllocString(psz);
  v10 = VariantClear(&pvarg);
  lVal = pvarg.lVal;
  pvarg.vt = 8;
  if ( v10 < 0 )
    lVal = v10;
  pvarg.lVal = lVal;
  pvarg.llVal = (LONGLONG)SysAllocString(v9);
  if ( !pvarg.llVal && v9 )
  {
    pvarg.lVal = -2147024882;
    pvarg.vt = 10;
  }
  v12 = SysAllocString(a2);
  v13 = (*(__int64 (__fastcall **)(_QWORD, OLECHAR *, _QWORD, _QWORD, _QWORD, VARIANTARG *))(**((_QWORD **)this + 234)
                                                                                           + 88LL))(
          *((_QWORD *)this + 234),
          v12,
          0LL,
          0LL,
          0LL,
          &pvarg);
  SysFreeString(v12);
  if ( v13 >= 0 )
  {
    SetTimer(*((HWND *)this + 228), 0x2AuLL, 0x7D0u, 0LL);
    v13 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x14A,
      (__int64)"shell\\shell32\\shareptview.cpp",
      (const char *)(unsigned int)v13);
  }
  if ( pvarg.vt == 4095 )
    pvarg.vt = 8;
  VariantClear(&pvarg);
  SysFreeString(v9);
  return (unsigned int)v13;
}
