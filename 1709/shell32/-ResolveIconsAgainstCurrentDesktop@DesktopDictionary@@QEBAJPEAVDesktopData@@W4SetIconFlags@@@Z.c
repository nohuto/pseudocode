/*
 * XREFs of ?ResolveIconsAgainstCurrentDesktop@DesktopDictionary@@QEBAJPEAVDesktopData@@W4SetIconFlags@@@Z @ 0x1800C11A4
 * Callers:
 *     ?EscrowWaitComplete@DesktopIconLayoutDataModel@@AEAAJXZ @ 0x18009FBF4 (-EscrowWaitComplete@DesktopIconLayoutDataModel@@AEAAJXZ.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetDesktop@DesktopDictionary@@QEBAJ_KPEAPEAVDesktopData@@@Z @ 0x1800C10FC (-GetDesktop@DesktopDictionary@@QEBAJ_KPEAPEAVDesktopData@@@Z.c)
 *     ?ResolveIconsAgainstCurrentDesktop@DesktopData@@QEAAJPEBVDesktopDictionary@@PEAV1@W4SetIconFlags@@@Z @ 0x180102D8C (-ResolveIconsAgainstCurrentDesktop@DesktopData@@QEAAJPEBVDesktopDictionary@@PEAV1@W4SetIconFlags.c)
 */

__int64 __fastcall DesktopDictionary::ResolveIconsAgainstCurrentDesktop(DesktopDictionary *a1, struct DesktopData *a2)
{
  unsigned __int64 v2; // rbx
  __int64 v5; // rdx
  int Desktop; // edi
  __int64 v8; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  struct DesktopData *v10; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0LL;
  if ( !*((_QWORD *)a1 + 8) )
    return 0LL;
  while ( 1 )
  {
    Desktop = DesktopDictionary::GetDesktop(a1, v2, &v10);
    if ( Desktop < 0 )
      break;
    if ( v10 != a2 )
    {
      Desktop = DesktopData::ResolveIconsAgainstCurrentDesktop(v10, v5, a2);
      if ( Desktop < 0 )
      {
        v8 = 256LL;
        goto LABEL_9;
      }
    }
    if ( ++v2 >= *((_QWORD *)a1 + 8) )
      return 0LL;
  }
  v8 = 253LL;
LABEL_9:
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)v8,
    (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
    (const char *)(unsigned int)Desktop);
  return (unsigned int)Desktop;
}
