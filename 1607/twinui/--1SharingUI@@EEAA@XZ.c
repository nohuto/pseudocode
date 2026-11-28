/*
 * XREFs of ??1SharingUI@@EEAA@XZ @ 0x1804F72A0
 * Callers:
 *     ??_GSharingUI@@EEAAPEAXI@Z @ 0x1804F7560 (--_GSharingUI@@EEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     Template_q @ 0x18006E17C (Template_q.c)
 *     ?RemoveAll@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAXXZ @ 0x180178FD8 (-RemoveAll@-$CTSimpleArray@I$0PPPPPPPO@V-$CTPolicyCoTaskMem@I@@V-$CSimpleArrayStandardCompareHel.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??1SimpleTimer@DirectUI@@QEAA@XZ @ 0x18027E580 (--1SimpleTimer@DirectUI@@QEAA@XZ.c)
 *     ?_StopTimers@SharingUI@@AEAAXXZ @ 0x1804FACA0 (-_StopTimers@SharingUI@@AEAAXXZ.c)
 */

void __fastcall SharingUI::~SharingUI(SharingUI *this)
{
  __int64 v2; // rcx
  __int64 v3; // rcx

  *(_QWORD *)this = &SharingUI::`vftable';
  SharingUI::_StopTimers(this);
  if ( (unsigned int)WinSqmIsOptedIn(v2) )
  {
    v3 = *((_QWORD *)this + 63);
    if ( v3 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v3 + 48LL))(v3, *((_QWORD *)this + 26));
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
    Template_q(Microsoft_Windows_Immersive_ShellHandle, &PerfTrack_Share_TimeToApp_Cancel, *((_DWORD *)this + 58));
  DirectUI::SimpleTimer::~SimpleTimer((void **)this + 71);
  DirectUI::SimpleTimer::~SimpleTimer((void **)this + 68);
  DirectUI::SimpleTimer::~SimpleTimer((void **)this + 65);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 64);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 63);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 62);
  CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((__int64)this + 464);
  CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((__int64)this + 432);
  FlowUIBase::~FlowUIBase(this);
}
