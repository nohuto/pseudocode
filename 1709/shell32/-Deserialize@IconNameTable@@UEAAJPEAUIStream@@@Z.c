/*
 * XREFs of ?Deserialize@IconNameTable@@UEAAJPEAUIStream@@@Z @ 0x1800C9170
 * Callers:
 *     <none>
 * Callees:
 *     ??$StreamHelper_Read@H@@YAJPEAHPEAUIStream@@@Z @ 0x1800873A4 (--$StreamHelper_Read@H@@YAJPEAHPEAUIStream@@@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ReadIcons@IconNameTable@@AEAAJPEAUIStream@@@Z @ 0x1800C8EA8 (-ReadIcons@IconNameTable@@AEAAJPEAUIStream@@@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 */

__int64 __fastcall IconNameTable::Deserialize(void **this, struct IStream *a2)
{
  int v4; // eax
  int Icons; // ebx
  __int64 v7; // rdx
  int v8; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v4 = StreamHelper_Read<int>((__int64)&v8, (__int64)a2);
  Icons = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x52,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\iconnametable.cpp",
      (const char *)(unsigned int)v4);
  }
  else
  {
    if ( v8 != 65537 )
    {
      OutputDebugStringW(L"Wrong version\r\n");
      Icons = -2147467259;
      goto LABEL_9;
    }
    Icons = 0;
  }
  if ( Icons < 0 )
  {
LABEL_9:
    v7 = 24LL;
    goto LABEL_11;
  }
  Icons = IconNameTable::ReadIcons(this, a2);
  if ( Icons >= 0 )
    return 0LL;
  v7 = 25LL;
LABEL_11:
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)v7,
    (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\iconnametable.cpp",
    (const char *)(unsigned int)Icons);
  return (unsigned int)Icons;
}
