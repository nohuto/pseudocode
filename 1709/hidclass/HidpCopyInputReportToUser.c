/*
 * XREFs of HidpCopyInputReportToUser @ 0x1C00127D8
 * Callers:
 *     HidpIrpMajorRead @ 0x1C0008330 (HidpIrpMajorRead.c)
 *     HidpProcessInterruptReport @ 0x1C00113F8 (HidpProcessInterruptReport.c)
 * Callees:
 *     GetCollectionDesc @ 0x1C0007280 (GetCollectionDesc.c)
 *     GetHidclassCollection @ 0x1C0007300 (GetHidclassCollection.c)
 *     memmove @ 0x1C0008BC0 (memmove.c)
 *     GetReportIdentifier @ 0x1C001269C (GetReportIdentifier.c)
 */

__int64 __fastcall HidpCopyInputReportToUser(__int64 a1, unsigned __int8 *a2, __int64 a3, unsigned int *a4, void *a5)
{
  __int64 v5; // rbp
  unsigned int v8; // edi
  __int64 ReportIdentifier; // rax
  __int64 v10; // r14
  __int64 CollectionDesc; // rbx
  char *HidclassCollection; // rax
  unsigned int v13; // ebx

  v5 = *(_QWORD *)(a1 + 8);
  v8 = -1073741668;
  ReportIdentifier = GetReportIdentifier(v5, *a2, a3, (__int64)a4);
  v10 = ReportIdentifier;
  if ( ReportIdentifier )
  {
    CollectionDesc = GetCollectionDesc(v5, *(unsigned __int8 *)(ReportIdentifier + 1));
    HidclassCollection = GetHidclassCollection(v5, *(unsigned __int8 *)(v10 + 1));
    if ( CollectionDesc )
    {
      if ( HidclassCollection )
      {
        v13 = *(unsigned __int16 *)(CollectionDesc + 20);
        if ( *a4 < v13 )
        {
          v8 = -1073741306;
        }
        else
        {
          memmove(a5, a2, v13);
          v8 = 0;
        }
        *a4 = v13;
      }
    }
  }
  return v8;
}
