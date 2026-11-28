/*
 * XREFs of ?GetTooltipInfo@CPropertyControlBase@@UEAAJPEAUHDC__@@PEBUtagSIZE@@PEAH@Z @ 0x18038F040
 * Callers:
 *     ?GetTooltipInfo@CIconListControl@@UEAAJPEAUHDC__@@PEBUtagSIZE@@PEAH@Z @ 0x180293310 (-GetTooltipInfo@CIconListControl@@UEAAJPEAUHDC__@@PEBUtagSIZE@@PEAH@Z.c)
 * Callees:
 *     ?_BaseDrawContent@CPropertyControlBase@@AEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z @ 0x180031A1C (-_BaseDrawContent@CPropertyControlBase@@AEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 */

__int64 __fastcall CPropertyControlBase::GetTooltipInfo(
        CPropertyControlBase *this,
        WCHAR *a2,
        const struct tagSIZE *a3,
        int *a4)
{
  int v4; // ebx
  LONG cy; // eax
  __int64 result; // rax
  tagRECT rcDst; // [rsp+30h] [rbp-38h] BYREF

  v4 = 0;
  *a4 = 0;
  rcDst.right = a3->cx;
  cy = a3->cy;
  *(_QWORD *)&rcDst.left = 0LL;
  rcDst.bottom = cy;
  result = CPropertyControlBase::_BaseDrawContent((CPropertyControlBase *)((char *)this - 72), a2, &rcDst, 0, 1);
  if ( (int)result >= 0 )
  {
    if ( rcDst.right - rcDst.left > a3->cx || rcDst.bottom - rcDst.top > a3->cy )
      v4 = 1;
    *a4 = v4;
  }
  return result;
}
