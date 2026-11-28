/*
 * XREFs of FlpAddInterface @ 0x1C0090538
 * Callers:
 *     FlpProcessIsolationConfiguration @ 0x1C00840F8 (FlpProcessIsolationConfiguration.c)
 *     FlpOpenAdapterComplete @ 0x1C008594C (FlpOpenAdapterComplete.c)
 * Callees:
 *     FlpAddInterfaceComplete @ 0x1C00903CC (FlpAddInterfaceComplete.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_Dd @ 0x1C012279C (WPP_SF_Dd.c)
 */

__int64 __fastcall FlpAddInterface(PRTL_DYNAMIC_HASH_TABLE_ENTRY Entry)
{
  ULONG_PTR Signature; // rsi
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v2; // r15
  __int64 v4; // r8
  int v5; // ebp
  __int128 v6; // xmm6
  __int64 v7; // rdx
  int v8; // eax
  int v9; // edi
  _QWORD v11[6]; // [rsp+30h] [rbp-58h] BYREF

  Signature = Entry[1].Signature;
  v2 = Entry + 3;
  v4 = *(_QWORD *)(Signature + 32);
  v5 = *(_DWORD *)(Signature + 976);
  v6 = *(_OWORD *)(Signature + 1248);
  v11[0] = FlAddInterfaceComplete;
  v7 = **(_QWORD **)(v4 + 304);
  v11[3] = Entry + 2;
  v8 = Entry[2].Signature;
  v11[2] = Entry;
  v11[1] = v7;
  v11[4] = Signature + 976;
  v11[5] = Entry + 3;
  *(_DWORD *)(Signature + 976) = v8;
  *(_DWORD *)(Signature + 980) = HIDWORD(Entry[2].Signature);
  *(_OWORD *)(Signature + 1248) = *(_OWORD *)&Entry[3].Signature;
  v9 = (*(__int64 (__fastcall **)(_QWORD *))(*(_QWORD *)(*(_QWORD *)(v4 + 304) + 8LL) + 8LL))(v11);
  if ( v9 == 259 )
  {
    KeWaitForSingleObject((PVOID)(Signature + 120), UserRequest, 0, 0, 0LL);
    v9 = *(_DWORD *)(Signature + 144);
  }
  *(_DWORD *)(Signature + 980) = 0;
  *(_DWORD *)(Signature + 976) = v5;
  *(_OWORD *)(Signature + 1248) = v6;
  if ( v9 < 0 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
    {
      WPP_SF_Dd(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        25LL,
        &WPP_dc2cb544b6913b9f47ee2336f690dbfb_Traceguids,
        LODWORD(Entry[2].Linkage.Blink),
        v9);
    }
  }
  else
  {
    _InterlockedIncrement((volatile signed __int32 *)&Entry[1]);
    if ( Entry == *(PRTL_DYNAMIC_HASH_TABLE_ENTRY *)(Entry[1].Signature + 192) )
      *(_QWORD *)(Signature + 200) = v2->Linkage.Flink;
    return (unsigned int)FlpAddInterfaceComplete(Entry);
  }
  return (unsigned int)v9;
}
