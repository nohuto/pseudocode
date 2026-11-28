/*
 * XREFs of ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_6 @ 0x18028FD98
 * Callers:
 *     sub_18028FEDF @ 0x18028FEDF (sub_18028FEDF.c)
 * Callees:
 *     <none>
 */

void __fastcall Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam(
        _TP_WAIT **this)
{
  _TP_WAIT *v1; // rcx

  v1 = *this;
  if ( v1 )
    CloseThreadpoolWait(v1);
}
