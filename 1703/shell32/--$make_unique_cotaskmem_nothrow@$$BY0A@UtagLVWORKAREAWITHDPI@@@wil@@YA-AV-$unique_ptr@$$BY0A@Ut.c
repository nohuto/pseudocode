/*
 * XREFs of ??$make_unique_cotaskmem_nothrow@$$BY0A@UtagLVWORKAREAWITHDPI@@@wil@@YA?AV?$unique_ptr@$$BY0A@UtagLVWORKAREAWITHDPI@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@_K@Z @ 0x1800CE524
 * Callers:
 *     ?SetWorkAreasWithDPI@CListViewHost@@UEAAJPEAUWorkAreaWithDPI@@H@Z @ 0x1800CBE70 (-SetWorkAreasWithDPI@CListViewHost@@UEAAJPEAUWorkAreaWithDPI@@H@Z.c)
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801A0BBC (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

char **__fastcall wil::make_unique_cotaskmem_nothrow<tagLVWORKAREAWITHDPI [0]>(
        char **a1,
        unsigned __int64 a2,
        __int64 a3,
        const char *a4)
{
  __int64 v5; // rdi
  char *v6; // rax
  char *v7; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a2 > 0xCCCCCCCCCCCCCCCLL )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x10EC,
      (unsigned int)"internal\\sdk\\inc\\wil\\Resource.h",
      a4);
    JUMPOUT(0x180178B68LL);
  }
  v5 = 20 * a2;
  v6 = (char *)CoTaskMemAlloc(20 * a2);
  *a1 = v6;
  if ( v6 )
  {
    v7 = &v6[v5];
    while ( v6 != v7 )
    {
      if ( v6 )
      {
        *(_QWORD *)v6 = 0LL;
        *((_QWORD *)v6 + 1) = 0LL;
        *((_DWORD *)v6 + 4) = 0;
      }
      v6 += 20;
    }
  }
  return a1;
}
