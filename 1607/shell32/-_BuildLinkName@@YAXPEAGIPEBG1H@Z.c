/*
 * XREFs of ?_BuildLinkName@@YAXPEAGIPEBG1H@Z @ 0x1802E0818
 * Callers:
 *     ?_GetNewLinkInfo@@YAHPEBG00PEAGIPEAHI@Z @ 0x1802E0BBC (-_GetNewLinkInfo@@YAHPEBG00PEAGIPEAHI@Z.c)
 *     BuildUniqueLinkName @ 0x1802E0FD8 (BuildUniqueLinkName.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800D7800 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800F2B10 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     ?LoadNameTemplate@@YAXW4TEMPLATE_TYPE@@PEAGK@Z @ 0x18029B910 (-LoadNameTemplate@@YAXW4TEMPLATE_TYPE@@PEAGK@Z.c)
 *     PathCleanupSpecEx @ 0x1802B49C4 (PathCleanupSpecEx.c)
 *     ?LoadUseLinkPrefixCount@@YAXXZ @ 0x1802E068C (-LoadUseLinkPrefixCount@@YAXXZ.c)
 *     ?SaveUseLinkPrefixCount@@YAXXZ @ 0x1802E07D0 (-SaveUseLinkPrefixCount@@YAXXZ.c)
 */

void __fastcall _BuildLinkName(
        char *a1,
        unsigned int a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        int a5)
{
  __int64 v5; // rbp
  _DWORD *v9; // rax
  int v10; // ebx
  unsigned __int16 v11[40]; // [rsp+20h] [rbp-2F8h] BYREF
  unsigned __int16 v12[304]; // [rsp+70h] [rbp-2A8h] BYREF

  v5 = a2;
  *(_WORD *)a1 = 0;
  memset_0(v11, 0, sizeof(v11));
  memset_0(v12, 0, 0x258uLL);
  if ( a5 )
  {
    LoadUseLinkPrefixCount();
    if ( !*(_DWORD *)Global_WindowsStorage_iUseLinkPrefix() )
    {
LABEL_7:
      v10 = StringCchCopyW((char *)v11, 40LL, (char *)L"%s.lnk");
      goto LABEL_9;
    }
    if ( *(int *)Global_WindowsStorage_iUseLinkPrefix() > 0 && *(int *)Global_WindowsStorage_iUseLinkPrefix() < 30 )
    {
      v9 = (_DWORD *)Global_WindowsStorage_iUseLinkPrefix();
      ++*v9;
      SaveUseLinkPrefixCount();
    }
  }
  v10 = 0;
  if ( !a5 )
    goto LABEL_7;
  LoadNameTemplate(0, (char *)v11, 0x28u);
LABEL_9:
  if ( v10 >= 0 && (int)StringCchPrintfW(v12, 300LL, v11, a3) >= 0 )
  {
    PathCleanupSpecEx(a4, v12);
    StringCchCopyW(a1, v5, (char *)v12);
  }
}
