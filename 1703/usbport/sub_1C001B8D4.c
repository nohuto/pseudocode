/*
 * XREFs of sub_1C001B8D4 @ 0x1C001B8D4
 * Callers:
 *     sub_1C0003BE0 @ 0x1C0003BE0 (sub_1C0003BE0.c)
 *     sub_1C001B670 @ 0x1C001B670 (sub_1C001B670.c)
 *     sub_1C001B870 @ 0x1C001B870 (sub_1C001B870.c)
 * Callees:
 *     sub_1C0023240 @ 0x1C0023240 (sub_1C0023240.c)
 */

__int64 __fastcall sub_1C001B8D4(__int64 a1, ULONG_PTR a2, __int32 a3)
{
  _DWORD *v4; // r8
  const EVENT_DESCRIPTOR *v7; // rsi
  unsigned __int32 v8; // edi
  __int64 v10; // rax
  BOOL v11; // [rsp+30h] [rbp-39h] BYREF
  BOOL v12; // [rsp+34h] [rbp-35h] BYREF
  __int64 UserData; // [rsp+40h] [rbp-29h] BYREF
  int v14; // [rsp+48h] [rbp-21h]
  int v15; // [rsp+4Ch] [rbp-1Dh]
  ULONG_PTR v16; // [rsp+50h] [rbp-19h]
  int v17; // [rsp+58h] [rbp-11h]
  int v18; // [rsp+5Ch] [rbp-Dh]
  BOOL *v19; // [rsp+60h] [rbp-9h]
  int v20; // [rsp+68h] [rbp-1h]
  int v21; // [rsp+6Ch] [rbp+3h]
  BOOL *v22; // [rsp+70h] [rbp+7h]
  int v23; // [rsp+78h] [rbp+Fh]
  int v24; // [rsp+7Ch] [rbp+13h]

  v4 = *(_DWORD **)(a1 + 64);
  if ( *v4 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, (ULONG_PTR)v4, 0x4F444648uLL, 0LL);
  if ( *(_DWORD *)a2 != 1215718724 )
    KeBugCheckEx(0xFEu, 6uLL, a2, 0x48766544uLL, 0LL);
  v7 = (const EVENT_DESCRIPTOR *)&unk_1C0043A08;
  v8 = _InterlockedExchange((volatile __int32 *)(a2 + 16), a3);
  v11 = v8 != 0;
  v12 = a3 != 0;
  if ( !a3 )
    v7 = &stru_1C0043A18;
  if ( EtwEventEnabled(RegHandle, v7) )
  {
    v10 = *(_QWORD *)(a1 + 64);
    v15 = 0;
    v18 = 0;
    v21 = 0;
    v24 = 0;
    UserData = v10 + 5984;
    v16 = a2 + 480;
    v19 = &v11;
    v22 = &v12;
    v14 = 20;
    v17 = 48;
    v20 = 4;
    v23 = 4;
    EtwWrite(RegHandle, v7, 0LL, 4u, (PEVENT_DATA_DESCRIPTOR)&UserData);
  }
  return v8;
}
