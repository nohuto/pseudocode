/*
 * XREFs of Fl6tMapAddress @ 0x1C01A7260
 * Callers:
 *     <none>
 * Callees:
 *     IN6_IS_ADDR_ISATAP @ 0x1C00A1E44 (IN6_IS_ADDR_ISATAP.c)
 *     memmove @ 0x1C00BBF00 (memmove.c)
 *     IN6_IS_ADDR_TEREDO @ 0x1C0176F20 (IN6_IS_ADDR_TEREDO.c)
 *     Fl6tpMapNonUnicastAddress @ 0x1C01A73B0 (Fl6tpMapNonUnicastAddress.c)
 */

__int64 __fastcall Fl6tMapAddress(_QWORD *a1)
{
  _DWORD *v1; // r11
  _DWORD *v2; // r9
  __int64 v3; // r10
  int v5; // r8d
  __int64 v6; // r9
  __int64 v7; // r10
  __int64 v8; // r11
  __int64 v9; // r10
  __int64 v10; // r11
  int v11; // eax
  int v12; // eax
  int v13; // eax

  v1 = (_DWORD *)a1[1];
  v2 = (_DWORD *)a1[2];
  v3 = *(_QWORD *)(*a1 + 40LL);
  if ( (*(_DWORD *)(v3 + 148) & 8) != 0 )
  {
    a1[3] = 0LL;
    return 1LL;
  }
  a1[3] = *(_QWORD *)(v3 + 208);
  if ( *(_BYTE *)v1 == 0xFF )
    return Fl6tpMapNonUnicastAddress(v2, v1, v3);
  if ( *(_DWORD *)(v3 + 1000) != 1 )
  {
    switch ( *(_DWORD *)(v3 + 1000) )
    {
      case 2:
        memmove(v2, (const void *)(*(unsigned __int8 *)(v3 + 986) + v3 + 1272), *(unsigned __int8 *)(v3 + 986));
        return 0LL;
      case 0xB:
        if ( *(_WORD *)v1 != in6addr_6to4prefix.u.Word[0] )
          return 1LL;
        v13 = *(_DWORD *)(v3 + 976);
        v2[1] = 0;
        *v2 = v13;
        v12 = *(_DWORD *)((char *)v1 + 2);
        break;
      case 0xD:
        if ( !IN6_IS_ADDR_ISATAP((__int64)v1) )
          return 1LL;
        v11 = *(_DWORD *)(v9 + 976);
        v2[1] = 0;
        *v2 = v11;
        v12 = *(_DWORD *)(v10 + 12);
        break;
      case 0xE:
        if ( !IN6_IS_ADDR_TEREDO(v1) || v5 != *(_DWORD *)(v7 + 1282) )
          return 1LL;
        *(_DWORD *)v6 = 0;
        *(_WORD *)(v6 + 4) = 0;
        *(_DWORD *)(v6 + 14) = 0;
        *(_QWORD *)(v6 + 18) = 0LL;
        *(_DWORD *)(v6 + 26) = 0;
        *(_QWORD *)(v6 + 6) = *(_QWORD *)(v8 + 8);
        return 0LL;
      case 0xF:
        goto LABEL_12;
      default:
        return 1LL;
    }
    v2[2] = v12;
    return 0LL;
  }
LABEL_12:
  *(_QWORD *)v2 = *(unsigned int *)(v3 + 976);
  *(_OWORD *)(v2 + 2) = *(_OWORD *)v1;
  return 0LL;
}
