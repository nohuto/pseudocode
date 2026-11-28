/*
 * XREFs of ?InitializeEx@CRecycleBinCleaner@@UEAAJPEAUHKEY__@@PEBG1PEAPEAG22PEAK@Z @ 0x180382F90
 * Callers:
 *     <none>
 * Callees:
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z @ 0x1800753C8 (--$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z.c)
 *     ?Initialize@CRecycleBinCleaner@@UEAAJPEAUHKEY__@@PEBGPEAPEAG2PEAK@Z @ 0x180382ED0 (-Initialize@CRecycleBinCleaner@@UEAAJPEAUHKEY__@@PEBGPEAPEAG2PEAK@Z.c)
 */

__int64 __fastcall CRecycleBinCleaner::InitializeEx(
        CRecycleBinCleaner *this,
        HKEY a2,
        char *a3,
        const unsigned __int16 *a4,
        unsigned __int16 **a5,
        unsigned __int16 **a6,
        unsigned __int16 **a7,
        unsigned int *a8)
{
  HMODULE v10; // rcx
  int v12; // ebx
  unsigned __int16 **v14; // [rsp+20h] [rbp-28h]

  v10 = g_hinst;
  *a5 = 0LL;
  *a6 = 0LL;
  v12 = TResourceStringAllocCopyEx<unsigned short *>(
          v10,
          10293LL,
          (unsigned __int16)a3,
          (__int64 (__fastcall *)(_QWORD, size_t, char **))ResourceStringAllocCopyExCoAlloc,
          v14,
          (char *)a7);
  if ( v12 >= 0 )
  {
    v12 = CRecycleBinCleaner::Initialize(this, a2, a3, a5, a6, a8);
    if ( v12 < 0 )
    {
      CoTaskMemFree(*a7);
      *a7 = 0LL;
    }
  }
  return (unsigned int)v12;
}
