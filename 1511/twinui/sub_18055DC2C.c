/*
 * XREFs of sub_18055DC2C @ 0x18055DC2C
 * Callers:
 *     sub_18055DF00 @ 0x18055DF00 (sub_18055DF00.c)
 * Callees:
 *     sub_18004A584 @ 0x18004A584 (sub_18004A584.c)
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 *     CloseHandle @ 0x18014B3E6 (CloseHandle.c)
 *     CoTaskMemFree @ 0x18014BA12 (CoTaskMemFree.c)
 *     sub_18055DB40 @ 0x18055DB40 (sub_18055DB40.c)
 */

__int64 __fastcall sub_18055DC2C(__int64 nSubAuthority0, void *a2, _QWORD *a3)
{
  int v3; // ebx
  WELL_KNOWN_SID_TYPE *v4; // r14
  _SID_AND_ATTRIBUTES *p_SidsToDisable; // r15
  DWORD v7; // r13d
  int v8; // edi
  int v9; // esi
  _SID_AND_ATTRIBUTES *v10; // rsi
  _SID_AND_ATTRIBUTES SidsToDisable; // [rsp+50h] [rbp-10h] BYREF
  HANDLE cbSid; // [rsp+B0h] [rbp+50h] BYREF

  v3 = 0;
  v4 = (WELL_KNOWN_SID_TYPE *)&unk_1806D740C;
  *a3 = 0LL;
  SidsToDisable.Sid = 0LL;
  p_SidsToDisable = &SidsToDisable;
  *(_QWORD *)&SidsToDisable.Attributes = 0LL;
  v7 = nSubAuthority0;
  v8 = 0;
  v9 = 0;
  do
  {
    if ( v9 )
      break;
    LODWORD(cbSid) = 68;
    v8 = sub_18004A584(nSubAuthority0, 1, 0x44uLL, &SidsToDisable.Sid);
    if ( v8 >= 0 )
    {
      if ( CreateWellKnownSid(*v4, 0LL, p_SidsToDisable->Sid, (DWORD *)&cbSid) )
        v8 = 0;
      else
        v8 = sub_1800B1F90();
    }
    v9 = 1;
    ++p_SidsToDisable;
    ++v4;
  }
  while ( v8 >= 0 );
  if ( v8 >= 0 )
  {
    if ( CreateRestrictedToken(a2, 1u, 1u, &SidsToDisable, 0, 0LL, 0, 0LL, &cbSid) || (v8 = sub_1800B1F90(), v8 >= 0) )
    {
      v8 = sub_18055DB40(v7, cbSid);
      if ( v8 < 0 )
        CloseHandle(cbSid);
      else
        *a3 = cbSid;
    }
  }
  v10 = &SidsToDisable;
  do
  {
    CoTaskMemFree(v10->Sid);
    ++v3;
    ++v10;
  }
  while ( !v3 );
  return (unsigned int)v8;
}
