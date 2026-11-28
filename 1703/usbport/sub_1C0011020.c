/*
 * XREFs of sub_1C0011020 @ 0x1C0011020
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C0011FA0 @ 0x1C0011FA0 (sub_1C0011FA0.c)
 *     sub_1C0023240 @ 0x1C0023240 (sub_1C0023240.c)
 */

__int64 __fastcall sub_1C0011020(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        _DWORD *BugCheckParameter2,
        ULONG_PTR a6,
        LPCGUID ActivityId)
{
  ULONG_PTR v7; // rsi
  const GUID *v10; // r12
  const EVENT_DESCRIPTOR *v12; // rdi
  __int64 v14; // [rsp+38h] [rbp-91h] BYREF
  _QWORD v15[16]; // [rsp+48h] [rbp-81h] BYREF
  __int64 v16; // [rsp+120h] [rbp+57h] BYREF

  v16 = a2;
  v7 = a6;
  v10 = ActivityId;
  v14 = a3;
  if ( *BugCheckParameter2 != 1215326544 )
    KeBugCheckEx(0xFEu, 6uLL, (ULONG_PTR)BugCheckParameter2, 0x48706950uLL, 0LL);
  if ( *(_DWORD *)(a6 + 16) != 1346724712 )
    KeBugCheckEx(0xFEu, 6uLL, a6, 0x50456368uLL, 0LL);
  v12 = &stru_1C0043968;
  if ( *(_WORD *)(a3 + 2) != 50 )
    v12 = &stru_1C00441E0;
  if ( dword_1C004A6B8 && EtwEventEnabled(RegHandle, v12) )
  {
    v15[0] = *(_QWORD *)(a1 + 64) + 5984LL;
    v15[1] = 20LL;
    v15[2] = a4 + 480;
    v15[3] = 48LL;
    v15[4] = v7 + 604;
    v15[6] = v7 + 628;
    v15[8] = &v16;
    v15[10] = &v14;
    v15[5] = 24LL;
    v15[7] = 7LL;
    v15[9] = 8LL;
    v15[11] = 8LL;
    v15[12] = v14;
    v15[13] = 136LL;
    EtwWrite(RegHandle, v12, v10, 7u, (PEVENT_DATA_DESCRIPTOR)v15);
  }
  sub_1C0011FA0(a3);
  return 259LL;
}
