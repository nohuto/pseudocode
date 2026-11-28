/*
 * XREFs of ?Initialize@CVersionPropertyStore@@UEAAJPEBGK@Z @ 0x180123D40
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800D7800 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_LoadVersionInfo@@YAJPEBGKPEAPEAX@Z @ 0x180123E00 (-_LoadVersionInfo@@YAJPEBGKPEAPEAX@Z.c)
 */

__int64 __fastcall CVersionPropertyStore::Initialize(CVersionPropertyStore *this, WCHAR *a2, char a3)
{
  __int64 result; // rax

  result = 2147680261LL;
  if ( (a3 & 2) == 0 )
  {
    result = _LoadVersionInfo(a2, 7u, (void **)this + 5);
    if ( (int)result >= 0 )
    {
      result = _LoadVersionInfo(a2, 6u, (void **)this + 6);
      if ( (int)result >= 0 )
        return StringCchCopyW((char *)this + 56, 260LL, (char *)a2);
    }
  }
  return result;
}
