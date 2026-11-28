/*
 * XREFs of ImageList_Destroy @ 0x180279094
 * Callers:
 *     CreateBitmapFromIcon @ 0x1804233F4 (CreateBitmapFromIcon.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x1801A0050 (_GetProcFromComCtl32.c)
 */

BOOL __stdcall ImageList_Destroy(HIMAGELIST himl)
{
  __int64 (__fastcall *v1)(HIMAGELIST); // rax

  v1 = (__int64 (__fastcall *)(HIMAGELIST))qword_180780080;
  if ( qword_180780080 == -1 )
  {
    GetProcFromComCtl32((FARPROC *)&qword_180780080, "ImageList_Destroy");
    v1 = (__int64 (__fastcall *)(HIMAGELIST))qword_180780080;
  }
  if ( v1 )
    LODWORD(v1) = v1(himl);
  return (int)v1;
}
