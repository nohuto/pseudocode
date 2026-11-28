/*
 * XREFs of ?_EnsureInitialized@COpenWithExplorerCommandEnumerator@@AEAAXXZ @ 0x180273208
 * Callers:
 *     ?Next@COpenWithExplorerCommandEnumerator@@UEAAJKPEAPEAUIExplorerCommand@@PEAK@Z @ 0x180271A00 (-Next@COpenWithExplorerCommandEnumerator@@UEAAJKPEAPEAUIExplorerCommand@@PEAK@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??1?$CComPtr@UIEnumUICommand@@@ATL@@QEAA@XZ @ 0x18013A788 (--1-$CComPtr@UIEnumUICommand@@@ATL@@QEAA@XZ.c)
 *     ?CreateInstance@CEnumExplorerCommandOnEnumUICommand@@SAJPEAUIEnumUICommand@@PEAPEAUIEnumExplorerCommand@@@Z @ 0x18013CF78 (-CreateInstance@CEnumExplorerCommandOnEnumUICommand@@SAJPEAUIEnumUICommand@@PEAPEAUIEnumExplorer.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?Create_SimpleTaskItem@@YAJPEBG00PEAPEAVCSimpleTaskItem@@@Z @ 0x180266904 (-Create_SimpleTaskItem@@YAJPEBG00PEAPEAVCSimpleTaskItem@@@Z.c)
 *     ?Release@CSimpleTaskItem@@QEAAKXZ @ 0x180266EB0 (-Release@CSimpleTaskItem@@QEAAKXZ.c)
 *     sub_18026D59C @ 0x18026D59C (sub_18026D59C.c)
 *     ?Create_SingleItemSplitDefaultCommand@@YAJPEAUIUnknown@@PEAVCSimpleTaskItem@@PEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z @ 0x18026E92C (-Create_SingleItemSplitDefaultCommand@@YAJPEAUIUnknown@@PEAVCSimpleTaskItem@@PEAUIShellItem@@AEB.c)
 */

void __fastcall COpenWithExplorerCommandEnumerator::_EnsureInitialized(COpenWithExplorerCommandEnumerator *this)
{
  struct IShellItem *v2; // r8
  struct IUnknown *v3; // rcx
  CSimpleTaskItem *v4; // [rsp+30h] [rbp-28h] BYREF
  struct IEnumUICommand *v5; // [rsp+38h] [rbp-20h] BYREF
  BOOL v6[2]; // [rsp+40h] [rbp-18h] BYREF

  if ( !*((_BYTE *)this + 28) )
  {
    if ( !*((_BYTE *)this + 29) )
    {
      v4 = 0LL;
      if ( (int)Create_SimpleTaskItem(&pvParam, &pvParam, &pvParam, (char ***)&v4) >= 0 )
      {
        v2 = (struct IShellItem *)*((_QWORD *)this + 4);
        v3 = (struct IUnknown *)*((_QWORD *)this + 1);
        *(_QWORD *)v6 = 0LL;
        if ( (int)Create_SingleItemSplitDefaultCommand(
                    v3,
                    v4,
                    v2,
                    &GUID_48f8a5b1_82b4_47a3_8a7a_a097bc5e349d,
                    (void **)v6) >= 0 )
        {
          v5 = 0LL;
          if ( (*(int (__fastcall **)(_QWORD, struct IEnumUICommand **))(**(_QWORD **)v6 + 80LL))(*(_QWORD *)v6, &v5) >= 0
            && (int)CEnumExplorerCommandOnEnumUICommand::CreateInstance(v5, (struct IEnumExplorerCommand **)this + 5) >= 0
            && !(*(unsigned int (__fastcall **)(_QWORD, __int64, char *))(**((_QWORD **)this + 5) + 24LL))(
                  *((_QWORD *)this + 5),
                  1LL,
                  (char *)this + 48) )
          {
            *((_BYTE *)this + 30) = 1;
          }
          ATL::CComPtr<IEnumUICommand>::~CComPtr<IEnumUICommand>(&v5);
        }
        ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(v6);
      }
      if ( v4 )
        CSimpleTaskItem::Release(v4);
    }
    if ( !*((_BYTE *)this + 30) )
      sub_18026D59C((__int64)this, (_QWORD *)this + 7);
    *((_BYTE *)this + 28) = 1;
  }
}
