/*
 * XREFs of ?GetSize@CPropertyControlBase@@UEAAJW4PROPCTL_RECT_TYPE@@PEAUHDC__@@PEBUtagSIZE@@PEAU4@@Z @ 0x180031B60
 * Callers:
 *     ?GetSize@CPropertyControlBase@@W7EAAJW4PROPCTL_RECT_TYPE@@PEAUHDC__@@PEBUtagSIZE@@PEAU4@@Z @ 0x180115CC0 (-GetSize@CPropertyControlBase@@W7EAAJW4PROPCTL_RECT_TYPE@@PEAUHDC__@@PEBUtagSIZE@@PEAU4@@Z.c)
 *     ?GetSize@CHyperlinkPropertyControl@@UEAAJW4PROPCTL_RECT_TYPE@@PEAUHDC__@@PEBUtagSIZE@@PEAU4@@Z @ 0x180293200 (-GetSize@CHyperlinkPropertyControl@@UEAAJW4PROPCTL_RECT_TYPE@@PEAUHDC__@@PEBUtagSIZE@@PEAU4@@Z.c)
 * Callees:
 *     ?_BaseDrawContent@CPropertyControlBase@@AEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z @ 0x180031A1C (-_BaseDrawContent@CPropertyControlBase@@AEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 */

__int64 __fastcall CPropertyControlBase::GetSize(__int64 a1, unsigned int a2, WCHAR *a3, LONG *a4, LONG *a5)
{
  __int64 result; // rax
  LONG v6; // ebx
  LONG v7; // edi
  int v8; // eax
  tagRECT rcDst; // [rsp+30h] [rbp-38h] BYREF

  result = 1LL;
  if ( a2 <= 1 && a3 )
  {
    v6 = 0x7FFFFFFF;
    if ( a4 )
      v7 = *a4;
    else
      v7 = 0x7FFFFFFF;
    if ( a4 )
      v6 = a4[1];
    rcDst.left = 0;
    rcDst.top = 0;
    rcDst.right = v7;
    rcDst.bottom = v6;
    result = CPropertyControlBase::_BaseDrawContent((CPropertyControlBase *)(a1 - 64), a3, &rcDst, 0, 1);
    if ( (int)result >= 0 )
    {
      if ( rcDst.right - rcDst.left < v7 )
        v7 = rcDst.right - rcDst.left;
      v8 = rcDst.bottom - rcDst.top;
      *a5 = v7;
      if ( v8 < v6 )
        v6 = v8;
      result = 0LL;
      a5[1] = v6;
    }
  }
  else
  {
    *a5 = 0;
    a5[1] = 0;
  }
  return result;
}
