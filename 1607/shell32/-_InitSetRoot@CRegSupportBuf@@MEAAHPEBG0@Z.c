/*
 * XREFs of ?_InitSetRoot@CRegSupportBuf@@MEAAHPEBG0@Z @ 0x1804AF470
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800A3F30 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800D7800 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 */

__int64 __fastcall CRegSupportBuf::_InitSetRoot(CRegSupportBuf *this, char *a2, char *a3)
{
  unsigned __int16 *v4; // rdi
  int v5; // eax
  unsigned int v6; // ebx

  v4 = (unsigned __int16 *)((char *)this + 48);
  v5 = StringCchCopyW((char *)this + 48, 260LL, a2);
  v6 = 0;
  if ( v5 >= 0 )
  {
    if ( a3 )
    {
      if ( (int)StringCchCatW(v4, 260LL, (char *)L"\\") < 0 )
        return v6;
      v5 = StringCchCatW(v4, 260LL, a3);
    }
    if ( v5 >= 0 )
      return 1;
  }
  return v6;
}
