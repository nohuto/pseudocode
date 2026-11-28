/*
 * XREFs of ?Release@CMCEnumJob@@UEAAKXZ @ 0x180482740
 * Callers:
 *     ?Release@CMCEnumJob@@WBA@EAAKXZ @ 0x180181890 (-Release@CMCEnumJob@@WBA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
unsigned int __fastcall CMCEnumJob::Release(CMCEnumJob *this)
{
  return CMCJob::Release(this);
}
