/*
 * XREFs of ?Release@CMCEnumJob@@UEAAKXZ @ 0x1803F21E0
 * Callers:
 *     ?Release@CMCEnumJob@@WBA@EAAKXZ @ 0x18011BD50 (-Release@CMCEnumJob@@WBA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
unsigned int __fastcall CMCEnumJob::Release(CMCEnumJob *this)
{
  return CMCJob::Release(this);
}
