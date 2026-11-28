/*
 * XREFs of OlmRssQueryInterface @ 0x1C0083650
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C1640 (memset.c)
 */

__int64 __fastcall OlmRssQueryInterface(__int64 *a1, int a2, int a3, int a4, __int64 a5, _DWORD *a6)
{
  __int64 v6; // r15
  __int64 v11; // rax
  __int64 result; // rax
  int v13; // [rsp+20h] [rbp-40h] BYREF
  __int128 v14; // [rsp+24h] [rbp-3Ch]
  int v15; // [rsp+34h] [rbp-2Ch]
  _QWORD v16[5]; // [rsp+38h] [rbp-28h] BYREF

  v6 = *a1;
  v14 = 0uLL;
  v15 = 0;
  memset(v16, 0, sizeof(v16));
  v16[3] = a1[1];
  *(_QWORD *)((char *)&v14 + 4) = a5;
  HIDWORD(v14) = *a6;
  v11 = *(_QWORD *)(v6 + 48);
  HIDWORD(v16[4]) = a2;
  v13 = a3;
  LODWORD(v14) = a4;
  result = (*(__int64 (__fastcall **)(_QWORD *, int *))(v11 + 216))(v16, &v13);
  *a6 = HIDWORD(v14);
  return result;
}
