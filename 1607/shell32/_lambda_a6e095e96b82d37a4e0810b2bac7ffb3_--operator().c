/*
 * XREFs of _lambda_a6e095e96b82d37a4e0810b2bac7ffb3_::operator() @ 0x180189AA0
 * Callers:
 *     ??$Adapt@V_lambda_a6e095e96b82d37a4e0810b2bac7ffb3_@@@?$CCLambdaAdapter@P6AHPEAUHDC__@@PEAGHPEAUtagRECT@@I_J@Z$05@@SAHPEAUHDC__@@PEAGHPEAUtagRECT@@I_J@Z @ 0x180189A70 (--$Adapt@V_lambda_a6e095e96b82d37a4e0810b2bac7ffb3_@@@-$CCLambdaAdapter@P6AHPEAUHDC__@@PEAGHPEAU.c)
 * Callees:
 *     ?ScaleBySpecificDPI@DPIToPPIHelpers@@YAHHHW4ScaleModifier@1@@Z @ 0x18018FA8C (-ScaleBySpecificDPI@DPIToPPIHelpers@@YAHHHW4ScaleModifier@1@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     ?ScaleByPPI@DPIToPPIHelpers@@YAHHPEAUHWND__@@W4ScaleModifier@1@@Z @ 0x180578B20 (-ScaleByPPI@DPIToPPIHelpers@@YAHHPEAUHWND__@@W4ScaleModifier@1@@Z.c)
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
  unsigned int *v12; // rcx
  __int64 WindowDPI; // rdx
  __int64 v14; // rcx
  int v15; // eax
  int *v16; // r11
  int v17; // r10d
  HFONT FontIndirectW; // rax
  HFONT v19; // rbx
  HGDIOBJ v20; // rdi
  unsigned int v22; // ebx
  _DWORD pv[24]; // [rsp+30h] [rbp-A8h] BYREF

  CurrentObject = GetCurrentObject(a2, 6u);
  if ( !CurrentObject )
    return 1LL;
  memset_0(pv, 0, 0x5CuLL);
  if ( GetObjectW(CurrentObject, 92, pv) <= 0 )
    return 1LL;
  v11 = **a1;
  if ( v11 == 1 )
  {
    v15 = DPIToPPIHelpers::ScaleByPPI((unsigned int)*a1[2], *(_QWORD *)a1[3], 1LL);
LABEL_8:
    *a1[1] = v15;
    goto LABEL_9;
  }
  if ( !v11 )
  {
    v12 = *(unsigned int **)a1[4];
    if ( v12 )
    {
      WindowDPI = *v12;
      v14 = (unsigned int)*a1[2];
    }
    else
    {
      v22 = *a1[2];
      WindowDPI = (unsigned int)GetWindowDPI(*(_QWORD *)a1[3]);
      v14 = v22;
    }
    v15 = DPIToPPIHelpers::ScaleBySpecificDPI(v14, WindowDPI, 1LL);
    goto LABEL_8;
  }
LABEL_9:
  v16 = a1[2];
  v17 = *a1[1];
  if ( v17 == pv[0] && v17 == *v16 )
  {
    DrawTextExW(a2, a3, a4, lprc, format, 0LL);
  }
  else
  {
    *v16 = v17;
    FontIndirectW = CreateFontIndirectW((const LOGFONTW *)a1[2]);
    v19 = FontIndirectW;
    if ( FontIndirectW )
    {
      v20 = SelectObject(a2, FontIndirectW);
      DrawTextExW(a2, a3, a4, lprc, format, 0LL);
      SelectObject(a2, v20);
      DeleteObject(v19);
    }
  }
  return 1LL;
}
