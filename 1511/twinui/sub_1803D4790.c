/*
 * XREFs of sub_1803D4790 @ 0x1803D4790
 * Callers:
 *     sub_1803D554C @ 0x1803D554C (sub_1803D554C.c)
 * Callees:
 *     sub_18011F294 @ 0x18011F294 (sub_18011F294.c)
 *     sub_18014B670 @ 0x18014B670 (sub_18014B670.c)
 */

__int64 (__fastcall **__fastcall sub_1803D4790(__int64 (__fastcall **a1)(), __int64 (__fastcall *a2)()))()
{
  __int64 (__fastcall **result)(); // rax
  __int64 (__fastcall **v5)(); // rbx
  volatile signed __int32 *v6; // rcx

  try
  {
    result = (__int64 (__fastcall **)())sub_18014B670(0x18uLL);
    v5 = result;
    if ( result )
    {
      *((_DWORD *)result + 2) = 1;
      *((_DWORD *)result + 3) = 1;
      result = off_180681EB0;
      *v5 = (__int64 (__fastcall *)())off_180681EB0;
      v5[2] = a2;
    }
    else
    {
      v5 = 0LL;
    }
    v6 = (volatile signed __int32 *)a1[1];
    if ( v6 )
      result = (__int64 (__fastcall **)())sub_18011F294(v6);
    a1[1] = (__int64 (__fastcall *)())v5;
    *a1 = a2;
  }
  catch ( ... )
  {
    if ( a2 )
      sub_1803D6468();
    throw;
  }
  return result;
}
