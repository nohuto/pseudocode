/*
 * XREFs of ?Release@CHomeGroupUserImage@@UEAAKXZ @ 0x18038E780
 * Callers:
 *     ?Release@CHomeGroupUserImage@@W7EAAKXZ @ 0x1801B86B0 (-Release@CHomeGroupUserImage@@W7EAAKXZ.c)
 *     ?Release@CHomeGroupUserImage@@WBA@EAAKXZ @ 0x1801B86C0 (-Release@CHomeGroupUserImage@@WBA@EAAKXZ.c)
 *     ?Release@CHomeGroupUserImage@@WBI@EAAKXZ @ 0x1801B86D0 (-Release@CHomeGroupUserImage@@WBI@EAAKXZ.c)
 *     ?Release@CHomeGroupUserImage@@WCA@EAAKXZ @ 0x1801B86E0 (-Release@CHomeGroupUserImage@@WCA@EAAKXZ.c)
 *     ?CHomeGroupUserImage_CreateInstance@@YAJPEBGPEAGAEBU_GUID@@PEAPEAX@Z @ 0x18038CDBC (-CHomeGroupUserImage_CreateInstance@@YAJPEBGPEAGAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??_GCHomeGroupUserImage@@AEAAPEAXI@Z @ 0x18038CB24 (--_GCHomeGroupUserImage@@AEAAPEAXI@Z.c)
 */

__int64 __fastcall CHomeGroupUserImage::Release(CHomeGroupUserImage *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 10);
  if ( !v1 && this )
    CHomeGroupUserImage::`scalar deleting destructor'(this);
  return v1;
}
