/*
 * XREFs of ?AddFinishOperation@CRecycleBinFinishOperation@@SAJPEAUIFileOperation@@PEAUIRecycleBinManager@@@Z @ 0x180372B08
 * Callers:
 *     ?PurgeAll@CRecycleBinManager@@UEAAJPEAUIFileOperation@@@Z @ 0x180373340 (-PurgeAll@CRecycleBinManager@@UEAAJPEAUIFileOperation@@@Z.c)
 *     ?PurgeItems@CRecycleBinManager@@UEAAJPEBGPEAUIFileOperation@@@Z @ 0x1803733E0 (-PurgeItems@CRecycleBinManager@@UEAAJPEBGPEAUIFileOperation@@@Z.c)
 *     ?RestoreItems@CRecycleBinManager@@UEAAJPEAUIShellItemArray@@PEAUIFileOperation@@@Z @ 0x1803736F0 (-RestoreItems@CRecycleBinManager@@UEAAJPEAUIShellItemArray@@PEAUIFileOperation@@@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180066A60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??0CRecycleBinFinishOperation@@QEAA@PEAUIRecycleBinManager@@@Z @ 0x180372A2C (--0CRecycleBinFinishOperation@@QEAA@PEAUIRecycleBinManager@@@Z.c)
 *     ?AdviseFO@CRecycleBinFinishOperation@@QEAAJPEAUIFileOperation@@@Z @ 0x180372B70 (-AdviseFO@CRecycleBinFinishOperation@@QEAAJPEAUIFileOperation@@@Z.c)
 *     ?Release@CRecycleBinFinishOperation@@UEAAKXZ @ 0x1803735D0 (-Release@CRecycleBinFinishOperation@@UEAAKXZ.c)
 */

__int64 __fastcall CRecycleBinFinishOperation::AddFinishOperation(
        struct IFileOperation *a1,
        struct IRecycleBinManager *a2)
{
  CRecycleBinFinishOperation *v4; // rax
  CRecycleBinFinishOperation *v5; // rbx
  unsigned int v6; // edi

  v4 = (CRecycleBinFinishOperation *)DirectUI::HAllocAndZero((DirectUI *)0x28);
  if ( v4 )
    v5 = CRecycleBinFinishOperation::CRecycleBinFinishOperation(v4, a2);
  else
    v5 = 0LL;
  if ( v5 )
  {
    v6 = CRecycleBinFinishOperation::AdviseFO(v5, a1);
    CRecycleBinFinishOperation::Release(v5);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v6;
}
