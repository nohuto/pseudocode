/*
 * XREFs of ?Log_Win32@in1diag3@details@wil@@YAKPEAXIPEBDK@Z @ 0x1800C92E0
 * Callers:
 *     ?WriteSetting@StateAtom@@QEAAJPEBGW4tag_STATE_VALUE_TYPE@@IPEAX@Z @ 0x180018E8C (-WriteSetting@StateAtom@@QEAAJPEBGW4tag_STATE_VALUE_TYPE@@IPEAX@Z.c)
 *     ?DeleteSetting@StateAtom@@QEAAJPEBG@Z @ 0x180018FD8 (-DeleteSetting@StateAtom@@QEAAJPEBG@Z.c)
 *     ?GetSettingInfo@StateAtom@@QEBAJPEBGPEAW4tag_STATE_VALUE_TYPE@@@Z @ 0x18001905C (-GetSettingInfo@StateAtom@@QEBAJPEBGPEAW4tag_STATE_VALUE_TYPE@@@Z.c)
 *     ?ValidateSettingNodes@StateAtom@@QEBAJXZ @ 0x180019278 (-ValidateSettingNodes@StateAtom@@QEBAJXZ.c)
 *     ?ReadSetting@StateAtom@@IEBAJPEBGPEAW4tag_STATE_VALUE_TYPE@@PEAIPEAPEBX@Z @ 0x1800195B4 (-ReadSetting@StateAtom@@IEBAJPEBGPEAW4tag_STATE_VALUE_TYPE@@PEAIPEAPEBX@Z.c)
 * Callees:
 *     ?ReportFailure_Win32@details@wil@@YAJPEAXIPEBD110W4FailureType@2@K@Z @ 0x180078050 (-ReportFailure_Win32@details@wil@@YAJPEAXIPEBD110W4FailureType@2@K@Z.c)
 */

__int64 __fastcall wil::details::in1diag3::Log_Win32(
        wil::details::in1diag3 *this,
        void *a2,
        __int64 a3,
        const char *a4)
{
  unsigned int v4; // ebx
  __int64 v6; // [rsp+20h] [rbp-28h]
  __int64 retaddr; // [rsp+48h] [rbp+0h]

  v4 = (unsigned int)a4;
  wil::details::ReportFailure_Win32(
    (__int64)this,
    (unsigned int)a2,
    (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
    (__int64)a4,
    v6,
    retaddr,
    2u,
    (int)a4);
  return v4;
}
