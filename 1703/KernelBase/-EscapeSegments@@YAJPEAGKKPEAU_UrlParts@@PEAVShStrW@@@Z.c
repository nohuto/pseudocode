/*
 * XREFs of ?EscapeSegments@@YAJPEAGKKPEAU_UrlParts@@PEAVShStrW@@@Z @ 0x180032770
 * Callers:
 *     ?SHUrlEscape@@YAJPEBGPEAVShStrW@@K@Z @ 0x180048568 (-SHUrlEscape@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     ?EscapePath@@YAJPEAU_UrlParts@@K0PEAVShStrW@@@Z @ 0x1800490B8 (-EscapePath@@YAJPEAU_UrlParts@@K0PEAVShStrW@@@Z.c)
 * Callees:
 *     ?EscapeString@@YAXPEBGKPEAGKPEAPEAGPEAK@Z @ 0x1800321C0 (-EscapeString@@YAXPEBGKPEAGKPEAPEAGPEAK@Z.c)
 *     ?FirstLiveSegment@@YAPEAGPEAGPEAKK@Z @ 0x1800333F8 (-FirstLiveSegment@@YAPEAGPEAGPEAKK@Z.c)
 *     ?EscapeSegmentsGetNeededSize@@YAKPEAGKK@Z @ 0x180034F88 (-EscapeSegmentsGetNeededSize@@YAKPEAGKK@Z.c)
 *     ?NextLiveSegment@@YAPEAGPEAGPEAKK@Z @ 0x180035010 (-NextLiveSegment@@YAPEAGPEAGPEAKK@Z.c)
 *     ?SetSize@ShStrW@@QEAAJK@Z @ 0x180035D68 (-SetSize@ShStrW@@QEAAJK@Z.c)
 */

__int64 __fastcall EscapeSegments(
        unsigned __int16 *a1,
        unsigned int a2,
        unsigned int a3,
        struct _UrlParts *a4,
        unsigned __int16 **a5)
{
  int v9; // esi
  unsigned int NeededSize; // eax
  unsigned int v11; // edi
  unsigned __int16 *v13; // r15
  WCHAR *v14; // r14
  unsigned int v15; // [rsp+30h] [rbp-28h] BYREF
  unsigned int v16; // [rsp+34h] [rbp-24h] BYREF
  unsigned __int16 *v17; // [rsp+38h] [rbp-20h] BYREF

  v9 = 0;
  NeededSize = EscapeSegmentsGetNeededSize(a1, a2, a3);
  v11 = NeededSize;
  if ( NeededSize )
  {
    v9 = ShStrW::SetSize((ShStrW *)a5, NeededSize);
    if ( v9 >= 0 )
    {
      v13 = a5[17];
      *((_DWORD *)a4 + 10) = 0;
      v17 = v13;
      *((_QWORD *)a4 + 4) = v13;
      v15 = v11;
      v14 = FirstLiveSegment(a1, &v16, a2);
      if ( v14 )
      {
        while ( *v14 != 8 )
        {
          EscapeString(v14, a3, v13, v11, &v17, &v15);
          ++*((_DWORD *)a4 + 10);
          v14 = NextLiveSegment(v14, &v16, a2);
          if ( !v14 )
            break;
          v13 = v17;
          v11 = v15;
        }
      }
    }
  }
  else
  {
    *((_DWORD *)a4 + 10) = a2;
    *((_QWORD *)a4 + 4) = a1;
  }
  return (unsigned int)v9;
}
