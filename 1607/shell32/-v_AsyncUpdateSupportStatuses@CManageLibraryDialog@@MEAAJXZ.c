/*
 * XREFs of ?v_AsyncUpdateSupportStatuses@CManageLibraryDialog@@MEAAJXZ @ 0x180435F60
 * Callers:
 *     <none>
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180051CB0 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ResultFromKnownLastError @ 0x1800C5D8C (ResultFromKnownLastError.c)
 *     SHGetIDListFromObject @ 0x1800FD290 (SHGetIDListFromObject.c)
 *     ?Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z @ 0x18011D408 (-Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z.c)
 *     ?Release@CGetSupportStatusTask@@QEAAKXZ @ 0x1804355E0 (-Release@CGetSupportStatusTask@@QEAAKXZ.c)
 */

__int64 __fastcall CManageLibraryDialog::v_AsyncUpdateSupportStatuses(CManageLibraryDialog *this)
{
  _QWORD *v2; // rax
  _QWORD *v3; // rbx
  int Error; // edi
  IUnknown *v5; // r14
  int v6; // ebp

  v2 = DirectUI::HAllocAndZero((DirectUI *)0x20);
  v3 = v2;
  if ( v2 )
  {
    *(_DWORD *)v2 = 1;
    v2[2] = 0LL;
    v2[3] = 0LL;
  }
  else
  {
    v3 = 0LL;
  }
  *((_QWORD *)this + 59) = v3;
  if ( v3 )
  {
    v5 = (IUnknown *)*((_QWORD *)this + 41);
    v6 = *((_BYTE *)this + 36) & 1;
    Error = CMarshaledInterface::Marshal(
              v3 + 2,
              &GUID_1af3a467_214f_4298_908e_06b03e0b39f9,
              *((IUnknown **)this + 44),
              1);
    if ( Error >= 0 )
    {
      Error = SHGetIDListFromObject(v5, (LPITEMIDLIST *)v3 + 3);
      if ( Error >= 0 )
        *((_DWORD *)v3 + 2) = v6;
    }
    if ( Error >= 0 )
    {
      _InterlockedIncrement(*((volatile signed __int32 **)this + 59));
      if ( (unsigned int)SHQueueUserWorkItem(
                           CGetSupportStatusTask::s_UpdateLocationSupportStatus,
                           *((_QWORD *)this + 59),
                           0LL,
                           0LL,
                           0LL,
                           0LL,
                           16) )
        return 0;
      Error = ResultFromKnownLastError();
      if ( Error >= 0 )
        return (unsigned int)Error;
    }
    CGetSupportStatusTask::Release(*((CGetSupportStatusTask **)this + 59));
    return (unsigned int)Error;
  }
  return (unsigned int)-2147024882;
}
