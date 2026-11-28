/*
 * XREFs of sub_18058C0C0 @ 0x18058C0C0
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x1800A92CC (-ResultFromKnownLastError@@YAJXZ.c)
 */

__int64 __fastcall sub_18058C0C0(PINIT_ONCE a1, signed int *a2, PVOID *a3)
{
  unsigned int v4; // ebx
  signed int Error; // eax
  DWORD dwFlags; // [rsp+38h] [rbp+10h] BYREF

  v4 = 0;
  if ( GetProfileType(&dwFlags) )
  {
    Error = 0;
LABEL_4:
    dword_18070FAF4 = dwFlags;
    goto LABEL_5;
  }
  Error = ResultFromKnownLastError();
  if ( Error >= 0 )
    goto LABEL_4;
LABEL_5:
  *a2 = Error;
  LOBYTE(v4) = Error >= 0;
  return v4;
}
