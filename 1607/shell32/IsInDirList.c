/*
 * XREFs of IsInDirList @ 0x18026264C
 * Callers:
 *     AddToDirList @ 0x180262558 (AddToDirList.c)
 *     ?ValidateCreateFileFromClip@@YA_JPEAUHWND__@@PEBU_FILEDESCRIPTORW@@HPEBGPEAUYNLIST@@@Z @ 0x1804A6CB4 (-ValidateCreateFileFromClip@@YA_JPEAUHWND__@@PEBU_FILEDESCRIPTORW@@HPEBGPEAUYNLIST@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IsInDirList(__int64 a1, _WORD *a2)
{
  const WCHAR *v4; // rbx
  _WORD *v5; // rcx
  WCHAR v6; // ax

  if ( *(_DWORD *)(a1 + 16) )
    return 1LL;
  v4 = *(const WCHAR **)a1;
  if ( *(_QWORD *)a1 )
  {
    while ( 2 )
    {
      v6 = *v4;
      if ( *v4 )
      {
        v5 = a2;
        do
        {
          if ( v6 != *v5 )
            goto LABEL_10;
          v6 = *(_WORD *)((char *)++v5 + (char *)v4 - (char *)a2);
        }
        while ( v6 );
        if ( *v5 != 92 && *v5 )
        {
LABEL_10:
          v4 += lstrlenW(v4) + 1;
          continue;
        }
        return 1LL;
      }
      break;
    }
  }
  return 0LL;
}
