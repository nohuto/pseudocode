/*
 * XREFs of EfsGenerateAesIV @ 0x1C004D210
 * Callers:
 *     EfsRead @ 0x1C004D670 (EfsRead.c)
 *     EfsUpdateIV @ 0x1C004D724 (EfsUpdateIV.c)
 *     EfsWrite @ 0x1C004D760 (EfsWrite.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0028E70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall EfsGenerateAesIV(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 result; // rax
  _QWORD v4[2]; // [rsp+40h] [rbp-28h] BYREF
  _QWORD v5[3]; // [rsp+50h] [rbp-18h] BYREF

  if ( *(_DWORD *)(a1 + 24) == 1 )
  {
    v5[0] = a2;
    v4[0] = 0LL;
    v4[1] = 0LL;
    v5[1] = 0LL;
    return (*(__int64 (__fastcall **)(LARGE_INTEGER *, _QWORD *, _QWORD *, _QWORD *, __int64, int))(a1 + 16))(
             &Timeout,
             v5,
             a3,
             v4,
             a1,
             16);
  }
  else
  {
    *a3 = a2 + *(_QWORD *)(a1 + 32);
    a3[1] = a2 + *(_QWORD *)(a1 + 40);
  }
  return result;
}
