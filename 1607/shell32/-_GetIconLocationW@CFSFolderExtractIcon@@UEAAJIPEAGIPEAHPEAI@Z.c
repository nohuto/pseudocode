/*
 * XREFs of ?_GetIconLocationW@CFSFolderExtractIcon@@UEAAJIPEAGIPEAHPEAI@Z @ 0x18014F730
 * Callers:
 *     <none>
 * Callees:
 *     LookupBackIconIndex @ 0x180029970 (LookupBackIconIndex.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800D7800 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     IsElevationRequired @ 0x18014F8C0 (IsElevationRequired.c)
 */

__int64 __fastcall CFSFolderExtractIcon::_GetIconLocationW(
        CFSFolderExtractIcon *this,
        __int16 a2,
        char *a3,
        unsigned int a4,
        int *a5,
        unsigned int *a6)
{
  __int64 v7; // rbp
  __int64 result; // rax
  int v11; // r8d
  unsigned int v12; // eax

  v7 = a4;
  *(_WORD *)a3 = 0;
  result = 1LL;
  if ( (a2 & 0x40) == 0 )
  {
    if ( *((_DWORD *)this + 12) == 1 )
    {
      *((_DWORD *)this + 9) |= 0x200u;
    }
    else if ( *((_DWORD *)this + 12) == 2 )
    {
      *((_DWORD *)this + 9) |= 0x400u;
    }
    if ( (a2 & 0x200) != 0 )
    {
      v11 = *((_DWORD *)this + 9);
      if ( (v11 & 0x600) == 0 )
      {
        if ( (unsigned int)LookupBackIconIndex(*((unsigned __int16 **)this + 5), *((_DWORD *)this + 8), v11 | 0x200u) == -1 )
        {
          if ( (unsigned int)LookupBackIconIndex(
                               *((unsigned __int16 **)this + 5),
                               *((_DWORD *)this + 8),
                               *((_DWORD *)this + 9) | 0x400u) == -1 )
          {
            if ( (a2 & 0x20) != 0 )
              return 2147483658LL;
            *((_DWORD *)this + 9) |= (unsigned int)IsElevationRequired(*((PCWSTR *)this + 5)) != 0 ? 512 : 1024;
          }
          else
          {
            *((_DWORD *)this + 9) |= 0x400u;
          }
        }
        else
        {
          *((_DWORD *)this + 9) |= 0x200u;
        }
      }
    }
    v12 = *((_DWORD *)this + 9);
    *a6 = v12;
    if ( a2 < 0 )
      *a6 = v12 & 0xFFFFC7FF;
    *a5 = *((_DWORD *)this + 8);
    return StringCchCopyW(a3, v7, *((char **)this + 5));
  }
  return result;
}
