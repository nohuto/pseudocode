/*
 * XREFs of ?AppendStrippedId@CTaskXmlFile@@QEAAJPEBG@Z @ 0x1800F752C
 * Callers:
 *     ?_LoadAppletTasks@CControlPanelTasks@@AEAAJPEAUIShellFolder2@@KPEAUIEnumIDList@@@Z @ 0x1800DAF0C (-_LoadAppletTasks@CControlPanelTasks@@AEAAJPEAUIShellFolder2@@KPEAUIEnumIDList@@@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800962F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     DPA_InsertPtr @ 0x1800A38E0 (DPA_InsertPtr.c)
 */

__int64 __fastcall CTaskXmlFile::AppendStrippedId(HDPA *this, const unsigned __int16 *a2)
{
  unsigned __int64 v2; // r9
  int v4; // ebx
  __int64 v6; // [rsp+20h] [rbp-18h]
  void *p; // [rsp+50h] [rbp+18h] BYREF

  v2 = -1LL;
  do
    ++v2;
  while ( a2[v2] );
  v4 = _AllocStringWorker<CTCoAllocPolicy>((__int64)this, (__int64)a2, a2, v2, v6, (char **)&p);
  if ( v4 >= 0 )
  {
    if ( DPA_InsertPtr(this[68], 0x7FFFFFFF, p) == -1 )
    {
      v4 = -2147024882;
      CoTaskMemFree(p);
    }
    else
    {
      return 0;
    }
  }
  return (unsigned int)v4;
}
