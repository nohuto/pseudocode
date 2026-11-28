/*
 * XREFs of ?CloneFrame@CImageData@@UEAAJPEAPEAVImage@Gdiplus@@@Z @ 0x180320BA0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CImageData::CloneFrame(CImageData *this, struct Image **a2)
{
  unsigned int v2; // ebx
  __int64 v5; // rcx
  struct Image *v6; // rax

  v2 = 0;
  *a2 = 0LL;
  v5 = *((_QWORD *)this + 14);
  if ( !v5 )
  {
    v5 = *((_QWORD *)this + 13);
    if ( !v5 )
      return (unsigned int)-2147467259;
  }
  v6 = (struct Image *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
  *a2 = v6;
  if ( !v6 )
    return (unsigned int)-2147467259;
  return v2;
}
