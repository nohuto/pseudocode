/*
 * XREFs of ImageList_Create @ 0x180279030
 * Callers:
 *     CreateBitmapFromIcon @ 0x1804233F4 (CreateBitmapFromIcon.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x1801A0050 (_GetProcFromComCtl32.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

HIMAGELIST __stdcall ImageList_Create(int cx, int cy, UINT flags, int cInitial, int cGrow)
{
  HIMAGELIST result; // rax

  result = (HIMAGELIST)qword_180780088;
  if ( qword_180780088 == -1 )
  {
    GetProcFromComCtl32((FARPROC *)&qword_180780088, "ImageList_Create");
    result = (HIMAGELIST)qword_180780088;
  }
  if ( result )
    return (HIMAGELIST)((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))result)(
                         (unsigned int)cx,
                         (unsigned int)cy,
                         33LL);
  return result;
}
