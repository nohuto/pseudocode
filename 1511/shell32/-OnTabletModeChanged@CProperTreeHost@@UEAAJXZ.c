/*
 * XREFs of ?OnTabletModeChanged@CProperTreeHost@@UEAAJXZ @ 0x1804117F0
 * Callers:
 *     <none>
 * Callees:
 *     ?_SetPositioningValues@CProperTreeHost@@AEAAJXZ @ 0x1800A29B4 (-_SetPositioningValues@CProperTreeHost@@AEAAJXZ.c)
 *     ?UpdateFadingExpandoStyle@CProperTreeHost@@AEAAXXZ @ 0x1800A2B20 (-UpdateFadingExpandoStyle@CProperTreeHost@@AEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18028DF8C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CProperTreeHost::OnTabletModeChanged(CProperTreeHost *this)
{
  CProperTreeHost *v1; // rbx
  int v2; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = (CProperTreeHost *)((char *)this - 360);
  v2 = CProperTreeHost::_SetPositioningValues((CProperTreeHost *)((char *)this - 360));
  if ( v2 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      1526LL,
      (__int64)"shell\\shell32\\propertreehost.cpp",
      (const char *)(unsigned int)v2);
  CProperTreeHost::UpdateFadingExpandoStyle(v1);
  return 0LL;
}
