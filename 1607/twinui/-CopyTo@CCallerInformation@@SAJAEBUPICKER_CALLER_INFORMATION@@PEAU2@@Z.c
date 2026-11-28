/*
 * XREFs of ?CopyTo@CCallerInformation@@SAJAEBUPICKER_CALLER_INFORMATION@@PEAU2@@Z @ 0x18048DF28
 * Callers:
 *     ?GetCallerInformation@CFilePicker@@UEAAJPEAUPICKER_CALLER_INFORMATION@@@Z @ 0x18048EA20 (-GetCallerInformation@CFilePicker@@UEAAJPEAUPICKER_CALLER_INFORMATION@@@Z.c)
 *     _lambda_7fcf3782870838d873d2019922978636_::operator() @ 0x180520B60 (_lambda_7fcf3782870838d873d2019922978636_--operator().c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?s_CopyCoTaskMemString@CCallerInformation@@CAJPEBGPEAPEAG@Z @ 0x180491260 (-s_CopyCoTaskMemString@CCallerInformation@@CAJPEBGPEAPEAG@Z.c)
 */

__int64 __fastcall CCallerInformation::CopyTo(const unsigned __int16 **a1, unsigned __int16 **a2)
{
  int v4; // eax
  unsigned int v5; // esi
  __int64 v6; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = CCallerInformation::s_CopyCoTaskMemString(*a1, a2);
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 270LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (__int64)"Shell\\inc\\Picker.h",
      (const char *)(unsigned int)v4);
    return v5;
  }
  v4 = CCallerInformation::s_CopyCoTaskMemString(a1[1], a2 + 1);
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 271LL;
    goto LABEL_3;
  }
  v4 = CCallerInformation::s_CopyCoTaskMemString(a1[2], a2 + 2);
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 272LL;
    goto LABEL_3;
  }
  v4 = CCallerInformation::s_CopyCoTaskMemString(a1[3], a2 + 3);
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 273LL;
    goto LABEL_3;
  }
  v4 = CCallerInformation::s_CopyCoTaskMemString(a1[4], a2 + 4);
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 274LL;
    goto LABEL_3;
  }
  v4 = CCallerInformation::s_CopyCoTaskMemString(a1[5], a2 + 5);
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 275LL;
    goto LABEL_3;
  }
  a2[6] = (unsigned __int16 *)a1[6];
  return 0LL;
}
