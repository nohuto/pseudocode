/*
 * XREFs of ?_CreateRestrictedTokenFromSpecifiedToken@@YAJKPEAXPEAPEAX@Z @ 0x180577D20
 * Callers:
 *     ?_InitRestrictedProcess@@YAJPEAPEAX0@Z @ 0x180577FF4 (-_InitRestrictedProcess@@YAJPEAPEAX0@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180151B7C (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1801778B0 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     CloseHandle_0 @ 0x1801AB6BC (CloseHandle_0.c)
 *     CoTaskMemFree_0 @ 0x1801CE102 (CoTaskMemFree_0.c)
 *     ?AdjustTokenIntegrity@@YAJKPEAX@Z @ 0x180577C38 (-AdjustTokenIntegrity@@YAJKPEAX@Z.c)
 */

__int64 __fastcall _CreateRestrictedTokenFromSpecifiedToken(void *nSubAuthority0, void *a2, void **a3)
{
  int v3; // ebx
  WELL_KNOWN_SID_TYPE *v4; // r14
  _SID_AND_ATTRIBUTES *p_SidsToDisable; // r15
  DWORD v7; // r13d
  int Error; // edi
  int v9; // esi
  _SID_AND_ATTRIBUTES *v10; // rsi
  _SID_AND_ATTRIBUTES SidsToDisable; // [rsp+50h] [rbp-10h] BYREF
  HANDLE cbSid; // [rsp+B0h] [rbp+50h] BYREF

  v3 = 0;
  v4 = (WELL_KNOWN_SID_TYPE *)&unk_1806CAF4C;
  *a3 = 0LL;
  SidsToDisable.Sid = 0LL;
  p_SidsToDisable = &SidsToDisable;
  *(_QWORD *)&SidsToDisable.Attributes = 0LL;
  v7 = (unsigned int)nSubAuthority0;
  Error = 0;
  v9 = 0;
  do
  {
    if ( v9 )
      break;
    LODWORD(cbSid) = 68;
    Error = CTCoAllocPolicy::Alloc(nSubAuthority0, 1, 0x44uLL, &SidsToDisable.Sid);
    if ( Error >= 0 )
    {
      if ( CreateWellKnownSid(*v4, 0LL, p_SidsToDisable->Sid, (DWORD *)&cbSid) )
        Error = 0;
      else
        Error = ResultFromKnownLastError();
    }
    v9 = 1;
    ++p_SidsToDisable;
    ++v4;
  }
  while ( Error >= 0 );
  if ( Error >= 0 )
  {
    if ( CreateRestrictedToken(a2, 1u, 1u, &SidsToDisable, 0, 0LL, 0, 0LL, &cbSid)
      || (Error = ResultFromKnownLastError(), Error >= 0) )
    {
      Error = AdjustTokenIntegrity(v7, cbSid);
      if ( Error < 0 )
        CloseHandle_0(cbSid);
      else
        *a3 = cbSid;
    }
  }
  v10 = &SidsToDisable;
  do
  {
    CoTaskMemFree_0(v10->Sid);
    ++v3;
    ++v10;
  }
  while ( !v3 );
  return (unsigned int)Error;
}
