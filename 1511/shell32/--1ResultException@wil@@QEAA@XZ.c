/*
 * XREFs of ??1ResultException@wil@@QEAA@XZ @ 0x180228E40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall wil::ResultException::~ResultException(void **this)
{
  wil::details::shared_buffer::reset(this + 18);
}
