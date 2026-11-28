/*
 * XREFs of sub_1805393A8 @ 0x1805393A8
 * Callers:
 *     sub_180539664 @ 0x180539664 (sub_180539664.c)
 * Callees:
 *     sub_180539380 @ 0x180539380 (sub_180539380.c)
 */

__int64 __fastcall sub_1805393A8(_QWORD *a1)
{
  HLOCAL v2; // rax
  void *v3; // rbx
  signed __int32 LastError; // eax
  unsigned int v5; // edi
  _DWORD *v6; // rax
  int v7; // esi
  DWORD cbSid; // [rsp+48h] [rbp+10h] BYREF
  void *v10; // [rsp+50h] [rbp+18h] BYREF

  cbSid = 68;
  v2 = LocalAlloc(0, 0x44uLL);
  v10 = v2;
  v3 = v2;
  if ( !v2 )
  {
    SetLastError(0xEu);
LABEL_6:
    LastError = GetLastError();
    v5 = LastError;
    if ( LastError > 0 )
      v5 = (unsigned __int16)LastError | 0x80070000;
    goto LABEL_13;
  }
  if ( !CreateWellKnownSid(WinBuiltinAdministratorsSid, 0LL, v2, &cbSid) )
  {
    LocalFree(v3);
    v3 = 0LL;
    v10 = 0LL;
  }
  if ( !v3 )
    goto LABEL_6;
  v6 = (_DWORD *)*a1;
  v7 = 0;
  v5 = 1;
  if ( *(_DWORD *)*a1 )
  {
    while ( !EqualSid(v3, *(PSID *)&v6[4 * v7 + 2]) )
    {
      v6 = (_DWORD *)*a1;
      if ( (unsigned int)++v7 >= *(_DWORD *)*a1 )
        goto LABEL_13;
    }
    v5 = 0;
  }
LABEL_13:
  sub_180539380(&v10);
  return v5;
}
