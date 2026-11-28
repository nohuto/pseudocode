/*
 * XREFs of ?Create@StateSpace@@SAJPEBG0PEAPEAV1@@Z @ 0x18002F8DC
 * Callers:
 *     ?CreateWithSid@StateSpace@@SAJPEAXPEBGPEAPEAV1@@Z @ 0x18000697C (-CreateWithSid@StateSpace@@SAJPEAXPEBGPEAPEAV1@@Z.c)
 *     ?Create@StateSpace@@SAJPEAXPEBGPEAPEAV1@@Z @ 0x18002D86C (-Create@StateSpace@@SAJPEAXPEBGPEAPEAV1@@Z.c)
 *     OpenStateExplicitForUserSidString @ 0x18006E8B0 (OpenStateExplicitForUserSidString.c)
 * Callees:
 *     ??_GStateSpace@@QEAAPEAXI@Z @ 0x18002DF7C (--_GStateSpace@@QEAAPEAXI@Z.c)
 *     ??0StateSpace@@AEAA@XZ @ 0x18002E528 (--0StateSpace@@AEAA@XZ.c)
 *     ?StringCchLengthW@CommonHelper@@SA?BJPEBG_KPEAI@Z @ 0x180030734 (-StringCchLengthW@CommonHelper@@SA-BJPEBG_KPEAI@Z.c)
 *     ?RtlStringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800309A0 (-RtlStringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?PackageNameAndPublisherIdFromFamilyName@Internal@ARI@@YAJPEBGPEAIPEAG12@Z @ 0x180030ED0 (-PackageNameAndPublisherIdFromFamilyName@Internal@ARI@@YAJPEBGPEAIPEAG12@Z.c)
 *     ?GetAppContainerSid@SidHelper@Common@@SAJPEAXPEAW4_APPCONTAINER_SID_TYPE@@K0@Z @ 0x180032A54 (-GetAppContainerSid@SidHelper@Common@@SAJPEAXPEAW4_APPCONTAINER_SID_TYPE@@K0@Z.c)
 *     AppContainerLookupMoniker @ 0x180035470 (AppContainerLookupMoniker.c)
 *     ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@@Z @ 0x18005A018 (-LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     __security_check_cookie @ 0x1800799E0 (__security_check_cookie.c)
 */

__int64 __fastcall StateSpace::Create(const unsigned __int16 *a1, const unsigned __int16 *a2, struct StateSpace **a3)
{
  ULONG v6; // ebx
  StateSpace *Heap; // rax
  StateSpace *v8; // rdi
  unsigned int v9; // ebx
  unsigned __int16 *v10; // rax
  NTSTATUS v11; // eax
  unsigned int v12; // ebx
  unsigned __int16 *v13; // rax
  NTSTATUS v14; // eax
  ARI::Internal *v15; // rcx
  ULONG v16; // eax
  unsigned int *v17; // rax
  void *v18; // rcx
  unsigned int v19; // r8d
  int AppContainerSid; // eax
  unsigned __int16 *v22; // [rsp+28h] [rbp-D8h]
  unsigned __int16 *v23; // [rsp+28h] [rbp-D8h]
  unsigned int v24; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int16 v25[2]; // [rsp+34h] [rbp-CCh] BYREF
  unsigned __int16 v26[2]; // [rsp+38h] [rbp-C8h] BYREF
  unsigned int v27; // [rsp+3Ch] [rbp-C4h] BYREF
  enum _APPCONTAINER_SID_TYPE v28[4]; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v29[80]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v30[28]; // [rsp+A0h] [rbp-60h] BYREF

  v27 = 0;
  *(_DWORD *)v26 = 0;
  *(_DWORD *)v25 = 0;
  v24 = 0;
  v6 = CommonHelper::StringCchLengthW(a2, 0x41uLL, &v24);
  if ( !v6 )
  {
    if ( v24 > 0x40 )
      return 87;
    Heap = (StateSpace *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0xB0uLL);
    if ( Heap )
      v8 = StateSpace::StateSpace(Heap);
    else
      v8 = 0LL;
    if ( !v8 )
    {
      v6 = 14;
      Logging::LogEvent(&APPMODELSTATE_OUT_OF_MEMORY_EVENT);
      return v6;
    }
    CommonHelper::StringCchLengthW(a1, 0x7FFFFFFFuLL, &v27);
    v9 = v27 + 1;
    v10 = (unsigned __int16 *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2LL * (v27 + 1));
    *((_QWORD *)v8 + 2) = v10;
    if ( !v10 )
    {
      v6 = 87;
      goto LABEL_20;
    }
    v11 = RtlStringCchCopyW(v10, v9, a1);
    v6 = RtlNtStatusToDosErrorNoTeb(v11);
    if ( !v6 )
    {
      *((_DWORD *)v8 + 13) = v27;
      v12 = v24 + 1;
      v13 = (unsigned __int16 *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2LL * (v24 + 1));
      *((_QWORD *)v8 + 3) = v13;
      if ( !v13 )
        goto LABEL_27;
      v14 = RtlStringCchCopyW(v13, v12, a2);
      v6 = RtlNtStatusToDosErrorNoTeb(v14);
      if ( v6 )
        goto LABEL_20;
      v15 = (ARI::Internal *)*((_QWORD *)v8 + 3);
      *((_DWORD *)v8 + 8) = v24;
      v16 = ARI::Internal::PackageNameAndPublisherIdFromFamilyName(v15, v26, 0LL, v25, 0LL, v22);
      v6 = v16;
      if ( !v16 )
        goto LABEL_28;
      if ( v16 != 122 )
        goto LABEL_19;
      if ( *(_DWORD *)v26 > 0x33u )
      {
LABEL_28:
        v6 = -2147418113;
        goto LABEL_20;
      }
      v17 = (unsigned int *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2LL * *(unsigned int *)v25);
      *((_QWORD *)v8 + 5) = v17;
      if ( !v17 )
      {
LABEL_27:
        v6 = 14;
        Logging::LogEvent(&APPMODELSTATE_OUT_OF_MEMORY_EVENT);
        goto LABEL_20;
      }
      v6 = ARI::Internal::PackageNameAndPublisherIdFromFamilyName(*((ARI::Internal **)v8 + 3), v26, v30, v25, v17, v23);
      if ( !v6 )
      {
        *((_DWORD *)v8 + 12) = *(_DWORD *)v25 - 1;
        AppContainerSid = Common::SidHelper::GetAppContainerSid(v18, v28, v19, v29);
        if ( AppContainerSid >= 0 )
        {
          if ( v28[0] != ChildAppContainerSidType
            || (*(_DWORD *)v8 = 1, AppContainerSid = AppContainerLookupMoniker(v29, (char *)v8 + 8),
                                   AppContainerSid >= 0) )
          {
LABEL_17:
            *a3 = v8;
            return v6;
          }
        }
        v6 = (unsigned __int16)AppContainerSid;
        if ( (AppContainerSid & 0x1FFF0000) != 0x70000 )
          v6 = 1359;
LABEL_19:
        if ( v6 )
          goto LABEL_20;
        goto LABEL_17;
      }
    }
LABEL_20:
    StateSpace::`scalar deleting destructor'(v8);
  }
  return v6;
}
