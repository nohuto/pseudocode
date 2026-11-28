/*
 * XREFs of sub_1801056B8 @ 0x1801056B8
 * Callers:
 *     sub_180105550 @ 0x180105550 (sub_180105550.c)
 *     sub_180105700 @ 0x180105700 (sub_180105700.c)
 *     sub_180105960 @ 0x180105960 (sub_180105960.c)
 *     sub_1804936C0 @ 0x1804936C0 (sub_1804936C0.c)
 *     sub_180493950 @ 0x180493950 (sub_180493950.c)
 * Callees:
 *     sub_180493C6C @ 0x180493C6C (sub_180493C6C.c)
 */

void __fastcall sub_1801056B8(__int64 a1)
{
  int v2; // ecx
  int v3; // ecx
  int v4; // eax
  __int64 v5; // rcx
  __int64 v6; // rdx
  int v7; // ecx
  int v8; // ecx
  int v9; // eax
  __int64 v10; // rcx
  __int64 v11; // rcx
  int v12; // ecx

  if ( !*(_BYTE *)(a1 + 141) )
  {
    v4 = *(_DWORD *)(a1 + 156);
    if ( v4 )
    {
      if ( v4 != 2 )
        return;
      goto LABEL_10;
    }
LABEL_9:
    BiChangeSessionState(9LL);
LABEL_10:
    BiChangeSessionState(10LL);
    LOBYTE(v6) = 1;
LABEL_33:
    *(_DWORD *)(a1 + 156) = 1;
    sub_180493C6C(v5, v6);
    return;
  }
  v2 = *(_DWORD *)(a1 + 156);
  if ( v2 )
  {
    v3 = v2 - 1;
    if ( !v3 )
    {
      if ( *(_DWORD *)(a1 + 148) != 1 )
        return;
      v9 = *(_DWORD *)(a1 + 152);
      if ( v9 )
      {
        if ( v9 == 2 )
        {
          v10 = 7LL;
          if ( *(_BYTE *)(a1 + 142) != 1 )
            v10 = 8LL;
          BiChangeSessionState(v10);
          goto LABEL_22;
        }
        return;
      }
LABEL_23:
      v11 = 7LL;
      if ( *(_BYTE *)(a1 + 142) != 1 )
        v11 = 8LL;
      BiChangeSessionState(v11);
      *(_DWORD *)(a1 + 156) = 0;
      return;
    }
    if ( v3 != 1 )
      return;
    v7 = *(_DWORD *)(a1 + 148);
    if ( v7 )
    {
      if ( v7 != 1 )
        return;
      v8 = *(_DWORD *)(a1 + 152);
      if ( !v8 )
        goto LABEL_23;
      if ( v8 != 1 )
        return;
      goto LABEL_10;
    }
LABEL_32:
    BiChangeSessionState(10LL);
    v6 = 0LL;
    goto LABEL_33;
  }
  v12 = *(_DWORD *)(a1 + 148);
  if ( !v12 )
  {
    BiChangeSessionState(9LL);
    goto LABEL_32;
  }
  if ( v12 != 1 )
    return;
  if ( *(_DWORD *)(a1 + 152) == 1 )
    goto LABEL_9;
  if ( *(_DWORD *)(a1 + 152) == 2 )
  {
LABEL_22:
    BiChangeSessionState(9LL);
    *(_DWORD *)(a1 + 156) = 2;
  }
}
