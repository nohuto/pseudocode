/*
 * XREFs of ?GetAccessibleObject@CDragVisual@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18055D220
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDragVisual::GetAccessibleObject(CDragVisual *this, const struct _GUID *a2, void **a3)
{
  if ( *((_QWORD *)this + 9) )
    return (***((__int64 (__fastcall ****)(_QWORD, const struct _GUID *, void **))this + 9))(
             *((_QWORD *)this + 9),
             a2,
             a3);
  else
    return 2147943568LL;
}
