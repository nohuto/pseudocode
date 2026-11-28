/*
 * XREFs of ?CopyFromLinkTargetAndUnlink@DesktopData@@QEAAJXZ @ 0x1804D8864
 * Callers:
 *     ?RemoveUneccessaryLinksWorker@DesktopDictionary@@AEAAJPEBVDesktopData@@@Z @ 0x1800C13B8 (-RemoveUneccessaryLinksWorker@DesktopDictionary@@AEAAJPEBVDesktopData@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008428C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??_I@YAXPEAX_K1P6AX0@Z@Z @ 0x1800C0D28 (--_I@YAXPEAX_K1P6AX0@Z@Z.c)
 *     ??$make_unique_nothrow@$$BY0A@UIconGridItem@@@wil@@YA?AV?$unique_ptr@$$BY0A@UIconGridItem@@U?$default_delete@$$BY0A@UIconGridItem@@@wistd@@@wistd@@_K@Z @ 0x1800C0DE0 (--$make_unique_nothrow@$$BY0A@UIconGridItem@@@wil@@YA-AV-$unique_ptr@$$BY0A@UIconGridItem@@U-$de.c)
 *     ?SetIcons@DesktopData@@QEAAJPEBUIconGridItem@@_KW4SetIconFlags@@@Z @ 0x1800C2A6C (-SetIcons@DesktopData@@QEAAJPEBUIconGridItem@@_KW4SetIconFlags@@@Z.c)
 *     ?CommitEscrowedIcons@DesktopData@@QEAAJPEAW4SetIconFlags@@@Z @ 0x1800C2B28 (-CommitEscrowedIcons@DesktopData@@QEAAJPEAW4SetIconFlags@@@Z.c)
 *     ?GetIcons@DesktopData@@QEAAJPEAUIconGridItem@@_K@Z @ 0x1800C364C (-GetIcons@DesktopData@@QEAAJPEAUIconGridItem@@_K@Z.c)
 *     ?GetIconCount@DesktopData@@QEBAJPEA_K@Z @ 0x1800C3788 (-GetIconCount@DesktopData@@QEBAJPEA_K@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ?UnLink@DesktopData@@AEAAJXZ @ 0x1804D8DEC (-UnLink@DesktopData@@AEAAJXZ.c)
 */

__int64 __fastcall DesktopData::CopyFromLinkTargetAndUnlink(DesktopData *this)
{
  int IconCount; // eax
  unsigned int v3; // ebx
  char *v5; // rbx
  unsigned int v6; // esi
  int Icons; // eax
  __int64 v8; // rdx
  unsigned __int64 v9; // [rsp+20h] [rbp-28h] BYREF
  struct IconGridItem *v10; // [rsp+28h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v9 = 0LL;
  IconCount = DesktopData::GetIconCount(this, &v9);
  v3 = IconCount;
  if ( IconCount < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x267,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
      (const char *)(unsigned int)IconCount);
    return v3;
  }
  wil::make_unique_nothrow<IconGridItem [0]>(&v10, v9);
  v5 = (char *)v10;
  if ( v10 )
  {
    Icons = DesktopData::GetIcons(this, v10, v9);
    v6 = Icons;
    if ( Icons >= 0 )
    {
      Icons = DesktopData::UnLink(this);
      v6 = Icons;
      if ( Icons >= 0 )
      {
        Icons = DesktopData::SetIcons((__int64)this, (__int64)v5, v9, 0);
        v6 = Icons;
        if ( Icons >= 0 )
        {
          Icons = DesktopData::CommitEscrowedIcons(this, 0LL);
          v6 = Icons;
          if ( Icons >= 0 )
          {
            v6 = 0;
            goto LABEL_15;
          }
          v8 = 621LL;
        }
        else
        {
          v8 = 620LL;
        }
      }
      else
      {
        v8 = 619LL;
      }
    }
    else
    {
      v8 = 618LL;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v8,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
      (const char *)(unsigned int)Icons);
  }
  else
  {
    v6 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x269,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
      (const char *)0x8007000ELL);
  }
LABEL_15:
  if ( v5 )
  {
    `vector destructor iterator'(
      v5,
      24LL,
      *((_QWORD *)v5 - 1),
      (void (__fastcall *)(char *))IconGridItem::~IconGridItem);
    CZeroInitNew::operator delete(v5 - 8);
  }
  return v6;
}
