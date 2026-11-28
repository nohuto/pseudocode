/*
 * XREFs of ValidateUnicodeMultiString @ 0x1C0025238
 * Callers:
 *     ValidateCallbackData @ 0x1C00250EC (ValidateCallbackData.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ValidateUnicodeMultiString(unsigned __int16 *a1)
{
  unsigned __int16 v1; // ax
  unsigned __int16 v3; // dx
  unsigned int v4; // ecx
  __int64 v5; // rdx
  __int64 v6; // rcx

  v1 = a1[1];
  if ( (v1 & 1) != 0 )
    return 3221225485LL;
  v3 = *a1;
  if ( (*a1 & 1) != 0 )
    return 3221225485LL;
  if ( !v1 )
    return 3221225485LL;
  if ( !v3 )
    return 3221225485LL;
  if ( v1 < (unsigned __int64)v3 + 2 )
    return 3221225485LL;
  v4 = v3;
  v5 = *((_QWORD *)a1 + 1);
  v6 = v4 >> 1;
  if ( *(_WORD *)(v5 + 2 * v6) || *(_WORD *)(v5 + 2LL * (unsigned int)(v6 - 1)) )
    return 3221225485LL;
  else
    return 0LL;
}
