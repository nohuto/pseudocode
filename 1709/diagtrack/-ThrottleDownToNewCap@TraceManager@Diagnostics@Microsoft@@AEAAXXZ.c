/*
 * XREFs of ?ThrottleDownToNewCap@TraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180108760
 * Callers:
 *     ?EnforceBudgetCap@TraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180107644 (-EnforceBudgetCap@TraceManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 *     ?GetTotalBufferBudgetInUse@TraceManager@Diagnostics@Microsoft@@AEBA_KXZ @ 0x180107B34 (-GetTotalBufferBudgetInUse@TraceManager@Diagnostics@Microsoft@@AEBA_KXZ.c)
 *     ?ThrottleSlot@TraceSlot@Diagnostics@Microsoft@@QEAAJXZ @ 0x18010D48C (-ThrottleSlot@TraceSlot@Diagnostics@Microsoft@@QEAAJXZ.c)
 */

void __fastcall Microsoft::Diagnostics::TraceManager::ThrottleDownToNewCap(Microsoft::Diagnostics::TraceManager *this)
{
  const GUID *v2; // r8
  const GUID *v3; // r9
  unsigned int i; // ebx
  __int64 v5; // rcx
  __int64 v6; // rax
  const GUID *v7; // r8
  const GUID *v8; // r9
  int v9; // [rsp+30h] [rbp-48h] BYREF
  _BYTE pData[32]; // [rsp+38h] [rbp-40h] BYREF
  int *v11; // [rsp+58h] [rbp-20h]
  int v12; // [rsp+60h] [rbp-18h]
  int v13; // [rsp+64h] [rbp-14h]

  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x40uLL) )
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801E7513, v2, v3, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  for ( i = 0; i < 4; ++i )
  {
    v5 = *((_QWORD *)this + 3 - i + 1);
    v6 = *(_QWORD *)(v5 + 8) - *(_QWORD *)&GUID_NULL.Data1;
    if ( !v6 )
      v6 = *(_QWORD *)(v5 + 16) - *(_QWORD *)GUID_NULL.Data4;
    if ( v6 && !*(_BYTE *)(v5 + 61) )
    {
      if ( Microsoft::Diagnostics::TraceManager::GetTotalBufferBudgetInUse(this) <= *((_QWORD *)this + 33) )
        return;
      if ( hProvider > 4u )
      {
        if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x40uLL) )
        {
          v13 = 0;
          v11 = &v9;
          v9 = (int)v8;
          v12 = 4;
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801E7405, v7, v8, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
        }
      }
      Microsoft::Diagnostics::TraceSlot::ThrottleSlot(*((Microsoft::Diagnostics::TraceSlot **)this + 3 - i + 1));
    }
  }
}
