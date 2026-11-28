/*
 * XREFs of ?InternalResumeRT@CFrameTask@@UEAAJXZ @ 0x18011CD70
 * Callers:
 *     ?Run@CRunnableTask@@UEAAJXZ @ 0x1800C6850 (-Run@CRunnableTask@@UEAAJXZ.c)
 * Callees:
 *     ?DoWork@CGetPropertiesWorkItem@@UEAAJXZ @ 0x18011C400 (-DoWork@CGetPropertiesWorkItem@@UEAAJXZ.c)
 *     ?SetDispatchable@CFrameWorkItem@@UEAAJH@Z @ 0x18011C790 (-SetDispatchable@CFrameWorkItem@@UEAAJH@Z.c)
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x18011D348 (-_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z.c)
 *     ?DoWork@CReadingPaneHostUpdateWorkItem@@UEAAJXZ @ 0x180178080 (-DoWork@CReadingPaneHostUpdateWorkItem@@UEAAJXZ.c)
 *     ?DoWork@CReadingPaneUpdateWorkItem@@UEAAJXZ @ 0x180178300 (-DoWork@CReadingPaneUpdateWorkItem@@UEAAJXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CFrameTask::InternalResumeRT(CFrameTask *this)
{
  struct IUnknown **v2; // rcx
  __int64 (*lpVtbl)(void); // rax
  int v4; // eax
  CFrameWorkItem *v5; // rcx
  _BOOL8 v6; // rdx
  __int64 (__fastcall *v7)(CFrameWorkItem *, int); // rax
  int v8; // eax
  int v9; // ebx
  void *v11; // [rsp+30h] [rbp+8h] BYREF

  v2 = (struct IUnknown **)*((_QWORD *)this + 9);
  lpVtbl = (__int64 (*)(void))(*v2)[3].lpVtbl;
  if ( (char *)lpVtbl == (char *)CGetPropertiesWorkItem::DoWork )
  {
    v4 = CGetPropertiesWorkItem::DoWork(v2);
  }
  else if ( (char *)lpVtbl == (char *)CReadingPaneUpdateWorkItem::DoWork )
  {
    v4 = CReadingPaneUpdateWorkItem::DoWork((CReadingPaneUpdateWorkItem *)v2);
  }
  else if ( (char *)lpVtbl == (char *)CReadingPaneHostUpdateWorkItem::DoWork )
  {
    v4 = CReadingPaneHostUpdateWorkItem::DoWork((CReadingPaneHostUpdateWorkItem *)v2);
  }
  else
  {
    v4 = lpVtbl();
  }
  v5 = (CFrameWorkItem *)*((_QWORD *)this + 9);
  v6 = v4 >= 0;
  v7 = *(__int64 (__fastcall **)(CFrameWorkItem *, int))(*(_QWORD *)v5 + 32LL);
  if ( v7 == CFrameWorkItem::SetDispatchable )
    v8 = CFrameWorkItem::SetDispatchable(v5, v6);
  else
    v8 = v7(v5, v6);
  v9 = v8;
  if ( v8 >= 0 )
  {
    v11 = 0LL;
    v9 = -2147467259;
    if ( *((_QWORD *)this + 10) )
    {
      v9 = CMarshaledInterface::_Unmarshal(
             (CFrameTask *)((char *)this + 80),
             &GUID_35bd3360_1b35_4927_bae4_b10e70d99eff,
             &v11,
             1);
      if ( v9 >= 0 )
      {
        v9 = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)v11 + 32LL))(v11);
        (*(void (__fastcall **)(void *))(*(_QWORD *)v11 + 16LL))(v11);
      }
    }
  }
  return (unsigned int)v9;
}
