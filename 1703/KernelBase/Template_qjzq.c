/*
 * XREFs of Template_qjzq @ 0x1800D196C
 * Callers:
 *     PerfDeleteInstance @ 0x180081B20 (PerfDeleteInstance.c)
 *     PerfCreateInstance @ 0x180081E10 (PerfCreateInstance.c)
 *     PerfQueryInstance @ 0x1800D17C0 (PerfQueryInstance.c)
 * Callees:
 *     __security_check_cookie @ 0x180086370 (__security_check_cookie.c)
 */

ULONG __fastcall Template_qjzq(__int64 a1, const EVENT_DESCRIPTOR *a2, int a3, __int64 a4, const wchar_t *a5, char a6)
{
  const wchar_t *v6; // rcx
  __int64 v8; // rax
  int v9; // edx
  _QWORD v11[5]; // [rsp+20h] [rbp-60h] BYREF
  int v12; // [rsp+48h] [rbp-38h]
  int v13; // [rsp+4Ch] [rbp-34h]
  char *v14; // [rsp+50h] [rbp-30h]
  __int64 v15; // [rsp+58h] [rbp-28h]
  int v16; // [rsp+A0h] [rbp+20h] BYREF

  v16 = a3;
  v6 = a5;
  v11[0] = &v16;
  v11[2] = a4;
  v11[1] = 4LL;
  v11[3] = 16LL;
  if ( a5 )
  {
    v8 = -1LL;
    do
      ++v8;
    while ( a5[v8] );
    v9 = 2 * v8 + 2;
  }
  else
  {
    v9 = 10;
  }
  v12 = v9;
  v13 = 0;
  if ( !a5 )
    v6 = L"NULL";
  v15 = 4LL;
  v11[4] = v6;
  v14 = &a6;
  return EtwEventWrite(Microsoft_Windows_Diagnosis_PCWHandle, a2, 4u, (PEVENT_DATA_DESCRIPTOR)v11);
}
