/*
 * XREFs of ?CopyUrlForParse@@YAJPEBGPEAVShStrW@@K@Z @ 0x180060D60
 * Callers:
 *     ?BreakUrls@@YAJPEAGPEAU_UrlParts@@PEBGPEAVShStrW@@1K@Z @ 0x180049850 (-BreakUrls@@YAJPEAGPEAU_UrlParts@@PEBGPEAVShStrW@@1K@Z.c)
 *     ?SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z @ 0x180060AE0 (-SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z.c)
 * Callees:
 *     LocalFree @ 0x180046F50 (LocalFree.c)
 *     ?SetSize@ShStrW@@QEAAJK@Z @ 0x180048D7C (-SetSize@ShStrW@@QEAAJK@Z.c)
 *     ?Append@ShStrW@@QEAAJPEBGK@Z @ 0x180048E20 (-Append@ShStrW@@QEAAJPEBGK@Z.c)
 *     ?SetStr@ShStrW@@QEAAJPEBGK@Z @ 0x180048F70 (-SetStr@ShStrW@@QEAAJPEBGK@Z.c)
 *     lstrlenW @ 0x180049510 (lstrlenW.c)
 *     ?IsDrive@@YAHPEBG@Z @ 0x180049814 (-IsDrive@@YAHPEBG@Z.c)
 *     ?SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z @ 0x18004C880 (-SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     ?TrimAndStripInsignificantWhite@@YAXPEAG@Z @ 0x18004CBBC (-TrimAndStripInsignificantWhite@@YAXPEAG@Z.c)
 *     ?FindDosPath@@YAPEBGPEBG@Z @ 0x180060DD8 (-FindDosPath@@YAPEBGPEBG@Z.c)
 *     PathIsUNCW @ 0x180060E40 (PathIsUNCW.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180079B7C (-ResultFromKnownLastError@@YAJXZ.c)
 */

__int64 __fastcall CopyUrlForParse(wint_t *lpString, struct ShStrW *a2, int a3)
{
  const WCHAR *DosPath; // rax
  int v7; // eax
  unsigned int v8; // ebx
  struct ShStrW *v10; // rcx
  unsigned int v11; // eax
  unsigned __int64 v12; // rsi
  __int64 v13; // rdx
  char *v14; // rcx
  __int64 v15; // r8
  signed __int64 v16; // r14
  __int16 v17; // ax
  char *v18; // rax

  if ( a3 < 0 )
  {
    if ( !(unsigned int)IsDrive(lpString) && !PathIsUNCW(lpString) )
      goto LABEL_3;
    v10 = (struct ShStrW *)*((_QWORD *)a2 + 17);
    if ( v10 != a2 )
      LocalFree(v10);
    *(_WORD *)a2 = 0;
    *((_QWORD *)a2 + 17) = a2;
    *((_DWORD *)a2 + 36) = 65;
    v11 = lstrlenW(L"file://");
    v12 = v11;
    if ( v11 )
    {
      if ( (int)ShStrW::SetSize(a2, v11 + 1) >= 0 )
      {
        v13 = *((unsigned int *)a2 + 36);
        v14 = (char *)*((_QWORD *)a2 + 17);
        if ( (unsigned __int64)(v13 - 1) > 0x7FFFFFFE )
        {
          if ( !*((_DWORD *)a2 + 36) )
            goto LABEL_25;
        }
        else if ( v12 <= 0x7FFFFFFE )
        {
          v15 = v12 - v13;
          v16 = (char *)L"file://" - v14;
          do
          {
            if ( !(v15 + v13) )
              break;
            v17 = *(_WORD *)&v14[v16];
            if ( !v17 )
              break;
            *(_WORD *)v14 = v17;
            v14 += 2;
            --v13;
          }
          while ( v13 );
          v18 = v14 - 2;
          if ( v13 )
            v18 = v14;
          *(_WORD *)v18 = 0;
          goto LABEL_25;
        }
        *(_WORD *)v14 = 0;
      }
    }
    else
    {
      ResultFromKnownLastError();
    }
LABEL_25:
    v7 = ShStrW::Append(a2, lpString, 0xFFFFFFFF);
    goto LABEL_4;
  }
  DosPath = FindDosPath(lpString);
  if ( !DosPath )
  {
LABEL_3:
    v7 = ShStrW::SetStr(a2, lpString);
    goto LABEL_4;
  }
  v7 = SHUrlCreateFromPath(DosPath, (unsigned __int16 **)a2, a3);
LABEL_4:
  v8 = v7;
  if ( v7 >= 0 )
    TrimAndStripInsignificantWhite(*((unsigned __int16 **)a2 + 17));
  return v8;
}
