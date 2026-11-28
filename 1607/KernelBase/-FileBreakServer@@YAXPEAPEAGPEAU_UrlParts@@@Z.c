/*
 * XREFs of ?FileBreakServer@@YAXPEAPEAGPEAU_UrlParts@@@Z @ 0x1800330CC
 * Callers:
 *     ?BreakServer@@YAXPEAPEAGPEAU_UrlParts@@H@Z @ 0x18003305C (-BreakServer@@YAXPEAPEAGPEAU_UrlParts@@H@Z.c)
 * Callees:
 *     ?IsDrive@@YAHPEBG@Z @ 0x18003301C (-IsDrive@@YAHPEBG@Z.c)
 *     ?CountSlashes@@YAKPEAPEBG@Z @ 0x180033194 (-CountSlashes@@YAKPEAPEBG@Z.c)
 *     lstrlenW @ 0x180035D30 (lstrlenW.c)
 *     StrCmpICW @ 0x180056C10 (StrCmpICW.c)
 */

void __fastcall FileBreakServer(const unsigned __int16 **a1, struct _UrlParts *a2)
{
  wint_t **v4; // rcx
  unsigned int v5; // edi
  const WCHAR *v6; // rcx
  const unsigned __int16 *v7; // rdi
  unsigned __int16 *v8; // rax

  v5 = CountSlashes(a1);
  if ( !v5 && !(unsigned int)IsDrive(*v4) )
    goto LABEL_7;
  *(_DWORD *)a2 |= 0x100u;
  if ( !v5 )
    goto LABEL_7;
  if ( v5 != 2 )
  {
    if ( v5 != 4 )
    {
      if ( v5 <= 4 || v5 > 6 )
      {
        **a1 = 0;
        *((_QWORD *)a2 + 3) = (*a1)++;
        goto LABEL_7;
      }
      goto LABEL_16;
    }
    *(_DWORD *)a2 |= 0x10000000u;
  }
  if ( (unsigned int)IsDrive((wint_t *)*a1 + 1) )
  {
    **a1 = 0;
    *((_QWORD *)a2 + 3) = (*a1)++;
    *(_DWORD *)a2 |= 0x10000000u;
    goto LABEL_7;
  }
LABEL_16:
  *((_QWORD *)a2 + 3) = ++*a1;
  v7 = *a1;
  if ( !**a1 )
    goto LABEL_23;
  do
  {
    if ( *v7 == 47 )
      break;
    if ( *v7 == 92 )
      break;
    ++v7;
  }
  while ( *v7 );
  if ( *v7 )
  {
    *v7 = 0;
    v8 = (unsigned __int16 *)(v7 + 1);
  }
  else
  {
LABEL_23:
    v8 = (unsigned __int16 *)&v7[lstrlenW(v7)];
  }
  *a1 = v8;
LABEL_7:
  v6 = (const WCHAR *)*((_QWORD *)a2 + 3);
  if ( v6 )
  {
    if ( !StrCmpICW(v6, L"localhost") )
      *((_QWORD *)a2 + 3) = 0LL;
  }
}
