/*
 * XREFs of ?RegQueryStringAlloc@@YAJPEAUHKEY__@@PEBGPEAPEAG@Z @ 0x1800299AC
 * Callers:
 *     ?GetUserProfileFolderPathFromSid@@YAJPEBG0PEAG_K@Z @ 0x18002D11C (-GetUserProfileFolderPathFromSid@@YAJPEBG0PEAG_K@Z.c)
 *     ?RegQueryStringExpand@@YAJPEAUHKEY__@@PEBGPEAG_K@Z @ 0x18002D484 (-RegQueryStringExpand@@YAJPEAUHKEY__@@PEBGPEAG_K@Z.c)
 * Callees:
 *     RegQueryValueExW @ 0x18001F640 (RegQueryValueExW.c)
 *     ?RegQueryString@@YAJPEAUHKEY__@@PEBGPEAGK@Z @ 0x180029A90 (-RegQueryString@@YAJPEAUHKEY__@@PEBGPEAGK@Z.c)
 *     ?ResultFromHeapFree@@YAJPEAX@Z @ 0x18002D338 (-ResultFromHeapFree@@YAJPEAX@Z.c)
 */

__int64 __fastcall RegQueryStringAlloc(HKEY a1, const unsigned __int16 *a2, unsigned __int16 **a3)
{
  LSTATUS v6; // eax
  signed int String; // ebx
  DWORD v8; // edi
  unsigned __int16 *Heap; // rsi
  DWORD v11; // [rsp+70h] [rbp+18h] BYREF
  DWORD v12; // [rsp+78h] [rbp+20h] BYREF

  *a3 = 0LL;
  v11 = 0;
  v6 = RegQueryValueExW(a1, a2, 0LL, &v12, 0LL, &v11);
  String = v6;
  if ( v6 > 0 )
    String = (unsigned __int16)v6 | 0x80070000;
  if ( String >= 0 )
  {
    if ( v12 - 1 > 1 )
    {
      return (unsigned int)-2147024809;
    }
    else if ( v11 <= 2 )
    {
      return (unsigned int)-2147024664;
    }
    else
    {
      v8 = v11 >> 1;
      if ( is_mul_ok(v11 >> 1, 2uLL) )
      {
        String = 0;
        Heap = (unsigned __int16 *)RtlAllocateHeap(
                                     NtCurrentPeb()->ProcessHeap,
                                     ((v11 >> 1) * (unsigned __int128)2uLL) >> 64,
                                     2LL * (v11 >> 1));
        if ( !Heap )
          String = -2147024882;
        if ( String >= 0 )
        {
          String = RegQueryString(a1, a2, Heap, v8);
          if ( String < 0 )
            ResultFromHeapFree(Heap);
          else
            *a3 = Heap;
        }
      }
      else
      {
        return (unsigned int)-2147024362;
      }
    }
  }
  return (unsigned int)String;
}
