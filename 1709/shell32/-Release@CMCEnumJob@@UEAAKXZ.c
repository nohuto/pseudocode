/*
 * XREFs of ?Release@CMCEnumJob@@UEAAKXZ @ 0x1803F4CB0
 * Callers:
 *     ?Release@CMCEnumJob@@WBA@EAAKXZ @ 0x18011C5D0 (-Release@CMCEnumJob@@WBA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
unsigned int __fastcall CMCEnumJob::Release(CMCEnumJob *this)
{
  return CMCJob::Release(this);
}
