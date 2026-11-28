/*
 * XREFs of ?FileBreakServer@@YAXPEAPEAGPEAU_UrlParts@@@Z @ 0x1800331A0
 * Callers:
 *     ?BreakServer@@YAXPEAPEAGPEAU_UrlParts@@H@Z @ 0x180033594 (-BreakServer@@YAXPEAPEAGPEAU_UrlParts@@H@Z.c)
 * Callees:
 *     ?CountSlashes@@YAKPEAPEBG@Z @ 0x1800332A4 (-CountSlashes@@YAKPEAPEBG@Z.c)
 *     ?IsDrive@@YAHPEBG@Z @ 0x180033834 (-IsDrive@@YAHPEBG@Z.c)
 *     lstrlenW @ 0x1800363E0 (lstrlenW.c)
 */

void __fastcall FileBreakServer(const unsigned __int16 **a1, struct _UrlParts *a2)
{
  const unsigned __int16 **v4; // rcx
  unsigned int v5; // ebx
  unsigned __int16 *v6; // rdx
  const wchar_t *v7; // r9
  int v8; // eax
  int v9; // r8d
  const unsigned __int16 *v10; // rbx
  unsigned __int16 *v11; // rax

  v5 = CountSlashes(a1);
  if ( !v5 && !(unsigned int)IsDrive(*v4) )
    goto LABEL_7;
  *(_DWORD *)a2 |= 0x100u;
  switch ( v5 )
  {
    case 0u:
      goto LABEL_7;
    case 2u:
      goto LABEL_20;
    case 4u:
      *(_DWORD *)a2 |= 0x10000000u;
LABEL_20:
      if ( (unsigned int)IsDrive(*a1 + 1) )
      {
        **a1 = 0;
        *((_QWORD *)a2 + 3) = (*a1)++;
        *(_DWORD *)a2 |= 0x10000000u;
        goto LABEL_7;
      }
      goto LABEL_23;
  }
  if ( v5 <= 4 || v5 > 6 )
  {
    **a1 = 0;
    *((_QWORD *)a2 + 3) = (*a1)++;
    goto LABEL_7;
  }
LABEL_23:
  *((_QWORD *)a2 + 3) = ++*a1;
  v10 = *a1;
  if ( !**a1 )
    goto LABEL_30;
  do
  {
    if ( *v10 == 47 )
      break;
    if ( *v10 == 92 )
      break;
    ++v10;
  }
  while ( *v10 );
  if ( *v10 )
  {
    *v10 = 0;
    v11 = (unsigned __int16 *)(v10 + 1);
  }
  else
  {
LABEL_30:
    v11 = (unsigned __int16 *)&v10[lstrlenW(v10)];
  }
  *a1 = v11;
LABEL_7:
  v6 = (unsigned __int16 *)*((_QWORD *)a2 + 3);
  if ( v6 )
  {
    v7 = L"localhost";
    do
    {
      v8 = *v6++;
      if ( (unsigned int)(v8 - 65) <= 0x19 )
        v8 += 32;
      v9 = *v7++;
      if ( (unsigned int)(v9 - 65) <= 0x19 )
        v9 += 32;
    }
    while ( v8 && v8 == v9 );
    if ( v8 == v9 )
      *((_QWORD *)a2 + 3) = 0LL;
  }
}
