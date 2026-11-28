/*
 * XREFs of ?ConvertRegistryTypeToString@Utils@Diagnostics@Microsoft@@SAJAEAKAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800E8B00
 * Callers:
 *     ?ToString@CRegistryKeyFilter@Diagnostics@Microsoft@@UEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1800EA470 (-ToString@CRegistryKeyFilter@Diagnostics@Microsoft@@UEAA-AV-$basic_string@GU-$char_traits@G@std@.c)
 *     ?EnumerateSingleValueImpl@CGetRegKeyAction@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0PEAVCWideStringStream@23@AEBV?$com_ptr_t@UIXmlWriter@@Uerr_exception_policy@wil@@@wil@@@Z @ 0x180124AA4 (-EnumerateSingleValueImpl@CGetRegKeyAction@Diagnostics@Microsoft@@AEAAJAEBV-$basic_string@GU-$ch.c)
 *     ?EnumerateValuesImpl@CGetRegKeyAction@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAVCWideStringStream@23@AEBV?$com_ptr_t@UIXmlWriter@@Uerr_exception_policy@wil@@@wil@@@Z @ 0x180125288 (-EnumerateValuesImpl@CGetRegKeyAction@Diagnostics@Microsoft@@AEAAJAEBV-$basic_string@GU-$char_tr.c)
 * Callees:
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180019110 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x18002E860 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::ConvertRegistryTypeToString(_DWORD *a1, _QWORD *a2)
{
  wchar_t *v4; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  std::wstring::assign(a2, &pwsz);
  switch ( *a1 )
  {
    case 3:
      v4 = L"REG_BINARY";
LABEL_19:
      std::wstring::assign(a2, v4);
      return 0LL;
    case 4:
      v4 = L"REG_DWORD";
      goto LABEL_19;
    case 5:
      v4 = L"REG_DWORD_BIG_ENDIAN";
      goto LABEL_19;
    case 2:
      v4 = L"REG_EXPAND_SZ";
      goto LABEL_19;
    case 6:
      v4 = L"REG_LINK";
      goto LABEL_19;
    case 7:
      v4 = L"REG_MULTI_SZ";
      goto LABEL_19;
    case 0:
      v4 = L"REG_NONE";
      goto LABEL_19;
    case 0xB:
      v4 = L"REG_QWORD";
      goto LABEL_19;
    case 1:
      v4 = L"REG_SZ";
      goto LABEL_19;
  }
  return wil::details::in1diag3::Return_Win32(
           retaddr,
           (void *)0x317,
           (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
           (const char *)0x64A);
}
