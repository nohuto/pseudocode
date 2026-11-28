/*
 * XREFs of ?IsTabletMode@TabletModeHelpers@@YA_NXZ @ 0x180061DDC
 * Callers:
 *     ?SHIsFileExplorerInTabletMode@@YA_NXZ @ 0x180061DAC (-SHIsFileExplorerInTabletMode@@YA_NXZ.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180123690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

char __fastcall TabletModeHelpers::IsTabletMode(TabletModeHelpers *this)
{
  char v1; // bl
  NTSTATUS v2; // eax
  signed int v3; // eax
  bool v4; // sf
  int v6; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int v8; // [rsp+40h] [rbp+8h] BYREF
  ULONG v9; // [rsp+48h] [rbp+10h] BYREF

  v1 = 0;
  v8 = 0;
  v2 = RtlQueryWnfStateData(&v9, WNF_TMCN_ISTABLETMODE, Callback, &v8, 0LL);
  v3 = RtlNtStatusToDosError(v2);
  v4 = v3 < 0;
  if ( v3 > 0 )
  {
    v3 = (unsigned __int16)v3 | 0x80070000;
    v4 = v3 < 0;
  }
  if ( !v4 )
    return v8 == 1;
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0x2D,
    (unsigned int)"shell\\twinui\\tabletmodecontroller\\idl\\tabletmodehelpers.h",
    (const char *)(unsigned int)v3,
    v6);
  return v1;
}
