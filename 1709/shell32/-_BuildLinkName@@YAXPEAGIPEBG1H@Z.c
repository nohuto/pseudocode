/*
 * XREFs of ?_BuildLinkName@@YAXPEAGIPEBG1H@Z @ 0x1801FB4F4
 * Callers:
 *     ?_GetNewLinkInfo@@YAHPEBG00PEAGIPEAHI@Z @ 0x1801FB8F0 (-_GetNewLinkInfo@@YAHPEBG00PEAGIPEAHI@Z.c)
 *     BuildUniqueLinkName @ 0x1801FBC90 (BuildUniqueLinkName.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180042340 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800CA960 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801044B8 (memset_0.c)
 *     ?LoadNameTemplate@@YAXW4TEMPLATE_TYPE@@PEAGK@Z @ 0x1801E4A28 (-LoadNameTemplate@@YAXW4TEMPLATE_TYPE@@PEAGK@Z.c)
 *     ?LoadUseLinkPrefixCount@@YAXXZ @ 0x1801FB1EC (-LoadUseLinkPrefixCount@@YAXXZ.c)
 *     PathCleanupSpecEx @ 0x1802049E0 (PathCleanupSpecEx.c)
 */

void __fastcall _BuildLinkName(
        char *a1,
        unsigned int a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        int a5)
{
  __int64 v5; // rdi
  _DWORD *v9; // rax
  __int64 v10; // rax
  __int64 v11; // rdx
  int v12; // r9d
  unsigned __int16 *v13; // rcx
  unsigned __int16 v14; // ax
  unsigned __int16 v15[40]; // [rsp+30h] [rbp-2E8h] BYREF
  unsigned __int16 v16[304]; // [rsp+80h] [rbp-298h] BYREF

  v5 = a2;
  *(_WORD *)a1 = 0;
  memset_0(v15, 0, sizeof(v15));
  memset_0(v16, 0, 0x258uLL);
  if ( a5 )
  {
    LoadUseLinkPrefixCount();
    if ( *(_DWORD *)Global_WindowsStorage_iUseLinkPrefix() )
    {
      if ( *(int *)Global_WindowsStorage_iUseLinkPrefix() > 0 && *(int *)Global_WindowsStorage_iUseLinkPrefix() < 30 )
      {
        v9 = (_DWORD *)Global_WindowsStorage_iUseLinkPrefix();
        ++*v9;
        if ( *(int *)Global_WindowsStorage_iUseLinkPrefix() >= 0 )
        {
          v10 = Global_WindowsStorage_iUseLinkPrefix();
          SKSetValueW(1LL, 0LL, L"link", 3LL, v10, 4);
        }
      }
      LoadNameTemplate(0, v15, 0x28u);
LABEL_14:
      if ( (int)StringCchPrintfW(v16, 300LL, v15, a3) >= 0 )
      {
        PathCleanupSpecEx(a4, v16);
        StringCchCopyW(a1, v5, (char *)v16);
      }
      return;
    }
  }
  v11 = 40LL;
  v12 = 0;
  v13 = v15;
  while ( v11 != -2147483606 )
  {
    v14 = *(unsigned __int16 *)((char *)v13 + (char *)L"%s.lnk" - (char *)v15);
    if ( !v14 )
      break;
    *v13++ = v14;
    if ( !--v11 )
    {
      --v13;
      v12 = -2147024774;
      break;
    }
  }
  *v13 = 0;
  if ( v12 >= 0 )
    goto LABEL_14;
}
