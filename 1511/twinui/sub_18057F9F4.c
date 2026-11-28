/*
 * XREFs of sub_18057F9F4 @ 0x18057F9F4
 * Callers:
 *     sub_18057FB78 @ 0x18057FB78 (sub_18057FB78.c)
 * Callees:
 *     unknown_libname_1 @ 0x1800B1F80 (unknown_libname_1.c)
 *     sub_1800B2E90 @ 0x1800B2E90 (sub_1800B2E90.c)
 *     sub_1800B31EC @ 0x1800B31EC (sub_1800B31EC.c)
 */

__int64 __fastcall sub_18057F9F4(void *a1, _QWORD *a2)
{
  int v3; // ebx
  __int64 ProcessId; // rdi
  HANDLE Process; // [rsp+30h] [rbp+8h] BYREF

  Process = a1;
  *a2 = 0LL;
  unknown_libname_1(&Process);
  v3 = sub_1800B2E90(0x1000u, 0, &Process);
  if ( v3 >= 0 )
  {
    ProcessId = GetProcessId(Process);
    v3 = twinapi_appcore_3(ProcessId, &unk_18061F220);
    if ( v3 >= 0 )
      v3 = twinapi_appcore_2((unsigned int)ProcessId, &unk_18061F220, &unk_1806A9428, a2);
  }
  sub_1800B31EC(&Process);
  return (unsigned int)v3;
}
