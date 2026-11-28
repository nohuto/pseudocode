/*
 * XREFs of ?MarshalInterface@CPropertyStoreUndoUnit@@UEAAJPEAUIStream@@AEBU_GUID@@PEAXK2K@Z @ 0x1802EDEE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall CPropertyStoreUndoUnit::MarshalInterface(
        CPropertyStoreUndoUnit *this,
        struct IStream *a2,
        const struct _GUID *a3,
        void *a4,
        unsigned int a5)
{
  if ( a5 == 3 || !a5 )
    return CPropertyStoreUndoUnit::Save((CPropertyStoreUndoUnit *)((char *)this - 8), a2, (int)a3);
  else
    return -2147467263;
}
