/*
 * XREFs of ?Launch@PropertySheetHandler@@UEAAJPEAUIDataObject@@PEBGKAEBU_GUID@@@Z @ 0x1802CC370
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180123690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LaunchPropSheetOnSTAThread@@YAJPEAUIDataObject@@PEBGAEBU_GUID@@W4TaskOptions@Internal@Windows@@@Z @ 0x1802CC3F0 (-LaunchPropSheetOnSTAThread@@YAJPEAUIDataObject@@PEBGAEBU_GUID@@W4TaskOptions@Internal@Windows@@.c)
 */

__int64 __fastcall PropertySheetHandler::Launch(
        PropertySheetHandler *this,
        struct IDataObject *a2,
        unsigned __int64 a3,
        unsigned int a4,
        const struct _GUID *a5)
{
  int v8; // eax
  unsigned int v9; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  SetProcessDpiAwareness(1LL);
  if ( (a4 & 0xFFFF0000) == 0 )
    a3 = a4;
  v8 = LaunchPropSheetOnSTAThread(a2, a3, a5, 64LL);
  v9 = v8;
  if ( v8 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0x16F,
    (__int64)"shell\\shell32\\shprsht.cpp",
    (const char *)(unsigned int)v8);
  return v9;
}
