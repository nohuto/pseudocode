/*
 * XREFs of sub_1800E5CAC @ 0x1800E5CAC
 * Callers:
 *     sub_1800F0E48 @ 0x1800F0E48 (sub_1800F0E48.c)
 * Callees:
 *     sub_1800F16B0 @ 0x1800F16B0 (sub_1800F16B0.c)
 *     sub_1801211E4 @ 0x1801211E4 (sub_1801211E4.c)
 *     sub_18013290C @ 0x18013290C (sub_18013290C.c)
 *     sub_180136840 @ 0x180136840 (sub_180136840.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_1800E5CAC(__int64 a1, __int128 *a2)
{
  __int64 dwindex; // rbx
  DWORD CurrentThreadId; // eax
  int v4; // ebx
  __int128 v6; // [rsp+38h] [rbp-20h] BYREF
  __int64 v7; // [rsp+48h] [rbp-10h] BYREF
  void *retaddr; // [rsp+58h] [rbp+0h]
  char v9; // [rsp+60h] [rbp+8h] BYREF
  __int64 v10; // [rsp+68h] [rbp+10h] BYREF

  v10 = a1;
  if ( a1 )
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 28));
  v6 = *a2;
  v7 = a1;
  if ( a1 )
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 28));
  dwindex = *(_QWORD *)sub_1801211E4(&v9, &v6);
  CurrentThreadId = GetCurrentThreadId();
  v4 = sub_1800F16B0(3, 0, CurrentThreadId, 0, dwindex, APTTYPE_STA);
  sub_18013290C(&v9);
  if ( v4 < 0 )
    sub_180145174(retaddr, 58LL, "Shell\\inc\\creationthreaddispatcher.h", (unsigned int)v4);
  sub_180136840(&v7);
  sub_180136840(&v10);
  return (unsigned int)v4;
}
