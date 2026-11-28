/*
 * XREFs of ?Create@StateSpace@@SAJPEBG0PEAPEAV1@@Z @ 0x18001123C
 * Callers:
 *     ?CreateWithSid@StateSpace@@SAJPEAXPEBGPEAPEAV1@@Z @ 0x18000829C (-CreateWithSid@StateSpace@@SAJPEAXPEBGPEAPEAV1@@Z.c)
 *     ?Create@StateSpace@@SAJPEAXPEBGPEAPEAV1@@Z @ 0x18000FA38 (-Create@StateSpace@@SAJPEAXPEBGPEAPEAV1@@Z.c)
 *     OpenStateExplicitForUserSidString @ 0x1800725B0 (OpenStateExplicitForUserSidString.c)
 * Callees:
 *     ?GetAppContainerSid@SidHelper@Common@@SAJPEAXPEAW4_APPCONTAINER_SID_TYPE@@K0@Z @ 0x18000FAFC (-GetAppContainerSid@SidHelper@Common@@SAJPEAXPEAW4_APPCONTAINER_SID_TYPE@@K0@Z.c)
 *     ??0StateSpace@@AEAA@XZ @ 0x180010358 (--0StateSpace@@AEAA@XZ.c)
 *     ??_GStateSpace@@QEAAPEAXI@Z @ 0x180010788 (--_GStateSpace@@QEAAPEAXI@Z.c)
 *     ?StringCchCopyW@CommonHelper@@SA?BJPEAGIPEBG@Z @ 0x180012274 (-StringCchCopyW@CommonHelper@@SA-BJPEAGIPEBG@Z.c)
 *     ?StringCchLengthW@CommonHelper@@SA?BJPEBG_KPEAI@Z @ 0x180012F0C (-StringCchLengthW@CommonHelper@@SA-BJPEBG_KPEAI@Z.c)
 *     ?PackageNameAndPublisherIdFromFamilyName@Internal@ARI@@YAJPEBGPEAIPEAG12@Z @ 0x1800138DC (-PackageNameAndPublisherIdFromFamilyName@Internal@ARI@@YAJPEBGPEAIPEAG12@Z.c)
 *     AppContainerLookupMoniker @ 0x18001F470 (AppContainerLookupMoniker.c)
 *     ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@@Z @ 0x18005F0F4 (-LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     __security_check_cookie @ 0x180079C10 (__security_check_cookie.c)
 */

__int64 __fastcall StateSpace::Create(const unsigned __int16 *a1, const unsigned __int16 *a2, struct StateSpace **a3)
{
  unsigned int v6; // ebx
  StateSpace *Heap; // rax
  StateSpace *v8; // rdi
  unsigned int v9; // ebx
  unsigned __int16 *v10; // rax
  unsigned int v11; // ebx
  unsigned int v12; // ebx
  unsigned __int16 *v13; // rax
  ARI::Internal *v14; // rcx
  unsigned int v15; // eax
  unsigned int *v16; // rax
  void *v17; // rcx
  __int64 v18; // r8
  int AppContainerSid; // eax
  unsigned __int16 *v21; // [rsp+28h] [rbp-D8h]
  unsigned __int16 *v22; // [rsp+28h] [rbp-D8h]
  unsigned int v23; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int16 v24[2]; // [rsp+34h] [rbp-CCh] BYREF
  unsigned int v25; // [rsp+38h] [rbp-C8h] BYREF
  unsigned __int16 v26[2]; // [rsp+3Ch] [rbp-C4h] BYREF
  enum _APPCONTAINER_SID_TYPE v27[4]; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v28[80]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v29[28]; // [rsp+A0h] [rbp-60h] BYREF

  v25 = 0;
  *(_DWORD *)v26 = 0;
  *(_DWORD *)v24 = 0;
  v23 = 0;
  v6 = CommonHelper::StringCchLengthW(a2, 0x41uLL, &v23);
  if ( !v6 )
  {
    if ( v23 > 0x40 )
      return 87;
    Heap = (StateSpace *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0xC0uLL);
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
    CommonHelper::StringCchLengthW(a1, 0x7FFFFFFFuLL, &v25);
    v9 = v25 + 1;
    v10 = (unsigned __int16 *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2LL * (v25 + 1));
    *((_QWORD *)v8 + 2) = v10;
    if ( !v10 )
    {
      v6 = 87;
      goto LABEL_20;
    }
    v6 = CommonHelper::StringCchCopyW(v10, v9, a1);
    if ( !v6 )
    {
      v11 = v23;
      *((_DWORD *)v8 + 13) = v25;
      v12 = v11 + 1;
      v13 = (unsigned __int16 *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2LL * v12);
      *((_QWORD *)v8 + 3) = v13;
      if ( !v13 )
        goto LABEL_25;
      v6 = CommonHelper::StringCchCopyW(v13, v12, a2);
      if ( v6 )
        goto LABEL_20;
      v14 = (ARI::Internal *)*((_QWORD *)v8 + 3);
      *((_DWORD *)v8 + 8) = v23;
      v15 = ARI::Internal::PackageNameAndPublisherIdFromFamilyName(v14, v26, 0LL, v24, 0LL, v21);
      v6 = v15;
      if ( !v15 )
        goto LABEL_26;
      if ( v15 != 122 )
        goto LABEL_19;
      if ( *(_DWORD *)v26 > 0x33u )
      {
LABEL_26:
        v6 = -2147418113;
        goto LABEL_20;
      }
      v16 = (unsigned int *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2LL * *(unsigned int *)v24);
      *((_QWORD *)v8 + 5) = v16;
      if ( !v16 )
      {
LABEL_25:
        v6 = 14;
        Logging::LogEvent(&APPMODELSTATE_OUT_OF_MEMORY_EVENT);
        goto LABEL_20;
      }
      v6 = ARI::Internal::PackageNameAndPublisherIdFromFamilyName(*((ARI::Internal **)v8 + 3), v26, v29, v24, v16, v22);
      if ( !v6 )
      {
        *((_DWORD *)v8 + 12) = *(_DWORD *)v24 - 1;
        AppContainerSid = Common::SidHelper::GetAppContainerSid(v17, v27, v18, v28);
        if ( AppContainerSid >= 0 )
        {
          if ( v27[0] != ChildAppContainerSidType
            || (*(_DWORD *)v8 = 1, AppContainerSid = AppContainerLookupMoniker(v28, (char *)v8 + 8),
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
