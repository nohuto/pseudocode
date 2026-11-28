/*
 * XREFs of ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_N@Z @ 0x180088BD0
 * Callers:
 *     ?ToString@IAction@Diagnostics@Microsoft@@UEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1800D0410 (-ToString@IAction@Diagnostics@Microsoft@@UEAA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocat.c)
 *     ?ToString@CGetMemoryInfoAction@Diagnostics@Microsoft@@UEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1800E5120 (-ToString@CGetMemoryInfoAction@Diagnostics@Microsoft@@UEAA-AV-$basic_string@GU-$char_traits@G@st.c)
 *     ?ToString@CGetWNFStateAction@Diagnostics@Microsoft@@UEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1800EE0B0 (-ToString@CGetWNFStateAction@Diagnostics@Microsoft@@UEAA-AV-$basic_string@GU-$char_traits@G@std@.c)
 *     ?ToString@CSnapTraceAction@Diagnostics@Microsoft@@UEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1800EFA90 (-ToString@CSnapTraceAction@Diagnostics@Microsoft@@UEAA-AV-$basic_string@GU-$char_traits@G@std@@V.c)
 *     ?ToString@CToggleTraceAction@Diagnostics@Microsoft@@UEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1800F1DA0 (-ToString@CToggleTraceAction@Diagnostics@Microsoft@@UEAA-AV-$basic_string@GU-$char_traits@G@std@.c)
 *     ?ToString@CToggleTraceWithCustomFilterAction@Diagnostics@Microsoft@@UEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1800F5510 (-ToString@CToggleTraceWithCustomFilterAction@Diagnostics@Microsoft@@UEAA-AV-$basic_string@GU-$ch.c)
 *     ?ToString@CDelayAction@Diagnostics@Microsoft@@UEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1800F6890 (-ToString@CDelayAction@Diagnostics@Microsoft@@UEAA-AV-$basic_string@GU-$char_traits@G@std@@V-$al.c)
 *     ?Execute@CRADARAction@Diagnostics@Microsoft@@UEAAJPEAVCWideStringStream@23@@Z @ 0x1800F6A80 (-Execute@CRADARAction@Diagnostics@Microsoft@@UEAAJPEAVCWideStringStream@23@@Z.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180033270 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ??$AppendNumberString@_N@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV012@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z @ 0x1800CFFAC (--$AppendNumberString@_N@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV012@V-$basic_string@GU.c)
 */

__int64 __fastcall Microsoft::Diagnostics::CWideStringStream::operator<<(
        Microsoft::Diagnostics::CWideStringStream *this)
{
  void **v2; // rax
  void *Src; // [rsp+20h] [rbp-28h] BYREF

  v2 = std::wstring::wstring(&Src, (void **)L"%d");
  return Microsoft::Diagnostics::CWideStringStream::AppendNumberString<bool>(this, (wchar_t *)v2);
}
