/*
 * XREFs of ?ReplaceAll@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV45@1@Z @ 0x180119BFC
 * Callers:
 *     ?Execute@CGetFileAction@Diagnostics@Microsoft@@UEAAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAVCInFlightScenario@23@PEAVCWideStringStream@23@AEAVEscalationWorkItemState@23@@Z @ 0x180118A50 (-Execute@CGetFileAction@Diagnostics@Microsoft@@UEAAJV-$basic_string@GU-$char_traits@G@std@@V-$al.c)
 *     ?Execute@CRunExeWithArgsAction@Diagnostics@Microsoft@@UEAAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAVCInFlightScenario@23@PEAVCWideStringStream@23@AEAVEscalationWorkItemState@23@@Z @ 0x1801389A0 (-Execute@CRunExeWithArgsAction@Diagnostics@Microsoft@@UEAAJV-$basic_string@GU-$char_traits@G@std.c)
 * Callees:
 *     ?find@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_KPEBG_K1@Z @ 0x18002E0B0 (-find@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA_KPEBG_K1@Z.c)
 *     ?replace@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_K0AEBV12@00@Z @ 0x180081C14 (-replace@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_K0AEBV12@00@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::ReplaceAll(char *a1, __int64 **a2, __int64 a3)
{
  __int64 **v4; // rbx
  unsigned __int64 v6; // rsi
  _WORD *v8; // rdx
  unsigned __int64 v9; // r8
  unsigned __int64 v10; // rax
  const char *v11; // r9
  unsigned __int64 v12; // rdi
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v4 = a2;
  v6 = (unsigned __int64)a2[2];
  if ( (unsigned __int64)a2[3] >= 8 )
    a2 = (__int64 **)*a2;
  if ( std::wstring::find((char *)a3, a2, 0LL, v6) != -1 )
    return 2147500037LL;
  try
  {
    if ( (unsigned __int64)v4[3] < 8 )
      v8 = v4;
    else
      v8 = *v4;
    v9 = 0LL;
    while ( 1 )
    {
      v10 = std::wstring::find(a1, v8, v9, v6);
      v12 = v10;
      if ( v10 == -1LL )
        break;
      std::wstring::replace(a1, v10, v6, (_QWORD *)a3, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
      v9 = v12 + *(_QWORD *)(a3 + 16);
      v6 = (unsigned __int64)v4[2];
      if ( (unsigned __int64)v4[3] < 8 )
        v8 = v4;
      else
        v8 = *v4;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x522,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
                           v11);
  }
  return 0LL;
}
