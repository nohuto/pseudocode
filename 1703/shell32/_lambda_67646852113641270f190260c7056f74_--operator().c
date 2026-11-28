/*
 * XREFs of _lambda_67646852113641270f190260c7056f74_::operator() @ 0x1803ACE1C
 * Callers:
 *     ?_OnEndLabelEdit@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z @ 0x1803B25F4 (-_OnEndLabelEdit@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090F98 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?UpdateView@IconLayoutEngine@@QEAAJPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@_N@Z @ 0x1800CD728 (-UpdateView@IconLayoutEngine@@QEAAJPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@_N@Z.c)
 *     ?FlushDataModelAndSave@IconLayoutEngine@@QEAAJXZ @ 0x1800CDA90 (-FlushDataModelAndSave@IconLayoutEngine@@QEAAJXZ.c)
 *     ?ClearDesktopSorting@CListViewHost@@AEAAJXZ @ 0x1803AD2E4 (-ClearDesktopSorting@CListViewHost@@AEAAJXZ.c)
 */

__int64 __fastcall lambda_67646852113641270f190260c7056f74_::operator()(CListViewHost **a1)
{
  int updated; // edi
  __int64 v3; // rdx
  int v5; // eax
  unsigned int v6; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  updated = IconLayoutEngine::FlushDataModelAndSave((CListViewHost *)((char *)*a1 + 224));
  if ( updated < 0 )
  {
    v3 = 2632LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v3,
      (__int64)"shell\\shell32\\listviewhost.cpp",
      (const char *)(unsigned int)updated);
    return (unsigned int)updated;
  }
  updated = IconLayoutEngine::UpdateView((CListViewHost *)((char *)*a1 + 224), 0LL);
  if ( updated < 0 )
  {
    v3 = 2633LL;
    goto LABEL_3;
  }
  if ( (*((_BYTE *)*a1 + 992) & 1) != 0 )
    return 0LL;
  v5 = CListViewHost::ClearDesktopSorting(*a1);
  v6 = v5;
  if ( v5 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)0xA51,
    (__int64)"shell\\shell32\\listviewhost.cpp",
    (const char *)(unsigned int)v5);
  return v6;
}
