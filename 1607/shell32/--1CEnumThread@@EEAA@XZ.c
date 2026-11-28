/*
 * XREFs of ??1CEnumThread@@EEAA@XZ @ 0x18046716C
 * Callers:
 *     ??_GCEnumThread@@EEAAPEAXI@Z @ 0x1804673B0 (--_GCEnumThread@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18002AE58 (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     ?InternalRelease@?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IEAAKXZ @ 0x18011D084 (-InternalRelease@-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Release@CEnumLock@@QEAAJXZ @ 0x180469440 (-Release@CEnumLock@@QEAAJXZ.c)
 */

void __fastcall CEnumThread::~CEnumThread(CEnumThread *this)
{
  CEnumLock *v2; // rcx

  *(_QWORD *)this = &CEnumThread::`vftable'{for `IRunnableTask'};
  *((_QWORD *)this + 1) = &CEnumThread::`vftable'{for `IServiceProvider'};
  *((_QWORD *)this + 2) = &CEnumThread::`vftable'{for `IQueryContinue'};
  *((_QWORD *)this + 3) = &CEnumThread::`vftable'{for `IObjectWithCancelEvent'};
  *((_QWORD *)this + 4) = &CEnumThread::`vftable'{for `ITestRunnableTask'};
  *((_QWORD *)this + 10) = &CEnumThread::`vftable';
  CoTaskMemFree(*((LPVOID *)this + 11));
  SafeRelease<IViewSettings>((__int64 *)this + 15);
  SafeRelease<IViewSettings>((__int64 *)this + 17);
  SafeRelease<IViewSettings>((__int64 *)this + 19);
  SafeRelease<IViewSettings>((__int64 *)this + 20);
  v2 = (CEnumLock *)*((_QWORD *)this + 16);
  if ( v2 )
    CEnumLock::Release(v2);
  Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease((__int64 *)this + 14);
  CRunnableTask::~CRunnableTask(this);
}
