/*
 * XREFs of ?DataObj_GetHIDACount@@YAIPEAUIDataObject@@@Z @ 0x1802C5E1C
 * Callers:
 *     ?_Drop@CFSDropTargetHelper@@AEAAJXZ @ 0x180151FCC (-_Drop@CFSDropTargetHelper@@AEAAJXZ.c)
 *     ?_ExtractOneTimeData@CDragDropHelper@@AEAAXXZ @ 0x1802C7B14 (-_ExtractOneTimeData@CDragDropHelper@@AEAAXXZ.c)
 *     ?_GenerateDialogTitle@CCopyMoveToMenu@@AEAAXPEAGI@Z @ 0x1804B97C0 (-_GenerateDialogTitle@CCopyMoveToMenu@@AEAAXPEAGI@Z.c)
 * Callees:
 *     ?ReleaseStgMediumHGLOBAL@@YAXPEBXPEAUtagSTGMEDIUM@@@Z @ 0x1800454DC (-ReleaseStgMediumHGLOBAL@@YAXPEBXPEAUtagSTGMEDIUM@@@Z.c)
 *     ?SHGetItemArrayFromDataObj@@YAJPEAUIDataObject@@PEAUtagSTGMEDIUM@@PEAPEAU_IDA@@@Z @ 0x180045538 (-SHGetItemArrayFromDataObj@@YAJPEAUIDataObject@@PEAUtagSTGMEDIUM@@PEAPEAU_IDA@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall DataObj_GetHIDACount(struct IDataObject *a1)
{
  UINT cidl; // ebx
  const void *v2; // rcx
  struct _IDA *v4; // [rsp+20h] [rbp-38h] BYREF
  struct tagSTGMEDIUM v5; // [rsp+28h] [rbp-30h] BYREF

  cidl = 0;
  if ( SHGetItemArrayFromDataObj(a1, &v5, &v4) >= 0 )
  {
    cidl = v4->cidl;
    ReleaseStgMediumHGLOBAL(v2, &v5);
  }
  return cidl;
}
