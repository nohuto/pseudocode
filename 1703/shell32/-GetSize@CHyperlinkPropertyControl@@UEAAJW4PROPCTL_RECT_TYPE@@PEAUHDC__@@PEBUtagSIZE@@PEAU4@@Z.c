/*
 * XREFs of ?GetSize@CHyperlinkPropertyControl@@UEAAJW4PROPCTL_RECT_TYPE@@PEAUHDC__@@PEBUtagSIZE@@PEAU4@@Z @ 0x180293200
 * Callers:
 *     ?GetSize@CHyperlinkPropertyControl@@W7EAAJW4PROPCTL_RECT_TYPE@@PEAUHDC__@@PEBUtagSIZE@@PEAU4@@Z @ 0x180115CB0 (-GetSize@CHyperlinkPropertyControl@@W7EAAJW4PROPCTL_RECT_TYPE@@PEAUHDC__@@PEBUtagSIZE@@PEAU4@@Z.c)
 * Callees:
 *     ?GetSize@CPropertyControlBase@@UEAAJW4PROPCTL_RECT_TYPE@@PEAUHDC__@@PEBUtagSIZE@@PEAU4@@Z @ 0x180031B60 (-GetSize@CPropertyControlBase@@UEAAJW4PROPCTL_RECT_TYPE@@PEAUHDC__@@PEBUtagSIZE@@PEAU4@@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?_EnsureMarkup@CHyperlinkPropertyControl@@AEAAJXZ @ 0x1802945D8 (-_EnsureMarkup@CHyperlinkPropertyControl@@AEAAJXZ.c)
 */

__int64 __fastcall CHyperlinkPropertyControl::GetSize(__int64 a1, unsigned int a2, WCHAR *a3, LONG *a4, LONG *a5)
{
  int v8; // ecx
  int v10; // [rsp+30h] [rbp-38h] BYREF
  int v11; // [rsp+34h] [rbp-34h]
  LONG v12; // [rsp+38h] [rbp-30h]
  int v13; // [rsp+3Ch] [rbp-2Ch]

  *a5 = 0;
  a5[1] = 0;
  if ( a3 && a2 == 1 )
  {
    v8 = CHyperlinkPropertyControl::_EnsureMarkup((CHyperlinkPropertyControl *)(a1 - 64));
    if ( v8 >= 0 )
    {
      v10 = 0;
      v11 = 0;
      if ( a4 )
        v12 = *a4;
      else
        v12 = 0x7FFFFFFF;
      if ( a4 )
        v13 = a4[1];
      else
        v13 = 0x7FFFFFFF;
      v8 = (*(__int64 (__fastcall **)(_QWORD, WCHAR *, _QWORD, int *))(**(_QWORD **)(a1 + 304) + 160LL))(
             *(_QWORD *)(a1 + 304),
             a3,
             0LL,
             &v10);
      if ( v8 >= 0 )
      {
        *a5 = v12 - v10;
        a5[1] = v13 - v11;
      }
    }
  }
  else
  {
    return (unsigned int)CPropertyControlBase::GetSize(a1, a2, a3, a4, a5);
  }
  return (unsigned int)v8;
}
