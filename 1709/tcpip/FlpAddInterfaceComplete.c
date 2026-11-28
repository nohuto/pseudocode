/*
 * XREFs of FlpAddInterfaceComplete @ 0x1C0008040
 * Callers:
 *     FlpAddInterface @ 0x1C0007EB4 (FlpAddInterface.c)
 * Callees:
 *     FlpAddSubInterfaceComplete @ 0x1C0007FC8 (FlpAddSubInterfaceComplete.c)
 *     FlpUninitializePacketProviderInterface @ 0x1C00A19DC (FlpUninitializePacketProviderInterface.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_Dd @ 0x1C011D9E8 (WPP_SF_Dd.c)
 *     FlpDestroyInterface @ 0x1C01A3F4C (FlpDestroyInterface.c)
 */

__int64 __fastcall FlpAddInterfaceComplete(PRTL_DYNAMIC_HASH_TABLE_ENTRY Entry)
{
  _LIST_ENTRY *Flink; // rax
  _LIST_ENTRY **p_Blink; // r14
  ULONG_PTR Signature; // rbx
  __int64 v5; // rax
  int v6; // esi
  volatile signed __int32 *v8; // rcx
  struct _EX_RUNDOWN_REF_CACHE_AWARE *Blink; // rcx
  _QWORD v10[2]; // [rsp+30h] [rbp-19h] BYREF
  _QWORD v11[6]; // [rsp+40h] [rbp-9h] BYREF
  _LIST_ENTRY *v12; // [rsp+70h] [rbp+27h] BYREF
  int v13; // [rsp+78h] [rbp+2Fh]

  Flink = Entry[2].Linkage.Flink;
  p_Blink = &Entry[3].Linkage.Blink;
  Signature = Entry[1].Signature;
  v13 = 0;
  v12 = Flink;
  v11[0] = FlAddSubInterfaceComplete;
  v11[1] = Entry[3].Linkage.Flink;
  v11[4] = Signature + 944;
  v11[3] = &v12;
  v5 = *(_QWORD *)(Signature + 32);
  v11[2] = Entry;
  v11[5] = (char *)Entry + 80;
  v6 = (*(__int64 (__fastcall **)(_QWORD *))(*(_QWORD *)(*(_QWORD *)(v5 + 304) + 8LL) + 32LL))(v11);
  if ( v6 == 259 )
  {
    KeWaitForSingleObject((PVOID)(Signature + 120), UserRequest, 0, 0, 0LL);
    v6 = *(_DWORD *)(Signature + 144);
  }
  if ( v6 < 0 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
    {
      WPP_SF_Dd(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        24LL,
        &WPP_6390157c4a533fd74a7b2e29aeb4672a_Traceguids,
        *(unsigned int *)(Signature + 936),
        v6);
    }
  }
  else
  {
    if ( Entry == *(PRTL_DYNAMIC_HASH_TABLE_ENTRY *)(Entry[1].Signature + 192) )
      *(_QWORD *)(Signature + 208) = *p_Blink;
    v6 = FlpAddSubInterfaceComplete(Entry);
  }
  if ( v6 < 0 )
  {
    v10[0] = FlDeleteInterfaceComplete;
    v10[1] = Entry[3].Linkage.Flink;
    if ( (*(unsigned int (__fastcall **)(_QWORD *))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(Signature + 32) + 304LL) + 8LL)
                                                  + 16LL))(v10) != 259
      && _InterlockedExchangeAdd((volatile signed __int32 *)&Entry[1], 0xFFFFFFFF) == 1 )
    {
      v8 = (volatile signed __int32 *)Entry[1].Signature;
      if ( _InterlockedExchangeAdd(v8 + 14, 0xFFFFFFFF) == 1 )
        FlpDestroyInterface((PVOID)v8);
      Blink = (struct _EX_RUNDOWN_REF_CACHE_AWARE *)Entry[1].Linkage.Blink;
      if ( Blink )
        ExFreeCacheAwareRundownProtection(Blink);
      ExFreePoolWithTag(Entry, 0);
    }
    *(_DWORD *)(Signature + 148) |= 8u;
    if ( *(_DWORD *)(Signature + 764) != 1 && _InterlockedDecrement((volatile signed __int32 *)(Signature + 764)) != 1 )
      KeWaitForSingleObject((PVOID)(Signature + 768), UserRequest, 0, 0, 0LL);
    FlpUninitializePacketProviderInterface(Signature);
    ExWaitForRundownProtectionReleaseCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(Signature + 64));
  }
  return (unsigned int)v6;
}
