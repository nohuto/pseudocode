/*
 * XREFs of ?Load@CFileInUsePLMResolver@@UEAAJPEBGK@Z @ 0x18040C2D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFileInUsePLMResolver::Load(CFileInUsePLMResolver *this, char *a2)
{
  return StringCchCopyW((char *)this + 16, 260LL, a2);
}
