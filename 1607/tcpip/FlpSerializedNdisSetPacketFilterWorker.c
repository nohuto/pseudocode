/*
 * XREFs of FlpSerializedNdisSetPacketFilterWorker @ 0x1C018B120
 * Callers:
 *     <none>
 * Callees:
 *     FlpNdisRequestUnderReference @ 0x1C00AA7C0 (FlpNdisRequestUnderReference.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_Dd @ 0x1C01233D4 (WPP_SF_Dd.c)
 */

__int64 __fastcall FlpSerializedNdisSetPacketFilterWorker(__int64 a1, __int64 a2)
{
  int v2; // r8d
  int v4; // ecx
  int v5; // edi
  int v7; // eax
  int v8; // edi
  int v9; // esi
  __int64 (__fastcall *v10)(__int64 *); // rax
  __int64 v12; // [rsp+20h] [rbp-48h]
  __int64 v13; // [rsp+40h] [rbp-28h] BYREF
  __int64 v14; // [rsp+48h] [rbp-20h]
  __int64 v15; // [rsp+50h] [rbp-18h]
  int v16; // [rsp+70h] [rbp+8h] BYREF

  v2 = *(_DWORD *)(a1 + 1020);
  v4 = *(_DWORD *)(a1 + 220);
  v5 = ((unsigned __int8)v2 ^ (unsigned __int8)*(_DWORD *)(a2 + 32)) & 0x24;
  v14 = 0LL;
  v15 = 0LL;
  v7 = *(_DWORD *)(a1 + 148);
  v8 = v2 ^ v5;
  v9 = 0;
  v13 = 0LL;
  v16 = v8 | v4;
  if ( (v7 & 8) != 0
    || (v2 | v4) == (v8 | v4)
    || (v9 = FlpNdisRequestUnderReference(a1, 0, 1u, 65806, (__int64)&v16, 4, 0LL), v9 >= 0) )
  {
    *(_DWORD *)(a1 + 1020) = v8;
  }
  else if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
         && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
         && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
  {
    LODWORD(v12) = v9;
    WPP_SF_Dd(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0x2Eu,
      (__int64)&WPP_dc405b31da6537bf0ce0545028074e35_Traceguids,
      *(_DWORD *)(a1 + 936),
      v12);
  }
  v13 = *(_QWORD *)(a1 + 200);
  v14 = *(_QWORD *)(a2 + 40);
  v10 = *(__int64 (__fastcall **)(__int64 *))(a2 + 48);
  LODWORD(v15) = v9;
  return v10(&v13);
}
