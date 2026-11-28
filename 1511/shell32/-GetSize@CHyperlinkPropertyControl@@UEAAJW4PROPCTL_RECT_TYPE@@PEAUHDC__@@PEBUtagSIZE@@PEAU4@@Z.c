/*
 * XREFs of ?GetSize@CHyperlinkPropertyControl@@UEAAJW4PROPCTL_RECT_TYPE@@PEAUHDC__@@PEBUtagSIZE@@PEAU4@@Z @ 0x1803293E0
 * Callers:
 *     ?GetSize@CHyperlinkPropertyControl@@W7EAAJW4PROPCTL_RECT_TYPE@@PEAUHDC__@@PEBUtagSIZE@@PEAU4@@Z @ 0x18017A3D0 (-GetSize@CHyperlinkPropertyControl@@W7EAAJW4PROPCTL_RECT_TYPE@@PEAUHDC__@@PEBUtagSIZE@@PEAU4@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_EnsureMarkup@CHyperlinkPropertyControl@@AEAAJXZ @ 0x18032A7E8 (-_EnsureMarkup@CHyperlinkPropertyControl@@AEAAJXZ.c)
 *     ?GetSize@CPropertyControlBase@@UEAAJW4PROPCTL_RECT_TYPE@@PEAUHDC__@@PEBUtagSIZE@@PEAU4@@Z @ 0x180468780 (-GetSize@CPropertyControlBase@@UEAAJW4PROPCTL_RECT_TYPE@@PEAUHDC__@@PEBUtagSIZE@@PEAU4@@Z.c)
 */

__int64 __fastcall CHyperlinkPropertyControl::GetSize(__int64 a1, int a2, __int64 a3, int *a4, _DWORD *a5)
{
  int v8; // ecx
  int v10; // [rsp+30h] [rbp-38h] BYREF
  int v11; // [rsp+34h] [rbp-34h]
  int v12; // [rsp+38h] [rbp-30h]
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
      v8 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, int *))(**(_QWORD **)(a1 + 304) + 160LL))(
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
    return (unsigned int)CPropertyControlBase::GetSize(a1);
  }
  return (unsigned int)v8;
}
