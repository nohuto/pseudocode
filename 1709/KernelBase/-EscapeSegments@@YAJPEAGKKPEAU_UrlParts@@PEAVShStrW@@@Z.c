/*
 * XREFs of ?EscapeSegments@@YAJPEAGKKPEAU_UrlParts@@PEAVShStrW@@@Z @ 0x18004ABAC
 * Callers:
 *     ?EscapePath@@YAJPEAU_UrlParts@@K0PEAVShStrW@@@Z @ 0x18004C430 (-EscapePath@@YAJPEAU_UrlParts@@K0PEAVShStrW@@@Z.c)
 *     ?SHUrlEscape@@YAJPEBGPEAVShStrW@@K@Z @ 0x18004C688 (-SHUrlEscape@@YAJPEBGPEAVShStrW@@K@Z.c)
 * Callees:
 *     ?EscapeSegmentsGetNeededSize@@YAKPEAGKK@Z @ 0x180048700 (-EscapeSegmentsGetNeededSize@@YAKPEAGKK@Z.c)
 *     ?NextLiveSegment@@YAPEAGPEAGPEAKK@Z @ 0x180048788 (-NextLiveSegment@@YAPEAGPEAGPEAKK@Z.c)
 *     ?SetSize@ShStrW@@QEAAJK@Z @ 0x180048D7C (-SetSize@ShStrW@@QEAAJK@Z.c)
 *     ?FirstLiveSegment@@YAPEAGPEAGPEAKK@Z @ 0x180049C10 (-FirstLiveSegment@@YAPEAGPEAGPEAKK@Z.c)
 *     ?EscapeString@@YAXPEBGKPEAGKPEAPEAGPEAK@Z @ 0x18005EC40 (-EscapeString@@YAXPEBGKPEAGKPEAPEAGPEAK@Z.c)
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
  const unsigned __int16 *v14; // r14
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
