/*
 * XREFs of ?Launch@PropertySheetHandler@@UEAAJPEAUIDataObject@@PEBGKAEBU_GUID@@@Z @ 0x18026BB90
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090F98 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LaunchPropSheetOnSTAThread@@YAJPEAUIDataObject@@PEBGAEBU_GUID@@W4TaskOptions@Internal@Windows@@@Z @ 0x18026BC04 (-LaunchPropSheetOnSTAThread@@YAJPEAUIDataObject@@PEBGAEBU_GUID@@W4TaskOptions@Internal@Windows@@.c)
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
  v8 = LaunchPropSheetOnSTAThread(a2, a3, a5);
  v9 = v8;
  if ( v8 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)0x16A,
    (__int64)"shell\\shell32\\shprsht.cpp",
    (const char *)(unsigned int)v8);
  return v9;
}
