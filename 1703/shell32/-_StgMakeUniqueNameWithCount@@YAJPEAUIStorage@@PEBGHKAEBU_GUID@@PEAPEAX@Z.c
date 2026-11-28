/*
 * XREFs of ?_StgMakeUniqueNameWithCount@@YAJPEAUIStorage@@PEBGHKAEBU_GUID@@PEAPEAX@Z @ 0x180271F30
 * Callers:
 *     StgMakeUniqueName @ 0x180272030 (StgMakeUniqueName.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18006C310 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ?CreateStreamOrStorage@@YAJPEAUIStorage@@PEBGKAEBU_GUID@@PEAPEAX@Z @ 0x18025F4DC (-CreateStreamOrStorage@@YAJPEAUIStorage@@PEBGKAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_MakeUniqueNameFormat@@YAJPEBGPEAGH@Z @ 0x180271DB8 (-_MakeUniqueNameFormat@@YAJPEBGPEAGH@Z.c)
 */

__int64 __fastcall _StgMakeUniqueNameWithCount(
        struct IStorage *a1,
        WCHAR *a2,
        __int64 a3,
        unsigned int a4,
        const struct _GUID *a5,
        void **a6)
{
  int UniqueNameFormat; // ebx
  int i; // edi
  unsigned __int16 v12[264]; // [rsp+30h] [rbp-458h] BYREF
  unsigned __int16 v13[264]; // [rsp+240h] [rbp-248h] BYREF

  UniqueNameFormat = -2147024809;
  if ( a2 )
  {
    if ( lstrlenW(a2) < 254 )
    {
      UniqueNameFormat = _MakeUniqueNameFormat(a2, (char *)v12);
      if ( UniqueNameFormat >= 0 )
      {
        UniqueNameFormat = -2147286960;
        for ( i = 2; i < 1000; ++i )
        {
          if ( UniqueNameFormat != -2147286960 )
            break;
          UniqueNameFormat = StringCchPrintfW(v13, 260LL, v12, (unsigned int)i);
          if ( UniqueNameFormat >= 0 )
            UniqueNameFormat = CreateStreamOrStorage(a1, v13, a4, a5, a6);
        }
      }
    }
  }
  return (unsigned int)UniqueNameFormat;
}
