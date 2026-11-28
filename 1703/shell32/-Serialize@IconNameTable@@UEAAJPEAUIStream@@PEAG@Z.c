/*
 * XREFs of ?Serialize@IconNameTable@@UEAAJPEAUIStream@@PEAG@Z @ 0x18007FA90
 * Callers:
 *     ?WriteIconNameTable@DesktopDictionary@@AEAAJPEAUIStream@@PEAG@Z @ 0x18008126C (-WriteIconNameTable@DesktopDictionary@@AEAAJPEAUIStream@@PEAG@Z.c)
 * Callees:
 *     ?WriteIcons@IconNameTable@@AEAAJPEAUIStream@@PEAG@Z @ 0x18007F558 (-WriteIcons@IconNameTable@@AEAAJPEAUIStream@@PEAG@Z.c)
 *     ?WriteVersionInfo@IconNameTable@@AEAAJPEAUIStream@@PEAG@Z @ 0x18007F710 (-WriteVersionInfo@IconNameTable@@AEAAJPEAUIStream@@PEAG@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090F98 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall IconNameTable::Serialize(IconNameTable *this, struct IStream *a2, unsigned __int16 *a3)
{
  IconNameTable *v5; // rbp
  int v6; // r15d
  int v7; // eax
  unsigned int v8; // ebx
  int v9; // eax
  unsigned int v10; // ebx
  __int64 v12; // r9
  unsigned __int16 *v13; // rax
  int v14; // ebx
  __int64 v15; // rcx
  unsigned __int16 *v16; // rax
  unsigned __int16 *v17; // rax
  __int64 v18; // r8
  __int64 v19; // rdx
  char *v20; // r9
  unsigned __int16 *v21; // rax
  __int64 v22; // rdi
  __int64 v23; // rcx
  char *v24; // r8
  unsigned __int16 v25; // dx
  int v26; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v5 = this;
  v6 = -2147024809;
  if ( a3 )
  {
    v12 = 64000LL;
    v13 = a3;
    while ( *v13 )
    {
      ++v13;
      if ( !--v12 )
      {
        v14 = -2147024809;
        goto LABEL_25;
      }
    }
    this = (IconNameTable *)(64000 - v12);
    v14 = 0;
    v17 = &a3[64000 - v12];
    v18 = v12;
    v19 = 2147483646LL;
    v20 = (char *)((char *)L"  Icon Lookup Table Serialize Begin\r\n" - (char *)v17);
    while ( v19 )
    {
      this = (IconNameTable *)*(unsigned __int16 *)((char *)v17 + (_QWORD)v20);
      if ( !(_WORD)this )
        break;
      *v17 = (unsigned __int16)this;
      --v19;
      ++v17;
      if ( !--v18 )
      {
        --v17;
        v14 = -2147024774;
        break;
      }
    }
    *v17 = 0;
    if ( v14 == -2147024774 )
      goto LABEL_2;
LABEL_25:
    if ( v14 >= 0 )
      goto LABEL_2;
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)9,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\iconnametable.cpp",
      (const char *)(unsigned int)v14,
      v26);
    return (unsigned int)v14;
  }
  else
  {
LABEL_2:
    v7 = IconNameTable::WriteVersionInfo(this, a2, a3);
    v8 = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0xB,
        (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\iconnametable.cpp",
        (const char *)(unsigned int)v7,
        v26);
      return v8;
    }
    else
    {
      v9 = IconNameTable::WriteIcons(v5, a2, a3);
      v10 = v9;
      if ( v9 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0xC,
          (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\iconnametable.cpp",
          (const char *)(unsigned int)v9,
          v26);
        return v10;
      }
      else if ( a3 )
      {
        v15 = 64000LL;
        v16 = a3;
        while ( *v16 )
        {
          ++v16;
          if ( !--v15 )
            goto LABEL_28;
        }
        v6 = 0;
        v21 = &a3[64000 - v15];
        v22 = v15;
        v23 = 2147483646LL;
        v24 = (char *)((char *)L"  Icon Lookup Table Serialize End\r\n" - (char *)v21);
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
          (void *)0x10,
          (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\iconnametable.cpp",
          (const char *)(unsigned int)v6,
          v26);
        return (unsigned int)v6;
      }
      else
      {
        return 0LL;
      }
    }
  }
}
