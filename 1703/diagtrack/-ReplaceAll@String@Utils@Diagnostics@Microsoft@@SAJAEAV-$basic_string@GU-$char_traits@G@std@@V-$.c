/*
 * XREFs of ?ReplaceAll@String@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV56@1@Z @ 0x180162354
 * Callers:
 *     ?Execute@CGetFileActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBVCScenarioInst@23@PEAVCWideStringStream@23@AEAVEscalationWorkItemState@23@@Z @ 0x18007FAB0 (-Execute@CGetFileActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ?Execute@CRunExeWithArgsActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBVCScenarioInst@23@PEAVCWideStringStream@23@AEAVEscalationWorkItemState@23@@Z @ 0x1800858E0 (-Execute@CRunExeWithArgsActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string@GU-$char_traits@G@.c)
 *     ?IsSubtenantRegistered@CAriaTenant@Diagnostics@Microsoft@@QEAA_NU_GUID@@@Z @ 0x180162188 (-IsSubtenantRegistered@CAriaTenant@Diagnostics@Microsoft@@QEAA_NU_GUID@@@Z.c)
 * Callees:
 *     ?find@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_KAEBV12@_K@Z @ 0x1800472E8 (-find@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA_KAEBV12@_K@Z.c)
 *     ?replace@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_K_KAEBV12@01@Z @ 0x180106DA8 (-replace@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_K_KAEBV12@01@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::String::ReplaceAll(const void **Src, _QWORD *a2, const void **a3)
{
  unsigned __int64 v7; // rax
  const char *v8; // r9
  int v9; // ebx
  int i; // r8d
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  if ( std::wstring::find(a3, a2, 0) != -1 )
    return 2147500037LL;
  try
  {
    for ( i = 0; ; i = v9 + (unsigned int)a3[2] )
    {
      v7 = std::wstring::find(Src, a2, i);
      v9 = v7;
      if ( v7 == -1LL )
        break;
      std::wstring::replace(Src, v7, a2[2], a3);
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x1DA,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\StringUtils.h",
                           v8);
  }
  return 0LL;
}
