/*
 * XREFs of ?_DoesPathMatchAnyConstituent@@YAHPEBGPEAUHANDLERINFO@@@Z @ 0x18034C154
 * Callers:
 *     ?_OnFSNotify@CItemHandlerCache@@AEAAXJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x18034C5D4 (-_OnFSNotify@CItemHandlerCache@@AEAAXJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall _DoesPathMatchAnyConstituent(LPCWSTR pszPrefix, struct HANDLERINFO *a2)
{
  int v2; // edi
  __int64 v5; // rsi
  _DWORD *v6; // rax
  BOOL IsPrefixW; // eax

  v2 = 0;
  if ( !*((_DWORD *)a2 + 14) )
  {
    v5 = 0LL;
    do
    {
      v6 = (_DWORD *)*((_QWORD *)a2 + 6);
      if ( v6 )
        LODWORD(v6) = *v6;
      if ( v2 >= (int)v6 )
        break;
      IsPrefixW = PathIsPrefixW(pszPrefix, *(LPCWSTR *)(v5 + *(_QWORD *)(*((_QWORD *)a2 + 6) + 8LL)));
      ++v2;
      v5 += 8LL;
      *((_DWORD *)a2 + 14) = IsPrefixW;
    }
    while ( !IsPrefixW );
  }
  return *((unsigned int *)a2 + 14);
}
