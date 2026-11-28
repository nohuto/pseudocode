/*
 * XREFs of sub_1800F1318 @ 0x1800F1318
 * Callers:
 *     sub_18013A750 @ 0x18013A750 (sub_18013A750.c)
 * Callees:
 *     sub_1800C3E90 @ 0x1800C3E90 (sub_1800C3E90.c)
 *     sub_1800C51C0 @ 0x1800C51C0 (sub_1800C51C0.c)
 *     sub_1800C5340 @ 0x1800C5340 (sub_1800C5340.c)
 *     sub_1800EDA28 @ 0x1800EDA28 (sub_1800EDA28.c)
 *     sub_1800F0C8C @ 0x1800F0C8C (sub_1800F0C8C.c)
 *     sub_1800F0E48 @ 0x1800F0E48 (sub_1800F0E48.c)
 *     sub_180113598 @ 0x180113598 (sub_180113598.c)
 *     sub_180140FF0 @ 0x180140FF0 (sub_180140FF0.c)
 *     sub_180143BDC @ 0x180143BDC (sub_180143BDC.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

void __fastcall sub_1800F1318(unsigned __int8 *CallbackContext)
{
  int v2; // eax
  __int64 *v3; // rdi
  int v4; // eax
  void (__fastcall *v5)(__int64, __int64, __int64); // rbp
  void (__fastcall *v6)(__int64); // rbp
  __int64 v7; // rdx
  __int64 v8; // rdi
  __int64 (__fastcall *v9)(__int64, unsigned __int8); // rsi
  int v10; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( !CallbackContext[376] && !(unsigned __int8)sub_180143BDC() && MFStartup(0x20070u, 0) >= 0 )
  {
    MFShutdown();
    v2 = sub_180113598();
    if ( v2 < 0 )
      sub_180145174(
        retaddr,
        182LL,
        "shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
        (unsigned int)v2);
    v3 = (__int64 *)(CallbackContext + 208);
    v4 = sub_180140FF0(CallbackContext + 208);
    if ( v4 < 0 )
      sub_180145174(
        retaddr,
        184LL,
        "shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
        (unsigned int)v4);
    sub_1800F0C8C(CallbackContext);
    sub_1800F0E48((__int64)CallbackContext, 0, 1);
    if ( *v3 )
    {
      v5 = *(void (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)*v3 + 72LL);
      if ( v5 == sub_1800C3E90 )
        sub_1800C3E90(*v3, (__int64)sub_18022B590, (__int64)CallbackContext);
      else
        v5(*v3, (__int64)sub_18022B590, (__int64)CallbackContext);
      v6 = *(void (__fastcall **)(__int64))(*(_QWORD *)*v3 + 40LL);
      if ( v6 == sub_1800C5340 )
        sub_1800C5340(*v3);
      else
        v6(*v3);
    }
    sub_1800EDA28((__int64)CallbackContext, 1);
    v8 = *v3;
    if ( v8 )
    {
      v9 = *(__int64 (__fastcall **)(__int64, unsigned __int8))(*(_QWORD *)v8 + 64LL);
      if ( v9 == sub_1800C51C0 )
      {
        v10 = sub_1800C51C0(v8, CallbackContext[388]);
      }
      else
      {
        LOBYTE(v7) = CallbackContext[388];
        v10 = v9(v8, v7);
      }
      if ( v10 < 0 )
        sub_180145174(
          retaddr,
          207LL,
          "shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
          (unsigned int)v10);
    }
    CallbackContext[376] = 1;
  }
}
