/*
 * XREFs of ?Serialize@DesktopDictionary@@UEAAJPEAUIStream@@PEAG@Z @ 0x180080580
 * Callers:
 *     ?Save@DesktopIconLayoutDataModel@@UEAAJPEAUIStream@@@Z @ 0x1800CF9D0 (-Save@DesktopIconLayoutDataModel@@UEAAJPEAUIStream@@@Z.c)
 * Callees:
 *     ?WriteDesktops@DesktopDictionary@@AEAAJPEAUIStream@@PEAG@Z @ 0x180080E30 (-WriteDesktops@DesktopDictionary@@AEAAJPEAUIStream@@PEAG@Z.c)
 *     ?WriteIconNameTable@DesktopDictionary@@AEAAJPEAUIStream@@PEAG@Z @ 0x18008126C (-WriteIconNameTable@DesktopDictionary@@AEAAJPEAUIStream@@PEAG@Z.c)
 *     ?WriteVersionInfo@DesktopDictionary@@AEAAJPEAUIStream@@PEAG@Z @ 0x1800813D0 (-WriteVersionInfo@DesktopDictionary@@AEAAJPEAUIStream@@PEAG@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090F98 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall DesktopDictionary::Serialize(DesktopDictionary *this, struct IStream *a2, unsigned __int16 *a3)
{
  DesktopDictionary *v5; // rsi
  int v6; // r15d
  __int64 v7; // r9
  unsigned __int16 *v8; // rax
  unsigned __int16 *v9; // rax
  __int64 v10; // r8
  __int64 v11; // rdx
  char *v12; // r9
  int v13; // eax
  unsigned int v14; // ebx
  int v15; // eax
  unsigned int v16; // ebx
  int v17; // eax
  unsigned int v18; // ebx
  __int64 v19; // rcx
  unsigned __int16 *v20; // rax
  unsigned __int16 *v21; // rax
  __int64 v22; // rdi
  __int64 v23; // rcx
  char *v24; // r8
  unsigned __int16 v25; // dx
  int v27; // ebx
  int v28; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v5 = this;
  v6 = -2147024809;
  if ( a3 )
  {
    v7 = 64000LL;
    v8 = a3;
    while ( *v8 )
    {
      ++v8;
      if ( !--v7 )
      {
        v27 = -2147024809;
        goto LABEL_12;
      }
    }
    this = (DesktopDictionary *)(64000 - v7);
    v27 = 0;
    v9 = &a3[64000 - v7];
    v10 = v7;
    v11 = 2147483646LL;
    v12 = (char *)((char *)L"DesktopDictionary Serialize Begin\r\n" - (char *)v9);
    while ( v11 )
    {
      this = (DesktopDictionary *)*(unsigned __int16 *)((char *)v9 + (_QWORD)v12);
      if ( !(_WORD)this )
        break;
      *v9 = (unsigned __int16)this;
      --v11;
      ++v9;
      if ( !--v10 )
      {
        --v9;
        v27 = -2147024774;
        break;
      }
    }
    *v9 = 0;
    if ( v27 == -2147024774 )
      goto LABEL_13;
LABEL_12:
    if ( v27 >= 0 )
      goto LABEL_13;
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)9,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
      (const char *)(unsigned int)v27,
      v28);
    return (unsigned int)v27;
  }
  else
  {
LABEL_13:
    if ( !*((_QWORD *)v5 + 8) )
      goto LABEL_17;
    v13 = DesktopDictionary::WriteVersionInfo(this, a2, a3);
    v14 = v13;
    if ( v13 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0xE,
        (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
        (const char *)(unsigned int)v13,
        v28);
      return v14;
    }
    v15 = DesktopDictionary::WriteIconNameTable(v5, a2, a3);
    v16 = v15;
    if ( v15 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0xF,
        (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
        (const char *)(unsigned int)v15,
        v28);
      return v16;
    }
    v17 = DesktopDictionary::WriteDesktops(v5, a2, a3);
    v18 = v17;
    if ( v17 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x10,
        (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
        (const char *)(unsigned int)v17,
        v28);
      return v18;
    }
    else
    {
LABEL_17:
      if ( a3 )
      {
        v19 = 64000LL;
        v20 = a3;
        while ( *v20 )
        {
          ++v20;
          if ( !--v19 )
            goto LABEL_28;
        }
        v6 = 0;
        v21 = &a3[64000 - v19];
        v22 = v19;
        v23 = 2147483646LL;
        v24 = (char *)((char *)L"DesktopDictionary Serialize End\r\n" - (char *)v21);
        while ( v23 )
        {
          v25 = *(unsigned __int16 *)((char *)v21 + (_QWORD)v24);
          if ( !v25 )
            break;
          *v21 = v25;
          --v23;
          ++v21;
          if ( !--v22 )
          {
            --v21;
            v6 = -2147024774;
            break;
          }
        }
        *v21 = 0;
        if ( v6 == -2147024774 )
          return 0LL;
LABEL_28:
        if ( v6 >= 0 )
          return 0LL;
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x16,
          (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
          (const char *)(unsigned int)v6,
          v28);
        return (unsigned int)v6;
      }
      else
      {
        return 0LL;
      }
    }
  }
}
