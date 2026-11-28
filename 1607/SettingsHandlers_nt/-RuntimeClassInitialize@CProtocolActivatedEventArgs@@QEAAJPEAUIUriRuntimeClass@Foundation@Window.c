/*
 * XREFs of ?RuntimeClassInitialize@CProtocolActivatedEventArgs@@QEAAJPEAUIUriRuntimeClass@Foundation@Windows@@@Z @ 0x1802CE68C
 * Callers:
 *     ?RuntimeClassInitialize@CProtocolActivatedEventArgs@@QEAAJAEAV?$CMarshalInterfaceOnce@UIUriRuntimeClass@Foundation@Windows@@@@@Z @ 0x1802CE608 (-RuntimeClassInitialize@CProtocolActivatedEventArgs@@QEAAJAEAV-$CMarshalInterfaceOnce@UIUriRunti.c)
 * Callees:
 *     ?Initialize@String@Internal@Windows@@QEAAJPEBGI@Z @ 0x1800D797C (-Initialize@String@Internal@Windows@@QEAAJPEBGI@Z.c)
 *     ?Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z @ 0x1801F83AC (-Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z.c)
 */

__int64 __fastcall CProtocolActivatedEventArgs::RuntimeClassInitialize(
        CProtocolActivatedEventArgs *this,
        struct Windows::Foundation::IUriRuntimeClass *a2)
{
  __int64 result; // rax

  result = Windows::Internal::String::Initialize((HSTRING *)this + 35, &PreviousValue, 0);
  if ( (int)result >= 0 )
    return CMarshaledInterface::Marshal(
             (__int64 *)this + 34,
             (__int64)&GUID_9e365e57_48b2_4160_956f_c7385120bbfc,
             (__int64)a2,
             2u);
  return result;
}
