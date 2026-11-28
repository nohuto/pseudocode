/*
 * XREFs of ?Search@?$CDSA_Base@UCMCIndex@@@@QEBAHPEBUCMCIndex@@HP6AH00_J@Z1I@Z @ 0x1803F2314
 * Callers:
 *     ?_GetMatches@CMCSearchJob@@AEAAJXZ @ 0x1803F309C (-_GetMatches@CMCSearchJob@@AEAAJXZ.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x1800A3F80 (DSA_GetItemPtr.c)
 *     ?s_IndexStringCompare@CMCSearchJob@@CAHPEBUCMCIndex@@0_J@Z @ 0x1803F3788 (-s_IndexStringCompare@CMCSearchJob@@CAHPEBUCMCIndex@@0_J@Z.c)
 */

__int64 __fastcall CDSA_Base<CMCIndex>::Search(HDSA *a1, const struct CMCIndex *a2, __int64 a3, __int64 a4, __int64 a5)
{
  int v7; // esi
  int v8; // edi
  unsigned int v9; // ebx
  int v10; // esi
  const struct CMCIndex *ItemPtr; // rax
  int v12; // eax
  int v13; // edi
  const struct CMCIndex *v14; // rax

  if ( *a1 )
    v7 = *(_DWORD *)*a1;
  else
    v7 = 0;
  v8 = 0;
  v9 = 0;
  v10 = v7 - 1;
  if ( v10 < 0 )
  {
    return v9;
  }
  else
  {
    do
    {
      v9 = (v10 + v8) / 2;
      ItemPtr = (const struct CMCIndex *)g_pfn_DSA_GetItemPtr(*a1, v9);
      v12 = CMCSearchJob::s_IndexStringCompare(a2, ItemPtr, a5);
      if ( v12 >= 0 )
      {
        if ( v12 <= 0 )
        {
          if ( (int)v9 > 0 )
          {
            do
            {
              v13 = v9 - 1;
              v14 = (const struct CMCIndex *)g_pfn_DSA_GetItemPtr(*a1, v9 - 1);
              if ( (unsigned int)CMCSearchJob::s_IndexStringCompare(a2, v14, a5) )
                break;
              --v9;
            }
            while ( v13 > 0 );
          }
          return v9;
        }
        v8 = v9 + 1;
      }
      else
      {
        v10 = v9 - 1;
      }
    }
    while ( v8 <= v10 );
    if ( v12 <= 0 )
      return v9;
  }
  return (unsigned int)v8;
}
