/*
 * XREFs of ?RuntimeClassInitialize@CProtocolActivatedEventArgs@@QEAAJPEAUIUriRuntimeClass@Foundation@Windows@@@Z @ 0x180584CD4
 * Callers:
 *     ??$MakeAndInitialize@VCProtocolActivatedEventArgs@@V1@PEAUIUriRuntimeClass@Foundation@Windows@@@Details@WRL@Microsoft@@YAJPEAPEAVCProtocolActivatedEventArgs@@$$QEAPEAUIUriRuntimeClass@Foundation@Windows@@@Z @ 0x18027FB5C (--$MakeAndInitialize@VCProtocolActivatedEventArgs@@V1@PEAUIUriRuntimeClass@Foundation@Windows@@@.c)
 *     ?RuntimeClassInitialize@CProtocolActivatedEventArgs@@QEAAJPEAUIShellItemArray@@@Z @ 0x180584D70 (-RuntimeClassInitialize@CProtocolActivatedEventArgs@@QEAAJPEAUIShellItemArray@@@Z.c)
 * Callees:
 *     ?Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z @ 0x1800C0544 (-Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z.c)
 *     ?Initialize@String@Internal@Windows@@QEAAJPEBGI@Z @ 0x1802F7814 (-Initialize@String@Internal@Windows@@QEAAJPEBGI@Z.c)
 */

__int64 __fastcall CProtocolActivatedEventArgs::RuntimeClassInitialize(
        CProtocolActivatedEventArgs *this,
        struct Windows::Foundation::IUriRuntimeClass *a2)
{
  __int64 result; // rax

  result = Windows::Internal::String::Initialize((HSTRING *)this + 35, &pszDefault, 0);
  if ( (int)result >= 0 )
    return CMarshaledInterface::Marshal(
             (__int64 *)this + 34,
             (__int64)&GUID_9e365e57_48b2_4160_956f_c7385120bbfc,
             (__int64)a2,
             2);
  return result;
}
