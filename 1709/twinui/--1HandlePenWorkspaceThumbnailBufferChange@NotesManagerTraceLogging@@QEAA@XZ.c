/*
 * XREFs of ??1HandlePenWorkspaceThumbnailBufferChange@NotesManagerTraceLogging@@QEAA@XZ @ 0x180316B38
 * Callers:
 *     ?_HandlePenWorkspaceThumbnailBufferChange@NotesManager@@AEAAJXZ @ 0x1803332BC (-_HandlePenWorkspaceThumbnailBufferChange@NotesManager@@AEAAJXZ.c)
 *     _NotesManager::_HandlePenWorkspaceThumbnailBufferChange_::_1_::dtor$0 @ 0x180333516 (_NotesManager--_HandlePenWorkspaceThumbnailBufferChange_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800A6D2C (-Destroy@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@.c)
 */

void __fastcall NotesManagerTraceLogging::HandlePenWorkspaceThumbnailBufferChange::~HandlePenWorkspaceThumbnailBufferChange(
        NotesManagerTraceLogging::HandlePenWorkspaceThumbnailBufferChange *this)
{
  this->__vftable = (NotesManagerTraceLogging::HandlePenWorkspaceThumbnailBufferChange_vtbl *)NotesManagerTraceLogging::HandlePenWorkspaceThumbnailBufferChange::`vftable';
  wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>(this);
}
