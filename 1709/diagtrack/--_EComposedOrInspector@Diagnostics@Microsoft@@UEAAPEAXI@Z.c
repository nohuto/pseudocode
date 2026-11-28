/*
 * XREFs of ??_EComposedOrInspector@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1801A3E90
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180007868 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1ComposedOrInspector@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801A3DC4 (--1ComposedOrInspector@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

Microsoft::Diagnostics::ComposedOrInspector *__fastcall Microsoft::Diagnostics::ComposedOrInspector::`vector deleting destructor'(
        Microsoft::Diagnostics::ComposedOrInspector *this,
        char a2)
{
  Microsoft::Diagnostics::ComposedOrInspector::~ComposedOrInspector(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
