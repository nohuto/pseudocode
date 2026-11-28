/*
 * XREFs of sub_1805CD600 @ 0x1805CD600
 * Callers:
 *     <none>
 * Callees:
 *     sub_1802D5CA4 @ 0x1802D5CA4 (sub_1802D5CA4.c)
 *     sub_1805CD22C @ 0x1805CD22C (sub_1805CD22C.c)
 */

__int64 __fastcall sub_1805CD600(HANDLE *a1)
{
  int v1; // esi
  HANDLE CurrentProcess; // rbx
  HANDLE v4; // rax
  DWORD dwindex; // [rsp+50h] [rbp+8h] BYREF
  HANDLE TargetHandle; // [rsp+58h] [rbp+10h] BYREF

  v1 = 0;
  TargetHandle = 0LL;
  CurrentProcess = GetCurrentProcess();
  v4 = GetCurrentProcess();
  if ( DuplicateHandle(v4, a1[11], CurrentProcess, &TargetHandle, 0, 0, 2u) )
    v1 = sub_1805CD22C((__int64)a1);
  sub_1802D5CA4((__int64)a1);
  if ( v1 )
    CoWaitForMultipleHandles(0, 0xFFFFFFFF, 1u, &TargetHandle, &dwindex);
  if ( TargetHandle )
    CloseHandle(TargetHandle);
  return 0LL;
}
