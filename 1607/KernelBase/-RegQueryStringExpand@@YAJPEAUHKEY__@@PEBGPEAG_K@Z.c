/*
 * XREFs of ?RegQueryStringExpand@@YAJPEAUHKEY__@@PEBGPEAG_K@Z @ 0x18000E198
 * Callers:
 *     ?GetUserProfileFolderPath@@YAJW4PROFILE_FOLDER_ID@@PEBGPEAG_K@Z @ 0x18000F018 (-GetUserProfileFolderPath@@YAJW4PROFILE_FOLDER_ID@@PEBGPEAG_K@Z.c)
 * Callees:
 *     ?RegQueryStringAlloc@@YAJPEAUHKEY__@@PEBGPEAPEAG@Z @ 0x18000EA88 (-RegQueryStringAlloc@@YAJPEAUHKEY__@@PEBGPEAPEAG@Z.c)
 *     ?ResultFromHeapFree@@YAJPEAX@Z @ 0x18000F19C (-ResultFromHeapFree@@YAJPEAX@Z.c)
 *     ?RtlStringCchLengthW@@YAJPEBG_KPEA_K@Z @ 0x180012F3C (-RtlStringCchLengthW@@YAJPEBG_KPEA_K@Z.c)
 */

__int64 __fastcall RegQueryStringExpand(HKEY a1, const unsigned __int16 *a2, unsigned __int16 *a3, SIZE_T a4)
{
  signed int StringAlloc; // ebx
  NTSTATUS v7; // eax
  signed int v8; // eax
  int v9; // eax
  signed int v11; // eax
  SIZE_T SourceLength; // [rsp+30h] [rbp-18h] BYREF
  ULONG_PTR ReturnLength[2]; // [rsp+38h] [rbp-10h] BYREF
  PCWSTR Source; // [rsp+58h] [rbp+10h] BYREF

  Source = a2;
  StringAlloc = RegQueryStringAlloc(a1, L"ProfileImagePath", (unsigned __int16 **)&Source);
  if ( StringAlloc >= 0 )
  {
    v7 = RtlStringCchLengthW(Source, 0x7FFFFFFFuLL, &SourceLength);
    v8 = RtlNtStatusToDosErrorNoTeb(v7);
    StringAlloc = v8;
    if ( v8 > 0 )
      StringAlloc = (unsigned __int16)v8 | 0x80070000;
    if ( StringAlloc >= 0 )
    {
      v9 = RtlExpandEnvironmentStrings(0LL, Source, SourceLength, a3, a4, ReturnLength);
      if ( v9 < 0 )
      {
        v11 = RtlNtStatusToDosErrorNoTeb(v9);
        StringAlloc = v11;
        if ( v11 > 0 )
          StringAlloc = (unsigned __int16)v11 | 0x80070000;
      }
      else
      {
        StringAlloc = 0;
        a3[ReturnLength[0] - 1] = 0;
      }
    }
    ResultFromHeapFree((PVOID)Source);
  }
  return (unsigned int)StringAlloc;
}
