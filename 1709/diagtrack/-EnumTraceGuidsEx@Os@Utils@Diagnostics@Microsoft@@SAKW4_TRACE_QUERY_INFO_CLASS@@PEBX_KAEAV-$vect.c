/*
 * XREFs of ?EnumTraceGuidsEx@Os@Utils@Diagnostics@Microsoft@@SAKW4_TRACE_QUERY_INFO_CLASS@@PEBX_KAEAV?$vector@EV?$allocator@E@std@@@std@@@Z @ 0x180135A1C
 * Callers:
 *     ?ImportAllEnabledGroupsFromEtwLogger@EtwSession@Diagnostics@Microsoft@@AEBA?AV?$set@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@@std@@_K@Z @ 0x180135B10 (-ImportAllEnabledGroupsFromEtwLogger@EtwSession@Diagnostics@Microsoft@@AEBA-AV-$set@U_GUID@@ULes.c)
 *     ?ImportAllEnabledProvidersFromEtwLogger@EtwSession@Diagnostics@Microsoft@@AEBA?AV?$set@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@@std@@_K@Z @ 0x180135E68 (-ImportAllEnabledProvidersFromEtwLogger@EtwSession@Diagnostics@Microsoft@@AEBA-AV-$set@U_GUID@@U.c)
 * Callees:
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800326CC (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     std::vector_unsigned_char_std::allocator_unsigned_char___::_Resize__lambda_2b51424039c320f102fd798e073c89b2___ @ 0x1800AD200 (std--vector_unsigned_char_std--allocator_unsigned_char___--_Resize__lambda_2b51424039c320f102fd7.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::Os::EnumTraceGuidsEx(
        TRACE_QUERY_INFO_CLASS TraceQueryInfoClass,
        PVOID InBuffer,
        ULONG InBufferSize,
        __int64 a4)
{
  unsigned __int64 v8; // rdx
  int v9; // edi
  ULONG v10; // eax
  __int64 v11; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  ULONG ReturnLength; // [rsp+78h] [rbp+20h] BYREF

  v8 = *(_QWORD *)(a4 + 8) - *(_QWORD *)a4;
  if ( v8 < 0x200 )
    v8 = 512LL;
  std::vector_unsigned_char_std::allocator_unsigned_char___::_Resize__lambda_2b51424039c320f102fd798e073c89b2___(a4, v8);
  ReturnLength = 0;
  v9 = 0;
  while ( 1 )
  {
    v10 = EnumerateTraceGuidsEx(
            TraceQueryInfoClass,
            InBuffer,
            InBufferSize,
            *(PVOID *)a4,
            *(_DWORD *)(a4 + 8) - *(_DWORD *)a4,
            &ReturnLength);
    if ( !v10 )
      break;
    if ( v10 != 122 )
    {
      *(_QWORD *)(a4 + 8) = *(_QWORD *)a4;
      return wil::details::in1diag3::Return_Win32(
               retaddr,
               (void *)0x6BF,
               (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
               (const char *)v10);
    }
    v11 = ReturnLength;
    if ( (unsigned __int64)ReturnLength < *(_QWORD *)(a4 + 8) - *(_QWORD *)a4 )
      v11 = *(_QWORD *)(a4 + 8) - *(_QWORD *)a4;
    std::vector_unsigned_char_std::allocator_unsigned_char___::_Resize__lambda_2b51424039c320f102fd798e073c89b2___(
      a4,
      v11 + 512);
    if ( ++v9 >= 5 )
      return 122LL;
  }
  std::vector_unsigned_char_std::allocator_unsigned_char___::_Resize__lambda_2b51424039c320f102fd798e073c89b2___(
    a4,
    ReturnLength);
  return 0LL;
}
