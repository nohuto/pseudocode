/*
 * XREFs of _lambda_64d1d8f9044fb7190e8c8d53c895f324_::operator() @ 0x1803B0C3C
 * Callers:
 *     ?_OnEndLabelEdit@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z @ 0x1803B6B00 (-_OnEndLabelEdit@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z.c)
 * Callees:
 *     ?UpdateView@IconLayoutEngine@@QEAAJPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@_N@Z @ 0x18005F624 (-UpdateView@IconLayoutEngine@@QEAAJPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@_N@Z.c)
 *     ?FlushDataModelAndSave@IconLayoutEngine@@QEAAJXZ @ 0x18005F97C (-FlushDataModelAndSave@IconLayoutEngine@@QEAAJXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ClearDesktopSorting@CListViewHost@@AEAAJXZ @ 0x1803B1144 (-ClearDesktopSorting@CListViewHost@@AEAAJXZ.c)
 */

__int64 __fastcall lambda_64d1d8f9044fb7190e8c8d53c895f324_::operator()(CListViewHost **a1)
{
  int updated; // edi
  __int64 v3; // rdx
  int v5; // eax
  unsigned int v6; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  updated = IconLayoutEngine::FlushDataModelAndSave((CListViewHost *)((char *)*a1 + 216));
  if ( updated < 0 )
  {
    v3 = 2530LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v3,
      (__int64)"shell\\shell32\\listviewhost.cpp",
      (const char *)(unsigned int)updated);
    return (unsigned int)updated;
  }
  updated = IconLayoutEngine::UpdateView((CListViewHost *)((char *)*a1 + 216), 0LL);
  if ( updated < 0 )
  {
    v3 = 2531LL;
    goto LABEL_3;
  }
  if ( (*((_BYTE *)*a1 + 984) & 1) != 0 )
    return 0LL;
  v5 = CListViewHost::ClearDesktopSorting(*a1);
  v6 = v5;
  if ( v5 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)0x9EB,
    (__int64)"shell\\shell32\\listviewhost.cpp",
    (const char *)(unsigned int)v5);
  return v6;
}
