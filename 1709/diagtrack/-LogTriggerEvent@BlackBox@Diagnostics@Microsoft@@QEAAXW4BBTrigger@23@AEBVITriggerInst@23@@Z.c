/*
 * XREFs of ?LogTriggerEvent@BlackBox@Diagnostics@Microsoft@@QEAAXW4BBTrigger@23@AEBVITriggerInst@23@@Z @ 0x180094F34
 * Callers:
 *     ?EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z @ 0x180122794 (-EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     memset @ 0x1800069D4 (memset.c)
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 *     ?GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBAAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18003B3BC (-GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBAAEBV-$basic_string@GU-$char_trait.c)
 *     ?Add@?$CircularLog@UTriggerEventData@BlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@QEAAXAEBUTriggerEventData@BlackBox@23@@Z @ 0x180094600 (-Add@-$CircularLog@UTriggerEventData@BlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@QEA.c)
 */

ULONGLONG __fastcall Microsoft::Diagnostics::BlackBox::LogTriggerEvent(_QWORD *a1, __int64 a2, _DWORD *a3)
{
  __int64 v5; // rcx
  ULONGLONG result; // rax
  __int64 v7; // rax
  __int64 v8; // rax
  _QWORD *FullyQualifiedName; // rax
  unsigned __int64 v10; // r8
  unsigned __int64 v11; // rcx
  unsigned __int64 v12; // rcx
  unsigned __int64 v13; // rdx
  char *i; // rcx
  _OWORD v15[2]; // [rsp+20h] [rbp-38h] BYREF

  v5 = a1[1] - *a1;
  result = (unsigned __int64)((unsigned __int128)(v5 * (__int128)0x2AAAAAAAAAAAAAABLL) >> 64) >> 63;
  if ( v5 / 48 )
  {
    memset(v15, 0, sizeof(v15));
    v7 = *(_QWORD *)a3;
    BYTE1(v15[0]) = 1;
    v8 = (*(__int64 (__fastcall **)(_DWORD *))(v7 + 72))(a3);
    result = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v8 + 32LL))(v8);
    LOBYTE(v15[0]) = result;
    if ( !(_BYTE)result )
    {
      HIDWORD(v15[0]) = a3[116];
      v15[1] = *(_OWORD *)(*(__int64 (__fastcall **)(_DWORD *))(*(_QWORD *)a3 + 56LL))(a3);
      FullyQualifiedName = (_QWORD *)Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName((__int64)a3);
      v10 = 9LL;
      v11 = FullyQualifiedName[2];
      if ( v11 < 9 )
        v10 = FullyQualifiedName[2];
      v12 = v11 - v10;
      if ( FullyQualifiedName[3] >= 8uLL )
        FullyQualifiedName = (_QWORD *)*FullyQualifiedName;
      v13 = 0LL;
      for ( i = (char *)FullyQualifiedName + 2 * v12; v13 < v10; ++v13 )
        *((_BYTE *)v15 + v13 + 2) = i[2 * v13];
      *((_BYTE *)v15 + v10 + 2) = 0;
      return Microsoft::Diagnostics::CircularLog<Microsoft::Diagnostics::BlackBox::TriggerEventData>::Add(
               (__int64)a1,
               v15);
    }
  }
  return result;
}
