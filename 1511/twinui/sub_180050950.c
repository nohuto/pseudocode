/*
 * XREFs of sub_180050950 @ 0x180050950
 * Callers:
 *     <none>
 * Callees:
 *     sub_180050ABC @ 0x180050ABC (sub_180050ABC.c)
 *     TlsSetValue @ 0x18014BB5E (TlsSetValue.c)
 */

__int64 __fastcall sub_180050950(ULARGE_INTEGER *a1, int a2)
{
  if ( a2 == 1 )
  {
    a1[5].LowPart = 0;
    CoRevokeInitializeSpy(a1[2]);
    ((void (__fastcall *)(_QWORD))SHCORE_141)((ULARGE_INTEGER)a1[4].QuadPart);
    sub_180050ABC(&a1[4]);
    TlsSetValue(a1[3].LowPart, 0LL);
  }
  return 0LL;
}
