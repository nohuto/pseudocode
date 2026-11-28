/*
 * XREFs of ?RuntimeClassInitialize@CCommonApplicationViewOcclusionPositionSnapshot@@QEAAJPEAUHWND__@@@Z @ 0x18005E10C
 * Callers:
 *     ??$MakeAndInitialize@VCCommonApplicationViewOcclusionPositionSnapshot@@UIOcclusionBasedApplicationViewPosition@@AEAPEAUHWND__@@@Details@WRL@Microsoft@@YAJPEAPEAUIOcclusionBasedApplicationViewPosition@@AEAPEAUHWND__@@@Z @ 0x18005E200 (--$MakeAndInitialize@VCCommonApplicationViewOcclusionPositionSnapshot@@UIOcclusionBasedApplicati.c)
 * Callees:
 *     ?s_GetStateFromShowCommand@CCommonApplicationViewOcclusionPositionImpl@@KA?AW4ARRANGEMENT_BASED_VIEW_STATE@@I@Z @ 0x18005DFA8 (-s_GetStateFromShowCommand@CCommonApplicationViewOcclusionPositionImpl@@KA-AW4ARRANGEMENT_BASED_.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800FDF74 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 */

__int64 __fastcall CCommonApplicationViewOcclusionPositionSnapshot::RuntimeClassInitialize(
        CCommonApplicationViewOcclusionPositionSnapshot *this,
        HWND a2)
{
  const char *v4; // r9
  int v5; // edi
  RECT rcNormalPosition; // xmm2
  __int128 v7; // xmm0
  __int64 result; // rax
  __int64 v9; // rdx
  HRESULT WindowAttribute; // eax
  unsigned __int32 v11; // esi
  __int128 v12; // xmm0
  UINT flags; // [rsp+20h] [rbp-29h]
  __int128 v14; // [rsp+30h] [rbp-19h]
  __int128 pvAttribute; // [rsp+48h] [rbp-1h] BYREF
  WINDOWPLACEMENT wndpl; // [rsp+58h] [rbp+Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+5Fh]

  v5 = 0;
  if ( !GetWindowPlacement(a2, &wndpl) )
  {
    v9 = 81LL;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)v9,
             (unsigned int)"internal\\shell\\private\\inc\\applicationviewpositionhwndhelpers.h",
             v4);
  }
  rcNormalPosition = wndpl.rcNormalPosition;
  flags = wndpl.flags;
  v14 = *(_OWORD *)&wndpl.ptMaxPosition.x;
  *(_OWORD *)((char *)this + 52) = *(_OWORD *)&wndpl.flags;
  *(_OWORD *)((char *)this + 68) = v14;
  *(_QWORD *)((char *)this + 84) = *(_OWORD *)&_mm_unpackhi_pd((__m128d)rcNormalPosition, (__m128d)rcNormalPosition);
  if ( !(unsigned int)IsWindowArranged(a2) )
  {
    *((_DWORD *)this + 10) = CCommonApplicationViewOcclusionPositionImpl::s_GetStateFromShowCommand(*((_DWORD *)this + 14));
    if ( GetWindowRect(a2, (LPRECT)((char *)this + 8)) )
      goto LABEL_4;
    v9 = 99LL;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)v9,
             (unsigned int)"internal\\shell\\private\\inc\\applicationviewpositionhwndhelpers.h",
             v4);
  }
  *((_DWORD *)this + 10) = 4;
  pvAttribute = 0LL;
  WindowAttribute = DwmGetWindowAttribute(a2, 9u, &pvAttribute, 0x10u);
  v11 = WindowAttribute;
  if ( WindowAttribute < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x5B,
      (unsigned int)"internal\\shell\\private\\inc\\applicationviewpositionhwndhelpers.h",
      (const char *)(unsigned int)WindowAttribute,
      flags);
    return v11;
  }
  v12 = pvAttribute;
  *((_DWORD *)this + 11) = 3;
  *(_OWORD *)((char *)this + 8) = v12;
LABEL_4:
  v7 = *(_OWORD *)((char *)this + 76);
  if ( (*((_BYTE *)this + 52) & 2) != 0 )
    v5 = 1;
  result = 0LL;
  *((_DWORD *)this + 12) = v5;
  *(_OWORD *)((char *)this + 24) = v7;
  return result;
}
