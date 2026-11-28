/*
 * XREFs of ?WriteIcons@IconNameTable@@AEAAJPEAUIStream@@PEAG@Z @ 0x18007F558
 * Callers:
 *     ?Serialize@IconNameTable@@UEAAJPEAUIStream@@PEAG@Z @ 0x18007FA90 (-Serialize@IconNameTable@@UEAAJPEAUIStream@@PEAG@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18006C310 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?StreamHelper_WriteString@@YAJAEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@PEAGPEAUIStream@@PEBG@Z @ 0x18007FCD0 (-StreamHelper_WriteString@@YAJAEBV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPE.c)
 *     ??$StreamHelper_Write@_K@@YAJ_KPEAGPEAUIStream@@PEBG3@Z @ 0x18007FF80 (--$StreamHelper_Write@_K@@YAJ_KPEAGPEAUIStream@@PEBG3@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090F98 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 */

__int64 __fastcall IconNameTable::WriteIcons(IconNameTable *this, struct IStream *a2, unsigned __int16 *a3)
{
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v8; // rsi
  _WORD *v9; // rax
  void *v10; // rbx
  unsigned __int16 *v11; // r9
  int v12; // r8d
  unsigned __int16 *v13; // r10
  unsigned __int16 v14; // cx
  int v15; // edi
  int v16; // eax
  int v18; // ecx
  int v19; // ecx
  unsigned __int64 v20; // r9
  __int64 v21; // rdx
  int v22; // [rsp+20h] [rbp-258h]
  int v23; // [rsp+20h] [rbp-258h]
  unsigned __int16 v24[256]; // [rsp+30h] [rbp-248h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+278h] [rbp+0h]

  v6 = StreamHelper_Write<unsigned __int64>(*((_QWORD *)this + 3), a3, a2, L"    Icon Lookup Table Count: %d");
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x39,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\iconnametable.cpp",
      (const char *)(unsigned int)v6,
      v22);
    return v7;
  }
  else
  {
    v8 = 0LL;
    if ( *((_QWORD *)this + 3) )
    {
      while ( 1 )
      {
        v9 = CoTaskMemAlloc(0x412uLL);
        v10 = v9;
        if ( v9 )
        {
          *v9 = 0;
          v9[520] = 0;
        }
        v11 = v9;
        v12 = 519;
        v13 = *(unsigned __int16 **)(*((_QWORD *)this + 4) + 8 * v8);
        v14 = -1;
        v9[519] = 0;
        do
        {
          --v12;
          if ( !v14 )
            break;
          v14 = *v13++;
          if ( (unsigned __int16)(v14 - 97) <= 0x19u )
          {
            v18 = (v14 - 84) % -26;
            if ( v18 < 0 )
              LOWORD(v18) = v18 + 26;
            v14 = v18 + 97;
          }
          else if ( (unsigned __int16)(v14 - 65) <= 0x19u )
          {
            v19 = (v14 - 52) % -26;
            if ( v19 < 0 )
              LOWORD(v19) = v19 + 26;
            v14 = v19 + 65;
          }
          *v11++ = v14;
        }
        while ( v12 );
        v15 = StringCchPrintfW(v24, 256LL, L"      %03d: \"%s\"", (unsigned int)v8, v9);
        if ( v15 == -2147024774 )
          v15 = 0;
        if ( v15 < 0 )
          break;
        v16 = StreamHelper_WriteString(*((_QWORD *)this + 4) + 8 * v8, a3, a2, v24);
        v15 = v16;
        if ( v16 < 0 )
        {
          v20 = (unsigned int)v16;
          v21 = 68LL;
          goto LABEL_25;
        }
        CoTaskMemFree(v10);
        if ( (unsigned __int64)++v8 >= *((_QWORD *)this + 3) )
          return 0LL;
      }
      v20 = (unsigned int)v15;
      v21 = 67LL;
LABEL_25:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)v21,
        (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\iconnametable.cpp",
        (const char *)v20,
        v23);
      if ( v10 )
        CoTaskMemFree(v10);
      return (unsigned int)v15;
    }
    else
    {
      return 0LL;
    }
  }
}
