/*
 * XREFs of ?DDE_CreateGroup@@YAHPEBGPEBIPEAU_DDECONV@@@Z @ 0x1804AD790
 * Callers:
 *     ?HandleDDEExecute@@YAPEAUHDDEDATA__@@PEAU1@PEAUHCONV__@@@Z @ 0x1804AF5BC (-HandleDDEExecute@@YAPEAUHDDEDATA__@@PEAU1@PEAUHCONV__@@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800AA3F0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     SHChangeNotify @ 0x1801081C0 (SHChangeNotify.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?GetGroupPath@@YAJPEBGPEAGKH@Z @ 0x1804AEEC4 (-GetGroupPath@@YAJPEBGPEAGKH@Z.c)
 *     ?_KeepLastGroup@@YAXPEBG@Z @ 0x1804B08B0 (-_KeepLastGroup@@YAXPEBG@Z.c)
 *     ?_SameLastGroup@@YAHPEBG@Z @ 0x1804B0934 (-_SameLastGroup@@YAHPEBG@Z.c)
 *     OpenGroup @ 0x1804B0B74 (OpenGroup.c)
 */

__int64 __fastcall DDE_CreateGroup(const unsigned __int16 *a1, const unsigned int *a2, struct _DDECONV *a3)
{
  int v3; // r9d
  unsigned int v6; // edi
  const unsigned __int16 *i; // rcx
  WCHAR *v8; // rbx
  WCHAR pszPath[264]; // [rsp+20h] [rbp-238h] BYREF

  v3 = *a2;
  v6 = 0;
  if ( *a2 - 1 <= 2 )
  {
    if ( v3 == 2 )
    {
      for ( i = &a1[a2[2]]; *i && (unsigned __int16)(*i - 48) <= 9u; ++i )
        ;
    }
    if ( (int)GetGroupPath(&a1[a2[1]], pszPath, *(_DWORD *)a3, v3) >= 0 )
    {
      v6 = 1;
      if ( !(unsigned int)_SameLastGroup(pszPath) )
      {
        v8 = (WCHAR *)((char *)a3 + 48);
        if ( (int)StringCchCopyW((char *)v8, 260LL, (char *)pszPath) >= 0 )
        {
          if ( (unsigned int)PathFileExistsAndAttributesW(v8, 0LL) )
          {
LABEL_13:
            OpenGroup(v8);
            _KeepLastGroup(v8);
            return v6;
          }
          if ( CreateDirectoryW(v8, 0LL) )
          {
            SHChangeNotify(8, 5u, v8, 0LL);
            goto LABEL_13;
          }
        }
        return 0;
      }
    }
  }
  return v6;
}
