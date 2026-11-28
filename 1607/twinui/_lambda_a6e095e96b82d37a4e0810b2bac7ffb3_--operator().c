/*
 * XREFs of _lambda_a6e095e96b82d37a4e0810b2bac7ffb3_::operator() @ 0x18058002C
 * Callers:
 *     ??$Adapt@V_lambda_a6e095e96b82d37a4e0810b2bac7ffb3_@@@?$CCLambdaAdapter@P6AHPEAUHDC__@@PEAGHPEAUtagRECT@@I_J@Z$05@@SAHPEAUHDC__@@PEAGHPEAUtagRECT@@I_J@Z @ 0x18057FF30 (--$Adapt@V_lambda_a6e095e96b82d37a4e0810b2bac7ffb3_@@@-$CCLambdaAdapter@P6AHPEAUHDC__@@PEAGHPEAU.c)
 * Callees:
 *     ?Release@?$CTSmartObj@PEAUHFONT__@@V?$CAutoHandle_Policy@PEAUHFONT__@@@@@@QEAAXXZ @ 0x18003C174 (-Release@-$CTSmartObj@PEAUHFONT__@@V-$CAutoHandle_Policy@PEAUHFONT__@@@@@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801CDF0C (memset_0.c)
 *     ?ScaleByPPI@DPIToPPIHelpers@@YAHHPEAUHWND__@@W4ScaleModifier@1@@Z @ 0x18058031C (-ScaleByPPI@DPIToPPIHelpers@@YAHHPEAUHWND__@@W4ScaleModifier@1@@Z.c)
 *     ?ScaleBySpecificDPI@DPIToPPIHelpers@@YAHHHW4ScaleModifier@1@@Z @ 0x1805803AC (-ScaleBySpecificDPI@DPIToPPIHelpers@@YAHHHW4ScaleModifier@1@@Z.c)
 */

__int64 __fastcall lambda_a6e095e96b82d37a4e0810b2bac7ffb3_::operator()(
        int **a1,
        HDC a2,
        WCHAR *a3,
        int a4,
        tagRECT *lprc,
        UINT format)
{
  HGDIOBJ CurrentObject; // rbx
  int v11; // ecx
  int v12; // eax
  unsigned int *v13; // rcx
  unsigned int v14; // ebx
  __int64 WindowDPI; // rdx
  __int64 v16; // rcx
  int *v17; // r11
  int v18; // r10d
  HFONT FontIndirectW; // rax
  HGDIOBJ v20; // rbx
  HFONT v22; // [rsp+30h] [rbp-B8h] BYREF
  _DWORD pv[24]; // [rsp+40h] [rbp-A8h] BYREF

  CurrentObject = GetCurrentObject(a2, 6u);
  if ( !CurrentObject )
    return 1LL;
  memset_0(pv, 0, 0x5CuLL);
  if ( GetObjectW(CurrentObject, 92, pv) <= 0 )
    return 1LL;
  v11 = **a1;
  if ( v11 == 1 )
  {
    v12 = DPIToPPIHelpers::ScaleByPPI((unsigned int)*a1[2], *(_QWORD *)a1[3], 1LL);
LABEL_10:
    *a1[1] = v12;
    goto LABEL_11;
  }
  if ( !v11 )
  {
    v13 = *(unsigned int **)a1[4];
    if ( v13 )
    {
      WindowDPI = *v13;
      v16 = (unsigned int)*a1[2];
    }
    else
    {
      v14 = *a1[2];
      WindowDPI = (unsigned int)GetWindowDPI(*(_QWORD *)a1[3]);
      v16 = v14;
    }
    v12 = DPIToPPIHelpers::ScaleBySpecificDPI(v16, WindowDPI, 1LL);
    goto LABEL_10;
  }
LABEL_11:
  v17 = a1[2];
  v18 = *a1[1];
  if ( v18 == *v17 && v18 == pv[0] )
  {
    DrawTextExW(a2, a3, a4, lprc, format, 0LL);
  }
  else
  {
    *v17 = v18;
    FontIndirectW = CreateFontIndirectW((const LOGFONTW *)a1[2]);
    v22 = FontIndirectW;
    if ( FontIndirectW )
    {
      v20 = SelectObject(a2, FontIndirectW);
      DrawTextExW(a2, a3, a4, lprc, format, 0LL);
      SelectObject(a2, v20);
    }
    CTSmartObj<HFONT__ *,CAutoHandle_Policy<HFONT__ *>>::Release((void **)&v22);
  }
  return 1LL;
}
