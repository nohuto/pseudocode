/*
 * XREFs of s_SetResourceContext @ 0x1800285AC
 * Callers:
 *     ?AlignDefaultContextWithTileAttributes@MRTUtils@@YAJPEAUIMrtResourceManager@@PEBGPEBW4DEVICE_SCALE_FACTOR@@PEBW4TILE_DUI_TEMPLATE@@PEBW4TILE_THEME_SELECTOR@@@Z @ 0x18002899C (-AlignDefaultContextWithTileAttributes@MRTUtils@@YAJPEAUIMrtResourceManager@@PEBGPEBW4DEVICE_SCA.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall s_SetResourceContext(__int64 a1, __int64 a2, int *a3, _DWORD *a4, _DWORD *a5)
{
  unsigned int v5; // edi
  __int64 result; // rax
  unsigned int v10; // esi

  v5 = 0;
  result = 0LL;
  if ( !a2 || (result = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a1 + 88LL))(a1, a2), (int)result >= 0) )
  {
    if ( a3 )
    {
      v10 = 0;
      if ( *a3 > 140 )
      {
        v10 = 2;
      }
      else if ( *a3 > 100 )
      {
        v10 = 1;
      }
      else if ( a4 && (unsigned int)(*a4 - 1) <= 1 && *a3 == 80 )
      {
        v10 = 3;
      }
      result = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a1 + 120LL))(a1, v10);
    }
    if ( (int)result >= 0 && a5 )
    {
      if ( *a5 )
      {
        if ( *a5 == 1 )
        {
          v5 = 2;
        }
        else if ( *a5 == 2 )
        {
          v5 = 3;
        }
      }
      return (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a1 + 128LL))(a1, v5);
    }
  }
  return result;
}
