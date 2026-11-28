/*
 * XREFs of SHCreateMemoryStream @ 0x1801AC5F4
 * Callers:
 *     ?MakeMemStreamCopyOfStream@@YAJPEAUIStream@@PEAPEAU1@@Z @ 0x1801A894C (-MakeMemStreamCopyOfStream@@YAJPEAUIStream@@PEAPEAU1@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SHCreateMemoryStream(const BYTE *a1, UINT a2, IStream **a3)
{
  IStream *v4; // rax

  v4 = SHCreateMemStream(a1, a2);
  *a3 = v4;
  return v4 == 0LL ? 0x8007000E : 0;
}
