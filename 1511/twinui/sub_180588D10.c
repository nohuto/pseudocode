/*
 * XREFs of sub_180588D10 @ 0x180588D10
 * Callers:
 *     sub_180587974 @ 0x180587974 (sub_180587974.c)
 *     sub_180588E94 @ 0x180588E94 (sub_180588E94.c)
 *     sub_180588FC8 @ 0x180588FC8 (sub_180588FC8.c)
 * Callees:
 *     CoTaskMemFree @ 0x18014BA12 (CoTaskMemFree.c)
 *     sub_180229D34 @ 0x180229D34 (sub_180229D34.c)
 *     sub_180571C30 @ 0x180571C30 (sub_180571C30.c)
 *     sub_180589750 @ 0x180589750 (sub_180589750.c)
 */

__int64 __fastcall sub_180588D10(__int64 a1, HKEY a2, unsigned int a3, const WCHAR *a4, LPVOID *a5)
{
  int v8; // ebx
  _QWORD *v9; // rcx
  USHORT v10; // dx
  int v11; // eax
  int v12; // r15d
  LSTATUS v13; // eax
  __int64 v14; // r9
  PVOID v15; // rcx
  __int64 v17; // [rsp+20h] [rbp-28h]

  if ( a5 )
  {
    v8 = sub_180571C30(a2, a4, (const WCHAR *)L"PackageFullName", 2u, a5);
    if ( v8 < 0 )
    {
      v9 = RequestContext;
      if ( RequestContext != &RequestContext && (*((_BYTE *)RequestContext + 28) & 2) != 0 )
      {
        v10 = 38;
LABEL_12:
        LODWORD(v17) = v8;
        sub_180229D34(v9[2], v10, &stru_1806D9AC0, (const wchar_t *)a4, v17);
        goto LABEL_23;
      }
      goto LABEL_23;
    }
  }
  v11 = sub_180589750(a1, a3, a4, 0LL);
  v8 = v11;
  v12 = v11;
  if ( v11 < 0 && v11 != -2147024894 && v11 != -2147023728 )
  {
    v9 = RequestContext;
    if ( RequestContext != &RequestContext && (*((_BYTE *)RequestContext + 28) & 2) != 0 )
    {
      v10 = 37;
      goto LABEL_12;
    }
LABEL_23:
    if ( a5 )
    {
      CoTaskMemFree(*a5);
      *a5 = 0LL;
    }
    return (unsigned int)v8;
  }
  v13 = SHDeleteKeyW(a2, a4);
  v8 = v13;
  if ( v13 > 0 )
    v8 = (unsigned __int16)v13 | 0x80070000;
  if ( v8 < 0 )
  {
    if ( v8 != -2147024894 && v8 != -2147023728 && v12 >= 0 )
    {
      v15 = RequestContext;
      if ( RequestContext != &RequestContext && (*((_BYTE *)RequestContext + 28) & 2) != 0 )
      {
        LODWORD(v17) = v8;
        sub_180229D34(*((_QWORD *)RequestContext + 2), 0x24u, &stru_1806D9AC0, (const wchar_t *)a4, v17);
      }
      LOBYTE(v14) = 1;
      sub_180589750(v15, a3, a4, v14);
    }
    goto LABEL_23;
  }
  return (unsigned int)v8;
}
