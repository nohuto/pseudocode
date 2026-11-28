/*
 * XREFs of ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_5 @ 0x1801E37F4
 * Callers:
 *     sub_18017392F @ 0x18017392F (sub_18017392F.c)
 *     sub_18017393B @ 0x18017393B (sub_18017393B.c)
 * Callees:
 *     <none>
 */

void __fastcall Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam(
        SC_HANDLE *this)
{
  SC_HANDLE v1; // rcx

  v1 = *this;
  if ( v1 )
    CloseServiceHandle(v1);
}
