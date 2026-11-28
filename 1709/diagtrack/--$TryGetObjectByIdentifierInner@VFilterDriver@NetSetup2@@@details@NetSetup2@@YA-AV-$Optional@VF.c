/*
 * XREFs of ??$TryGetObjectByIdentifierInner@VFilterDriver@NetSetup2@@@details@NetSetup2@@YA?AV?$Optional@VFilterDriver@NetSetup2@@@01@AEBVTransactionBase@01@W4_NETSETUP_OBJECT_TYPE@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180179718
 * Callers:
 *     ?StartSlotTrace@AlternativeSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_KAEBUStartTraceMetadata@23@@Z @ 0x180113160 (-StartSlotTrace@AlternativeSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_KAEBUStartTraceMetad.c)
 *     ?StopSlotTrace@AlternativeSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_K@Z @ 0x180113AA0 (-StopSlotTrace@AlternativeSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_K@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     NetSetup2::details::GetObjectWithFilterInner @ 0x180179E38 (NetSetup2--details--GetObjectWithFilterInner.c)
 */

__int64 __fastcall NetSetup2::details::TryGetObjectByIdentifierInner<NetSetup2::FilterDriver>(
        __int64 a1,
        __int64 a2,
        int a3,
        __int64 *a4)
{
  bool v6; // cf
  int v7; // eax
  __int64 v8; // rdx
  __int128 v9; // xmm0
  int v11; // [rsp+30h] [rbp-50h] BYREF
  __int64 v12; // [rsp+38h] [rbp-48h]
  int v13; // [rsp+40h] [rbp-40h]
  __int128 v14; // [rsp+48h] [rbp-38h]
  int v15; // [rsp+58h] [rbp-28h]
  __int64 v16; // [rsp+5Ch] [rbp-24h]
  int v17; // [rsp+64h] [rbp-1Ch]
  int v18; // [rsp+68h] [rbp-18h]
  int v19; // [rsp+6Ch] [rbp-14h]
  __int64 *v20; // [rsp+70h] [rbp-10h]

  v15 = 2;
  v13 = 131074;
  v6 = (unsigned __int64)a4[3] < 8;
  v16 = 0LL;
  v17 = 0;
  v7 = *((_DWORD *)a4 + 4);
  v14 = NETSETUPPKEY_Driver_Identifier;
  v18 = 18;
  v19 = 2 * v7 + 2;
  if ( !v6 )
    a4 = (__int64 *)*a4;
  v20 = a4;
  NetSetup2::details::GetObjectWithFilterInner((unsigned int)&v11, a2, a3, (_DWORD)a4);
  v8 = v12;
  if ( v11 )
  {
    v9 = *(_OWORD *)(v12 + 4);
    *(_BYTE *)(a1 + 40) = 1;
    *(_QWORD *)a1 = a2;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_DWORD *)(a1 + 16) = 3;
    *(_OWORD *)(a1 + 20) = v9;
LABEL_7:
    NetSetupFreeObjects();
    return a1;
  }
  *(_BYTE *)(a1 + 40) = 0;
  if ( v8 )
    goto LABEL_7;
  return a1;
}
