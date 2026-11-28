/*
 * XREFs of FlpPCFCheckPersistentConfig @ 0x1C008F674
 * Callers:
 *     Fl68Start @ 0x1C008F560 (Fl68Start.c)
 *     Fl48Start @ 0x1C008F5F0 (Fl48Start.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     memset @ 0x1C00C6080 (memset.c)
 */

void __fastcall FlpPCFCheckPersistentConfig(__int64 a1)
{
  __int64 v2; // rdx
  char v3; // [rsp+60h] [rbp-148h] BYREF
  char v4; // [rsp+61h] [rbp-147h]
  _BYTE VersionInformation[284]; // [rsp+70h] [rbp-138h] BYREF

  if ( *(_QWORD *)(a1 + 728) )
  {
    memset(VersionInformation, 0, sizeof(VersionInformation));
    *(_DWORD *)VersionInformation = 284;
    if ( RtlGetVersion((PRTL_OSVERSIONINFOW)VersionInformation) >= 0 && VersionInformation[282] == 1 )
    {
      v2 = *(_QWORD *)(a1 + 672);
      v3 = *(_BYTE *)(a1 + 744);
      v4 = *(_BYTE *)(a1 + 745);
      if ( (int)NsiGetAllParameters(0LL, v2, 0LL, 0LL, 0, &v3, 2, 0LL, 0, 0LL, 0) >= 0 )
      {
        *(_BYTE *)(a1 + 744) = v3;
        *(_BYTE *)(a1 + 745) = v4;
      }
    }
    else
    {
      *(_QWORD *)(a1 + 728) = 0LL;
    }
  }
}
