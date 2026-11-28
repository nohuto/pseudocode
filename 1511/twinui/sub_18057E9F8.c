/*
 * XREFs of sub_18057E9F8 @ 0x18057E9F8
 * Callers:
 *     sub_180227970 @ 0x180227970 (sub_180227970.c)
 *     sub_1804CAE40 @ 0x1804CAE40 (sub_1804CAE40.c)
 *     sub_180540B1C @ 0x180540B1C (sub_180540B1C.c)
 * Callees:
 *     sub_18005806C @ 0x18005806C (sub_18005806C.c)
 *     sub_1800B31EC @ 0x1800B31EC (sub_1800B31EC.c)
 *     sub_1800B3E7C @ 0x1800B3E7C (sub_1800B3E7C.c)
 */

__int64 __fastcall sub_18057E9F8(DWORD dwProcessId, _QWORD *a2)
{
  HANDLE v3; // rax
  signed __int32 LastError; // eax
  int v5; // edi
  HANDLE ProcessHandle; // [rsp+38h] [rbp+10h] BYREF

  *a2 = 0LL;
  v3 = OpenProcess(0x1000u, 0, dwProcessId);
  sub_18005806C(&ProcessHandle, (__int64)v3);
  if ( ProcessHandle )
    goto LABEL_5;
  LastError = GetLastError();
  v5 = LastError;
  if ( LastError > 0 )
    v5 = (unsigned __int16)LastError | 0x80070000;
  if ( v5 >= 0 )
LABEL_5:
    v5 = sub_1800B3E7C(ProcessHandle, a2);
  sub_1800B31EC(&ProcessHandle);
  return (unsigned int)v5;
}
