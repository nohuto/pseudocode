/*
 * XREFs of ?IsTabletMode@TabletModeHelpers@@YA_NXZ @ 0x18016F7C8
 * Callers:
 *     ?GetNamedValue@PersonalizePreview@Personalization@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18016E2D0 (-GetNamedValue@PersonalizePreview@Personalization@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIIn.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025C88 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

char __fastcall TabletModeHelpers::IsTabletMode(TabletModeHelpers *this)
{
  char v1; // bl
  NTSTATUS v2; // eax
  signed int v3; // eax
  bool v4; // sf
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int v7; // [rsp+40h] [rbp+8h] BYREF
  ULONG v8; // [rsp+48h] [rbp+10h] BYREF

  v1 = 0;
  v7 = 0;
  v2 = RtlQueryWnfStateData(&v8, WNF_TMCN_ISTABLETMODE, TabletModeHelpers::QueryTabletModeCallback, &v7, 0LL);
  v3 = RtlNtStatusToDosError(v2);
  v4 = v3 < 0;
  if ( v3 > 0 )
  {
    v3 = (unsigned __int16)v3 | 0x80070000;
    v4 = v3 < 0;
  }
  if ( !v4 )
    return v7 == 1;
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    45LL,
    (__int64)"shell\\twinui\\tabletmodecontroller\\idl\\tabletmodehelpers.h",
    (const char *)(unsigned int)v3);
  return v1;
}
