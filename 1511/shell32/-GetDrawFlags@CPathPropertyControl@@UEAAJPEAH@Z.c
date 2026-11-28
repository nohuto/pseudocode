/*
 * XREFs of ?GetDrawFlags@CPathPropertyControl@@UEAAJPEAH@Z @ 0x18036F690
 * Callers:
 *     <none>
 * Callees:
 *     ?GetDrawFlags@CPropertyControlBase@@UEAAJPEAH@Z @ 0x18003DC20 (-GetDrawFlags@CPropertyControlBase@@UEAAJPEAH@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180123690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CPathPropertyControl::GetDrawFlags(CPathPropertyControl *this, int *a2)
{
  int DrawFlags; // eax
  unsigned int v4; // edi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  DrawFlags = CPropertyControlBase::GetDrawFlags(this, a2);
  v4 = DrawFlags;
  if ( DrawFlags >= 0 )
  {
    *a2 |= 0x18u;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x1B,
      (__int64)"shell\\shell32\\pathcontrol.cpp",
      (const char *)(unsigned int)DrawFlags);
    return v4;
  }
}
