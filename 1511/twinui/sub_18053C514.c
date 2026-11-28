/*
 * XREFs of sub_18053C514 @ 0x18053C514
 * Callers:
 *     sub_18053C784 @ 0x18053C784 (sub_18053C784.c)
 * Callees:
 *     sub_18053C9A4 @ 0x18053C9A4 (sub_18053C9A4.c)
 *     sub_18053CA38 @ 0x18053CA38 (sub_18053CA38.c)
 */

__int64 __fastcall sub_18053C514(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  int v3; // edi
  DWORD LastError; // edi
  ULONG_PTR ulCookie; // [rsp+40h] [rbp+8h] BYREF

  v2 = 0LL;
  v3 = 0;
  ulCookie = 0LL;
  if ( dword_180761CCC || (v3 = sub_18053C9A4(&ulCookie)) != 0 )
    v2 = sub_18053CA38(a1, a2);
  if ( !dword_180761CCC && v3 )
  {
    if ( v2 )
      LastError = 0;
    else
      LastError = GetLastError();
    DeactivateActCtx(0, ulCookie);
    if ( !v2 )
      SetLastError(LastError);
  }
  return v2;
}
