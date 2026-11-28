/*
 * XREFs of ??1ResourceHolder@@QEAA@XZ @ 0x1801048A0
 * Callers:
 *     _PublisherManifestResource::_scalar_deleting_destructor__::_1_::dtor$0 @ 0x18009889C (_PublisherManifestResource--_scalar_deleting_destructor__--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall ResourceHolder::~ResourceHolder(ResourceHolder *this)
{
  ResourceHolder::Close(this);
}
