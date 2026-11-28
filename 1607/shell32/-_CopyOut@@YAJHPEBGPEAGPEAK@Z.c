/*
 * XREFs of ?_CopyOut@@YAJHPEBGPEAGPEAK@Z @ 0x180088020
 * Callers:
 *     ?GetString@CAssocArray@@UEAAJKW4ASSOCSTR@@PEBGPEAGPEAK@Z @ 0x1800D2750 (-GetString@CAssocArray@@UEAAJKW4ASSOCSTR@@PEBGPEAGPEAK@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800D7800 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 */

__int64 __fastcall _CopyOut(int a1, const unsigned __int16 *a2, unsigned __int16 *a3, unsigned int *a4)
{
  __int64 v4; // rbx
  __int64 v6; // rdi
  __int64 result; // rax
  unsigned int v9; // ebx

  v4 = -1LL;
  v6 = -1LL;
  do
    ++v6;
  while ( a2[v6] );
  if ( a3 )
  {
    if ( a1 && *a4 <= (unsigned int)v6 )
    {
      result = 2147500035LL;
      goto LABEL_11;
    }
    result = StringCchCopyW(a3, *a4, a2);
  }
  else
  {
    result = 1LL;
  }
  if ( (_DWORD)result )
  {
LABEL_11:
    v9 = v6 + 1;
    goto LABEL_9;
  }
  do
    ++v4;
  while ( a3[v4] );
  v9 = v4 + 1;
LABEL_9:
  *a4 = v9;
  return result;
}
