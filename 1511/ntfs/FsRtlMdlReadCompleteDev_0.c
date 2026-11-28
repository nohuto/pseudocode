/*
 * XREFs of FsRtlMdlReadCompleteDev_0 @ 0x1C0028BA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOLEAN __stdcall FsRtlMdlReadCompleteDev_0(PFILE_OBJECT FileObject, PMDL MdlChain, PDEVICE_OBJECT DeviceObject)
{
  return FsRtlMdlReadCompleteDev(FileObject, MdlChain, DeviceObject);
}
