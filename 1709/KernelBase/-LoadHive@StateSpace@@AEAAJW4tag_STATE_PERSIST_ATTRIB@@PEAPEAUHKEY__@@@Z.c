/*
 * XREFs of ?LoadHive@StateSpace@@AEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z @ 0x180050654
 * Callers:
 *     ?GetHive@StateSpace@@QEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z @ 0x18005053C (-GetHive@StateSpace@@QEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z.c)
 * Callees:
 *     ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@@Z @ 0x180039A5C (-LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     ?GetHivePath@StateSpace@@QEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAGPEAI@Z @ 0x180050D40 (-GetHivePath@StateSpace@@QEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAGPEAI@Z.c)
 *     ??$AutoPtrRtlHeapDeallocate@Utag_STATE_ENUM_ITEM@@@@YAXPEAUtag_STATE_ENUM_ITEM@@@Z @ 0x180052B78 (--$AutoPtrRtlHeapDeallocate@Utag_STATE_ENUM_ITEM@@@@YAXPEAUtag_STATE_ENUM_ITEM@@@Z.c)
 *     ?ConvertToStateError@CommonHelper@@SA?BJJJ@Z @ 0x18005346C (-ConvertToStateError@CommonHelper@@SA-BJJJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180053560 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800535D0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180053600 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     RegLoadAppKeyW @ 0x18006F900 (RegLoadAppKeyW.c)
 *     ?LogAppHiveLoadError@Logging@@SAJPEBGJ@Z @ 0x1800CCD00 (-LogAppHiveLoadError@Logging@@SAJPEBGJ@Z.c)
 *     ?LogDataStoreError@Logging@@SAJPEBGJ@Z @ 0x1800CCD40 (-LogDataStoreError@Logging@@SAJPEBGJ@Z.c)
 */

__int64 __fastcall StateSpace::LoadHive(__int64 a1, unsigned int a2, HKEY *a3)
{
  int v5; // eax
  __int64 v6; // rdx
  int HivePath; // eax
  unsigned int v8; // edi
  WCHAR *Heap; // rax
  __int64 v10; // rdx
  WCHAR *v11; // rbx
  int v12; // eax
  LSTATUS AppKeyW; // eax
  unsigned int v14; // edi
  int v15; // eax
  __int64 v17; // rdx
  __int64 v18; // r9
  __int64 v19; // rdx
  __int64 v20; // r9
  int v21; // eax
  int v22; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  unsigned int v24; // [rsp+48h] [rbp+10h] BYREF

  v24 = a2;
  v5 = Logging::LogEvent(&APPMODELSTATE_LOAD_APPHIVE_START);
  if ( v5 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xC9,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\logging.cpp",
      (const char *)(unsigned int)v5,
      v22);
  v24 = 0;
  HivePath = StateSpace::GetHivePath(a1, v6, 0LL, &v24);
  v8 = HivePath;
  if ( HivePath >= 0 )
  {
    v8 = -2147023537;
    v17 = 979LL;
    v18 = 2147943759LL;
  }
  else
  {
    if ( HivePath == -2147024774 )
    {
      Heap = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2LL * v24);
      v11 = Heap;
      if ( Heap )
      {
        v12 = StateSpace::GetHivePath(a1, v10, Heap, &v24);
        v8 = v12;
        if ( v12 < 0 )
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0x3D9,
            (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
            (const char *)(unsigned int)v12,
            v22);
          goto LABEL_11;
        }
        AppKeyW = RegLoadAppKeyW(v11, a3, 0xF003Fu, 0, 0);
        v14 = AppKeyW;
        if ( AppKeyW > 0 )
          v14 = (unsigned __int16)AppKeyW | 0x80070000;
        WinSqmIncrementDWORD(0LL, 11322LL, 1LL);
        if ( (v14 & 0x80000000) == 0 )
        {
          v8 = 0;
LABEL_11:
          AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(v11);
          goto LABEL_12;
        }
        Logging::LogDataStoreError(L"StateSpace::LoadHive", v14);
        Logging::LogAppHiveLoadError(*(const unsigned __int16 **)(a1 + 24), v14);
        WinSqmSetDWORD(0LL, 11330LL, v14);
        WinSqmSetString(0LL, 11321LL, *(_QWORD *)(a1 + 24));
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x3EB,
          (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
          (const char *)v14,
          v22);
        v21 = CommonHelper::ConvertToStateError(v14, -2147009096);
        v8 = v21;
        if ( v21 >= 0 )
          goto LABEL_11;
        v20 = (unsigned int)v21;
        v19 = 1003LL;
      }
      else
      {
        v8 = -2147024882;
        v19 = 983LL;
        v20 = 2147942414LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v19,
        (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
        (const char *)v20,
        v22);
      goto LABEL_11;
    }
    v18 = (unsigned int)HivePath;
    v17 = 980LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v17,
    (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
    (const char *)v18,
    v22);
LABEL_12:
  v15 = Logging::LogEvent(&APPMODELSTATE_LOAD_APPHIVE_STOP);
  if ( v15 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xCF,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\logging.cpp",
      (const char *)(unsigned int)v15,
      v22);
  return v8;
}
