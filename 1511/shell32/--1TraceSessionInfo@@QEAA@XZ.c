/*
 * XREFs of ??1TraceSessionInfo@@QEAA@XZ @ 0x1805B00D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall TraceSessionInfo::~TraceSessionInfo(TraceSessionInfo *this)
{
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 8);
}
