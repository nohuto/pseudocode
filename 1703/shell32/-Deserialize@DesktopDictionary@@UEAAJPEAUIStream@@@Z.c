/*
 * XREFs of ?Deserialize@DesktopDictionary@@UEAAJPEAUIStream@@@Z @ 0x180080760
 * Callers:
 *     <none>
 * Callees:
 *     ?ReadDesktops@DesktopDictionary@@AEAAJPEAUIStream@@@Z @ 0x1800810A0 (-ReadDesktops@DesktopDictionary@@AEAAJPEAUIStream@@@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090F98 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800BAD24 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$StreamHelper_Read@H@@YAJPEAHPEAUIStream@@@Z @ 0x1800C0668 (--$StreamHelper_Read@H@@YAJPEAHPEAUIStream@@@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall DesktopDictionary::Deserialize(DesktopDictionary *this, struct IStream *a2)
{
  int v4; // eax
  int Desktops; // ebx
  int v6; // eax
  __int64 v8; // rdx
  int v9; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  *((_BYTE *)this + 32) = 0;
  v4 = StreamHelper_Read<int>(&v9);
  Desktops = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0xAC,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
      (const char *)(unsigned int)v4,
      v9);
  }
  else
  {
    if ( v9 != 65539 )
    {
      OutputDebugStringW(L"Wrong version\r\n");
      Desktops = -2147024809;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xB0,
        (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
        (const char *)0x80070057LL,
        v9);
      goto LABEL_12;
    }
    Desktops = 0;
  }
  if ( Desktops < 0 )
  {
LABEL_12:
    v8 = 32LL;
    goto LABEL_14;
  }
  *((_BYTE *)this + 32) = 1;
  v6 = (*(__int64 (__fastcall **)(char *, struct IStream *))(*((_QWORD *)this + 2) + 8LL))((char *)this + 16, a2);
  Desktops = v6;
  if ( v6 < 0 )
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0xB7,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
      (const char *)(unsigned int)v6,
      v9);
  else
    Desktops = 0;
  if ( Desktops < 0 )
  {
    v8 = 34LL;
  }
  else
  {
    Desktops = DesktopDictionary::ReadDesktops(this, a2);
    if ( Desktops >= 0 )
    {
      *((_BYTE *)this + 32) = 0;
      return 0LL;
    }
    v8 = 35LL;
  }
LABEL_14:
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)v8,
    (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
    (const char *)(unsigned int)Desktops,
    v9);
  return (unsigned int)Desktops;
}
