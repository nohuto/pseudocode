/*
 * XREFs of ?GetTooltipInfo@CIconListControl@@UEAAJPEAUHDC__@@PEBUtagSIZE@@PEAH@Z @ 0x180293310
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090F98 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetTooltipInfo@CPropertyControlBase@@UEAAJPEAUHDC__@@PEBUtagSIZE@@PEAH@Z @ 0x18038F040 (-GetTooltipInfo@CPropertyControlBase@@UEAAJPEAUHDC__@@PEBUtagSIZE@@PEAH@Z.c)
 */

__int64 __fastcall CIconListControl::GetTooltipInfo(CIconListControl *this, HDC a2, const struct tagSIZE *a3, int *a4)
{
  int TooltipInfo; // eax
  unsigned int v7; // edi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *a4 = 0;
  TooltipInfo = CPropertyControlBase::GetTooltipInfo(this, a2, a3, a4);
  v7 = TooltipInfo;
  if ( TooltipInfo >= 0 )
  {
    if ( !*a4 )
      *a4 = *((unsigned __int8 *)this + 336);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0xB74,
      (__int64)"shell\\shell32\\docpropcontrols.cpp",
      (const char *)(unsigned int)TooltipInfo);
    return v7;
  }
}
