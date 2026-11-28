/*
 * XREFs of SHILTranslateGlobalEvent @ 0x1804F22AC
 * Callers:
 *     ?_CheckForReNavigateOrClose@CFSNotifyHelper@@IEAAJPEAUIUnknown@@JPEBU_ITEMIDLIST_ABSOLUTE@@1@Z @ 0x1805167E8 (-_CheckForReNavigateOrClose@CFSNotifyHelper@@IEAAJPEAUIUnknown@@JPEBU_ITEMIDLIST_ABSOLUTE@@1@Z.c)
 * Callees:
 *     SHLogILFromFSIL @ 0x1800C77F0 (SHLogILFromFSIL.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180123690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall SHILTranslateGlobalEvent(int a1, const ITEMIDLIST *a2, __int64 *a3)
{
  unsigned int v4; // ebx
  __int64 v5; // rdx
  __int64 v7; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *a3 = 0LL;
  if ( (a1 & 0xC0581E0) == 0 )
  {
    v4 = -2147024809;
    v5 = 1144LL;
LABEL_3:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v5,
      (__int64)"shell\\lib\\bindctx.cpp",
      (const char *)v4);
    return v4;
  }
  v7 = SHLogILFromFSIL(a2);
  *a3 = v7;
  if ( !v7 )
  {
    v4 = -2147024882;
    v5 = 1149LL;
    goto LABEL_3;
  }
  return 0LL;
}
