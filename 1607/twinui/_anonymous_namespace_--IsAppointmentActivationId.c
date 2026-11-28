/*
 * XREFs of _anonymous_namespace_::IsAppointmentActivationId @ 0x180280A54
 * Callers:
 *     ?SyncActionProtocolSettings@@YAXPEBG@Z @ 0x180281098 (-SyncActionProtocolSettings@@YAXPEBG@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall anonymous_namespace_::IsAppointmentActivationId(LPCWCH lpString2)
{
  wchar_t **v2; // rbx
  char v3; // di

  v2 = off_180627F28;
  v3 = 0;
  while ( CompareStringOrdinal((LPCWCH)*v2, -1, lpString2, -1, 1) != 2 )
  {
    if ( ++v2 == (wchar_t **)&unk_180627F48 )
      return v3;
  }
  return 1;
}
