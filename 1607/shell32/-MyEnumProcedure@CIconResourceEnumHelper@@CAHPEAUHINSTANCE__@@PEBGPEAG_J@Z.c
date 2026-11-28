/*
 * XREFs of ?MyEnumProcedure@CIconResourceEnumHelper@@CAHPEAUHINSTANCE__@@PEBGPEAG_J@Z @ 0x180555840
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800D7800 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 */

__int64 __fastcall CIconResourceEnumHelper::MyEnumProcedure(HMODULE a1, LPCWSTR a2, LPWSTR a3, __int64 a4)
{
  unsigned int v4; // ebx
  int v5; // ecx

  v4 = 0;
  if ( a4 )
  {
    v5 = *(_DWORD *)(a4 + 20);
    if ( *(_DWORD *)(a4 + 16) == v5 )
    {
      if ( ((unsigned __int64)a3 & 0xFFFFFFFFFFFF0000uLL) != 0 )
        StringCchCopyW(**(char ***)a4, *(_QWORD *)(a4 + 8), (char *)a3);
      else
        **(_QWORD **)a4 = a3;
    }
    else
    {
      v4 = 1;
      *(_DWORD *)(a4 + 20) = v5 + 1;
    }
  }
  return v4;
}
